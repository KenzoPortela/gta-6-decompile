#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420564d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1420564d0(struct s_1420564d0_0 *a1, struct s_1420564d0_1 *a2)
{
    int8_t v1;
    struct s_1420564d0_32 *v2;
    uint64_t v3, v4, v8, v9;
    void *v5, *v6;
    uint32_t v7, v10, v11, v12, v13, v14, v19;
    uint8_t v15, v17;
    struct s_1420564d0_35 *v16;
    struct s_1420564d0_33 *v18;

    v1 = a1->f0x2_8;
    if (v1 < 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (uint8_t)(v1 + 1);
    v4 = 0;
    do {
        v5 = (void *)a1 + (v4 << 2);
        v6 = v5 + 68;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) {
            v8 = v7;
            v9 = 0;
        } else {
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v2->f0x30_32) != 0) {
                v8 = v7;
                v9 = 0;
            } else {
                v12 = v7 & 0xfffe0000;
                if ((v11 & 0x7fe0000) != v12) {
                    v8 = v12;
                    v9 = 0;
                } else {
                    v9 = v10 * v2->f0x8_32 + v2->f0x0_64;
                    v8 = v12;
                }
            }
        }
        if (v9 != (uint64_t)a2) goto continue_14205654f;
        if (a2 == NULL) {
            v13 = 0x1ffff;
        } else {
            v9 = v2->f0x8_32;
            v14 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v9) & 0x1ffff;
            v13 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        *(uint32_u *)(v5 + 132) = v13;
        *(uint32_u *)v6 = 0x1ffff;
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            v15 = a1->f0x1_8;
            a1->f0x1_8 = v15 - 1;
            if (v15 == 1) {
                v16 = (struct s_1420564d0_35 *)sub_144eb34d0(*(uint32_u *)(a1->f0xd0_64 + 156));
                if (v16 != NULL) {
                    v17 = v16->f0xf8_8;
                    if ((v17 & 1) != 0) {
                        v16->f0xf8_8 = v17 & 0xfe;
                    }
                }
            }
        }
        if (v4 != (uint32_t)(int8_t)a1->f0x0_8) {
            return v4;
        }
        v18 = (struct s_1420564d0_33 *)sub_144dd7540(a2->f0x9c_32);
        if (v18 != NULL) {
            v19 = v18->f0x14_32;
            if ((v19 >> 13) & 1) {
                v18->f0x14_32 = v19 & 0xffffdfff;
                if ((v18->f0x28_64 | v18->f0x18_64) != 0) {
                    ((fn_t)v18->f0x30_64)((void *)v18 + 24, 45, v9, v8);
                }
            }
        }
        return v4;
    continue_14205654f:
        v4 = v4 + 1;
    } while (v3 != v4);
    return 0xffffffff;
}
