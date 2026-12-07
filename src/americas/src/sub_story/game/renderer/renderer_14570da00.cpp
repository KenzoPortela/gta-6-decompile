#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570da00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/animation/animation_1437e26b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

int32_t class_1466857a0::vf55(uint32_t a2)
{
    struct s_14570da00_32 *v1;
    struct s_14570da00_33 *v2;
    uint32_t v3, v6, v7, v11, v13, v17;
    struct s_14570da00_34 *v4;
    struct s_1437e26b0_0 *v5;
    void *v8, *v12, *v18;
    struct s_14570da00_35 *v9;
    struct s_1437e26b0_0 *v10;
    uint64_t v14, v15;
    struct s_1437e26b0_0 *v16;
    uint8_t local_c8[40];
    uint8_t local_a0[8];
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];

    v1 = (struct s_14570da00_32 *)this->f0x48_64;
    v2 = (struct s_14570da00_33 *)sub_140383930(this->f0x110_32);
    if (v2 == NULL) {
        return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14570da00_34 *)sub_144eb3750(v3);
    if (v4 != NULL) {
        v5 = (struct s_1437e26b0_0 *)sub_144eda390(v4->f0x9c_32);
        if (v5 == NULL) {
            v6 = v3;
        } else {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_80)), v1->f0x60_32, 0);
            sub_1437e26b0(v5, local_a0, local_80);
            v7 = *(uint32_u *)local_a0;
            if (v7 != 0) {
                sub_1402499a0(((struct class_1463cd830 *)(v1)), local_78, v7, 1, 0);
                v8 = *(ptr_u *)local_78;
                if (v8 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
                        VCALL(v8, 26)(v8, this, a2);
                    }
                }
            }
            v6 = v2->f0x9c_32;
        }
    } else {
        v6 = v3;
    }
    v9 = (struct s_14570da00_35 *)sub_144e72cf0(v6);
    if (v9 != NULL) {
        v10 = (struct s_1437e26b0_0 *)sub_144eda390(v9->f0x9c_32);
        if (v10 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_88)), v1->f0x60_32, 0);
            sub_1437e26b0(v10, local_a0, local_88);
            v11 = *(uint32_u *)local_a0;
            if (v11 != 0) {
                sub_1402499a0(((struct class_1463cd830 *)(v1)), local_78, v11, 1, 0);
                v12 = *(ptr_u *)local_78;
                if (v12 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 6))(v12)   == 3) {
                        VCALL(v12, 26)(v12, this, a2);
                    }
                }
            }
            v6 = v2->f0x9c_32;
        }
    }
    *(uint64_u *)local_78 = 6;
    sub_144eb44c0(v2->f0x30_8, v6, ((struct s_140001550_33 *)(local_78)));
    v13 = *(uint32_u *)&local_78[4];
    if (v13 == 0) {
        return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    }
    v14 = (uint64_t)v13 << 3;
    v15 = 0;
    for (;;) {
        v16 = (struct s_1437e26b0_0 *)sub_144eda390(*(uint32_u *)(*(uint64_u *)(local_c8 + v15 + 88) + 156));
        if (v16 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_90)), v1->f0x60_32, 0);
            sub_1437e26b0(v16, &local_94, local_90);
            v17 = local_94;
            if (v17 != 0) {
                sub_1402499a0(((struct class_1463cd830 *)(v1)), local_a0, v17, 1, 0);
                v18 = *(ptr_u *)local_a0;
                if (v18 != NULL) {
                    VCALL(v18, 26)(v18, this, a2);
                }
            }
        }
        v15 = v15 + 8;
        if (v14 == v15) break;
    }
    return ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
}
