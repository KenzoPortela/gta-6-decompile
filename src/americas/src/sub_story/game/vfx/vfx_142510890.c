#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int32_t sub_142510890(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v10, v11, v15;
    struct s_142510890_32 *v3;
    void *v5, *v7, *v12, *v14;
    uint32_t v6, v8, v9, v13;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a1;
        if (a3 != NULL) {
            v3 = *(ptr_u *)&g_14abbe2e8;
            v4 = 0;
            v1 = (a1 & 0xffffffffffffff00) | 1;
            for (;;) {
                v5 = a2 + v4 * 232;
                v6 = *(uint32_u *)(v5 + 4);
                if (v6 == 0) goto continue_1425108fd;
                v7 = *(ptr_u *)(v5 + 8);
                v8 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                v9 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                v10 = 0;
                do {
                    if (*(uint32_u *)(v7 + (v10 << 2)) == v9) {
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    v10 = v10 + 1;
                } while (v6 != v10);
            continue_1425108fd:
                v4 = v4 + 1;
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4 < v2);
                if (v4 == v2) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
        v11 = 0;
        v1 = (a1 & 0xffffffffffffff00) | 1;
        do {
            v12 = a2 + v11 * 232;
            v13 = *(uint32_u *)(v12 + 4);
            if (v13 == 0) goto continue_14251094a;
            v14 = *(ptr_u *)(v12 + 8);
            v15 = 0;
            do {
                if (*(uint32_u *)(v14 + (v15 << 2)) == 0x1ffff) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v15 = v15 + 1;
            } while (v13 != v15);
        continue_14251094a:
            v11 = v11 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v11 < v2);
        } while (v11 != v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
