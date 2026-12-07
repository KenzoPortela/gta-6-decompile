#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1426b1470.h"

int8_t class_1466184f0__vf4(uint64_t a1, struct s_1443f9b20_1 *a2)
{
    struct s_1443f9b20_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1443f9b20_33 *v4;
    void *v7;

    v1 = (struct s_1443f9b20_32 *)a2->f0x50_64;
    if (v1 == NULL || v1->f0x10_32 != 271) {
        return 0;
    }
    v2 = v1->f0xbc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                if (*(uint8_t *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 48) == 2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
