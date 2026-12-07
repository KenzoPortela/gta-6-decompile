#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143732770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5340.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/task/ai_14345e650.h"
#include "americas/src/sub_story/game/system/system_1437326e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

int32_t class_1464eedd0::vf6(struct s_143732770_1 *a2, void *a3)
{
    uint64_t rbx;
    struct s_143732770_32 *v1;
    struct s_1450caf90_0 *v2;
    uint8_t v3;
    uint32_t v4, v6, v8, v9, v13, v15, v16, v24;
    struct s_143732770_33 *v5;
    struct s_143732770_34 *v7;
    void *v10, *v17, *v26, *v27;
    struct s_1450caf90_0 *v11;
    struct s_143732770_35 *v12;
    struct s_143732770_36 *v14;
    struct s_143732770_37 *v18;
    uint64_t v19, v20, v21, v22, v25;
    bool v23;

    v1 = (struct s_143732770_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_1450caf90_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v3 = (v2 != NULL) & (v1 != NULL);
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        return v4;
    }
    v5 = (struct s_143732770_33 *)a2->f0x50_64;
    if (v5 != NULL && v5->f0x10_32 == 52) {
        v6 = v5->f0xb8_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32));
                        goto L_b16;
                    }
                }
            }
        }
    }
    v12 = (struct s_143732770_35 *)sub_144f03110(v1->f0x9c_32);
    if (v12 == NULL) {
        v11 = NULL;
    } else {
        v13 = v12->f0x50_32;
        if (v13 == 0x1ffff) {
            v11 = (struct s_1450caf90_0 *)sub_14296bb30(v12->f0x8_64);
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v11 = (struct s_1450caf90_0 *)sub_14296bb30(v12->f0x8_64);
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v11 = (struct s_1450caf90_0 *)sub_14296bb30(v12->f0x8_64);
            } else {
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) {
                    v11 = (struct s_1450caf90_0 *)sub_14296bb30(v12->f0x8_64);
                } else {
                    v11 = ((struct s_1400016d0_33 *)(((char *)(v17)) + v15 * v14->f0x8_32));
                }
            }
        }
    }
L_b16:
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            ((struct class_146407d10 *)((struct class_146407d10 *)v27))->ctor(v11, v2);
            *(ptr_u *)a3 = v27;
            return v4;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}
