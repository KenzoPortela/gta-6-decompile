#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c340b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2bf0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2c10.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/audio/audio_144c33e90.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146718590::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v5;
    struct s_144c340b0_35 *v2;
    struct s_144c340b0_36 *v3;
    struct s_144c340b0_37 *v4;
    struct s_144c340b0_32 *v6;
    struct s_144c340b0_33 *v7;
    struct s_14006c4f0_0 *v8;
    uint64_t v9, v10, v12;
    uint8_t v11;
    struct s_144c340b0_34 *v13;
    uint64_t local_98;
    uint8_t local_90[104];

    if (a3 == 8) {
        if ((this->f0x98_8 & 1) == 0) {
            return;
        }
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
            return;
        }
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_98);
        v2 = (struct s_144c340b0_35 *)local_98;
        if (v2 != NULL) {
            v3 = (struct s_144c340b0_36 *)sub_140383930(v2->f0x110_32);
            if (v3 != NULL) {
                v4 = (struct s_144c340b0_37 *)sub_1406663a0(v3->f0x9c_32);
                if (v4 != NULL) {
                    sub_1437e2bf0(v4->f0x14_32, ((void *)(v4->f0x18_64)), *(uint32_u *)(this->f0x8_64 + 56)); return;
                }
            }
        }
    } else {
        if (a3 != 1) {
            return;
        }
        v5 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v5)), 3) == 0) {
            return;
        }
        sub_145100600(((struct s_1403805c0_0 *)(v5)), &local_98);
        v6 = (struct s_144c340b0_32 *)local_98;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_144c340b0_33 *)sub_140383930(v6->f0x110_32);
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = this->f0x8_64 + 56;
            v10 = sub_14006bd00(v8, *(uint32_u *)v9);
            v11 = (this->f0x98_8 & 0xfd) | (uint8_t)((uint32_t)v10 << 1);
            this->f0x98_8 = v11;
            v12 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1406663a0)(v7->f0x9c_32, v11)));
            if (v12 != 0) {
                if ((uint8_t)sub_1437e2c10(((struct s_140003fc0_0 *)(v12 + 16)), *(uint32_u *)v9, (uint8_t)v10) != 0) {
                    *(uint128_u *)&local_90[80] = 0;
                    *(uint64_u *)&local_90[96] = 0;
                    v13 = (struct s_144c340b0_34 *)this->f0x8_64;
                    sub_1419b8e40(v8, ((char *)((void *)v13)) + 56, 1, v13->f0x3c_8 ^ 1, 0, 0, ((uint64_t)(local_90)));
                    this->f0x98_8 = this->f0x98_8 | 1;
                }
            }
        }
    }
    return;
}
