#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142223970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void class_14630aa00::vf3()
{
    int32_t v1, v7;
    uint32_t v2, v10, v12;
    void *v3, *v6, *v8, *v13;
    uint64_t v4, v11, v14;
    struct s_142223970_32 *v5;
    int64_t v9;
    struct s_142223970_33 *v15, *v16;
    struct s_14591efb0_0 *v17;
    struct s_14591efb0_0 *v18;

    if (this->f0x8_8 != 1) {
        return;
    }
    this->f0xa_8 = 1;
    v1 = this->f0x30_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x28_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142223970_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b15;
            }
        }
        do {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 3)(v6);
                VCALL(v6, 0)(v6, 1);
                v2 = this->f0x30_32;
            }
            v5 = (struct s_142223970_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)this->f0x28_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_142223970_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b15:
    v10 = this->f0x38_32;
    if (((v10 != 0) & (v2 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)this->f0x28_64;
            v14 = v11 << 3;
            v15 = ((struct s_142223970_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b20;
            do {
                v16 = (struct s_142223970_33 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)this->f0x28_64;
        continue_b20:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v2 && v12 != 0);
    }
    this->f0x38_32 = 0;
    this->f0xa_8 = 0;
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_147445e88));
    if (v17 != NULL) {
        sub_14591efb0(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
    *(uint64_u *)&g_147445e88 = 0;
    if (v18 != NULL) {
        sub_14591efb0(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    *(uint64_u *)&g_147bc5d78 = 0;
    this->f0x8_8 = 0;
    return;
}
