#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141818800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

uint64_t sub_141818800(uint32_t a1, struct s_141818800_1 *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 6;
        do {
            if ((uint8_t)sub_141818850(a2->f0xc_32, a2->f0x10_64, a3) != 0) {
                return (uint64_t)a2;
            }
            a2 = (void *)a2 + 64;
            v1 = v1 - 64;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_141818850(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6;
    uint8_t v3;
    uint32_t v4, v8, v9;
    struct s_141818850_32 *v7;

    if (a1 != 0) {
        v1 = a1;
        v2 = 1;
        v3 = 1;
        for (;;) {
            v4 = *(uint32_u *)(a2 + (v2 << 2) - 4);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v9 = v7->f0x30_32;
                    v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
                }
            }
            if (v6 == a3) {
                return v3 & 1;
            }
            v3 = v2 < v1;
            if (v2 == v1) {
                return v3 & 1;
            }
            v2 = v2 + 1;
        }
    }
    return 0 & 1;
}
