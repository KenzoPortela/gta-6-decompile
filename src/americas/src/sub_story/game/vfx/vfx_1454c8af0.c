#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c8af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

uint64_t class_14663bde0__vf15(uint64_t a1, uint64_t a2)
{
    struct s_1454c8af0_32 *v1;
    void *v2, *v9;
    struct s_1454c8af0_33 *v3, *v7, *v8, *v10;
    uint64_t v4, v5, v6, v11;
    bool v12;

    v1 = (struct s_1454c8af0_32 *)sub_14515add0(a2);
    if (v1 == NULL) {
        v2 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(v2);
        v3 = *(ptr_u *)&g_149e30730;
        if (v3 == NULL) {
            v4 = 0;
            sub_14515ada0(v2);
            return v4;
        }
        v5 = 0xffffffffffffffff;
        v6 = a2;
        v7 = NULL;
        v8 = NULL;
        for (;;) {
            v9 = (void *)v3 - a2;
            if ((((uint64_t)v9 < v5) & ((uint64_t)v3 >= a2)) != 1) goto continue_b4;
            if ((uint64_t)v3 == a2) break;
            v5 = (uint64_t)v9;
            v8 = v3;
        continue_b4:
            v10 = (struct s_1454c8af0_33 *)v3->f0x10_64;
            v3 = *(ptr_u *)((void *)v3 + (v6 >> 63 << 3) + 8);
            v7 = (struct s_1454c8af0_33 *)(v10 != NULL ? (v10 == v3 ? (uint64_t)v7 : (uint64_t)v10) : (uint64_t)v7);
            if (v3 == NULL) {
                while (v7 != NULL) {
                    v11 = (uint64_t)v7 - a2;
                    v12 = (((uint64_t)v7 >= a2) & (v11 < v5)) != 0;
                    v8 = v12 ? v7 : v8;
                    v5 = v12 ? v11 : v5;
                    v7 = *(ptr_u *)((void *)v7 + ((uint64_t)(v7->f0x8_64 == 0) << 3) + 8);
                }
                if (v8 != NULL) {
                    v3 = v8;
                    break;
                }
                v4 = 0;
                sub_14515ada0(v2);
                return v4;
            }
            v6 = v6 << 1;
        }
        v4 = v3->f0x18_64 & 0xfffffffffffffffc;
        sub_14515ada0(v2);
        return v4;
    }
    return v1->f0x10_64;
}
