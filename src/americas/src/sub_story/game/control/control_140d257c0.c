#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d257c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_140d257c0(uint32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    void *v3;
    uint32_t v4, v8, v9;
    struct s_140d257c0_32 *v7;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 2;
        v3 = a2 + v2;
        if (__builtin_expect(!!(a1 == 0), 0)) {
            return a2 != v3;
        }
        do {
            v4 = *(uint32_u *)a2;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (__builtin_expect(!!(v7 == NULL), 1)) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v9 = v7->f0x30_32;
                    v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
                }
            }
            if (__builtin_expect(!!(v6 == (uint64_t)a3), 1)) {
                return a2 != v3;
            }
            a2 = a2 + 4;
            v2 = v2 - 4;
        } while (v2 != 0);
        a2 = v3;
        v1 = a2 != v3;
    }
    return v1;
}
