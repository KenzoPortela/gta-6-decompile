#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be4850.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/physics/physics_1415a5c10.h"
#include "americas/src/sub_story/game/physics/physics_144895a00.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/text/text_1458ca040.h"
#include "americas/src/sub_story/game/text/text_1458ca080.h"
#include "americas/src/sub_story/game/text/text_1458ca1e0.h"

void class_146702620::vf40(struct s_141be4850_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v16;
    struct s_141be4850_32 *v3;
    struct s_1458ca040_0 *v4;
    struct s_1458ca080_2 *v5;
    struct s_141be4850_34 *v6;
    struct s_145359720_0 *v7;
    struct s_145359720_1 *v8;
    uint8_t v9, v10;
    uint64_t v11;
    uint32_t v12, v14;
    struct s_141114980_0 *v13;
    struct s_141be4850_33 *v15;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
    if (local_60 == 0) {
        return;
    }
    if ((a2->f0x497_8 & 0x40) == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
        v2 = (void *)local_60;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            v3 = (struct s_141be4850_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
            if (v3 == NULL) {
                return;
            }
            v4 = (struct s_1458ca040_0 *)this->f0xd0_64;
            if (v4 == NULL) {
                return;
            }
            v5 = (struct s_1458ca080_2 *)sub_1458ca040(v4);
            if (v5 == NULL) {
                return;
            }
            sub_1458ca080(this, v3, v5);
            this->sub_1415a54b0();
            this->sub_1458ca1e0(v3, v5);
            if (v3->f0x30_8 == 2) {
                sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
                v6 = (struct s_141be4850_34 *)local_60;
                v7 = (struct s_145359720_0 *)v6->f0x8_64;
                v8 = (struct s_145359720_1 *)v6->f0x48_64;
                v9 = (uint8_t)sub_145359720(v7, v8, 12);
                if (v9 == 0) {
                    if ((uint8_t)sub_145359720(v7, v8, 13) == 0) goto L_b8;
                }
                v10 = v9 ^ 1;
                v11 = ((uint64_t)(sub_145359720(v7, v8, 15)));
                local_48 = u128(0x3f80000000000000, 0x0);
                local_58 = 0;
                sub_1403837e0(v6->f0x110_32, v6->f0x430_32, ((struct s_1400044d0_16 *)(&local_58)), &local_48, 0, 0, v10, (uint8_t)v11);
            }
        L_b8:
            v12 = v3->f0x9c_32;
            v13 = (struct s_141114980_0 *)sub_1450bb780(v12);
            if (v13 == NULL) {
                v14 = v12;
            } else {
                sub_141114980(v13, a2->f0xae4_32);
                v14 = v3->f0x9c_32;
            }
            v15 = (struct s_141be4850_33 *)sub_1406663a0(v14);
            if (v15 == NULL) {
                return;
            }
            v15->f0x141_8 = v15->f0x141_8 | 2;
            return;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
    v16 = (void *)local_60;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   == 28) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
        sub_144895e00(((struct class_1466899e0 *)(local_60)), ((void *)(__noarg)), __noarg, __noarg);
        sub_1415a5c10(this); return;
    }
    return;
}
