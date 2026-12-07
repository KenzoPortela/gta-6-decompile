#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c990f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/script/script_1448876f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c99010.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"

void class_1466fe1b0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c990f0_32 *v2;
    struct s_144c990f0_33 *v3;
    struct s_144c990f0_34 *v4, *v11;
    uint64_t v5, v6;
    struct s_144c990f0_35 *v7;
    struct s_145a0de80_1 *v8;
    struct s_144c990f0_36 *v9;
    uint8_t v10, v12, v13;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c990f0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        return;
    }
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v3 = (struct s_144c990f0_33 *)local_28;
    if ((v3->f0x438_8 & 8) != 0) {
        return;
    }
    v4 = (struct s_144c990f0_34 *)this->f0x8_64;
    if (v4->f0x42_8 != 1) {
        v5 = sub_144c99380(v4->f0x3c_32);
        if ((int32_t)v5 < 0) {
            return;
        }
        v6 = (uint32_t)v5;
        v7 = (struct s_144c990f0_35 *)sub_141248370(v2);
        if (v7 != NULL) {
            v8 = (struct s_145a0de80_1 *)v7->f0x78_64;
            v9 = (struct s_144c990f0_36 *)sub_145a0de80(((struct s_14004a9e0_33 *)(v7->f0x70_64)), v8, (uint32_t)v5);
            if (v9 != NULL) {
                v10 = v9->f0xa9_8;
                if ((uint8_t)sub_140005970((v6 & 0xffffffffffffff00) | v10) != 0) {
                    this->f0x99_8 = (v10 >> 1) & 1;
                    this->f0x9a_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, v8, v6);
                    this->f0x9b_8 = (v9->f0xa9_8 >> 2) & 1;
                    v11 = (struct s_144c990f0_34 *)this->f0x8_64;
                    v12 = rol8(v9->f0xab_8, 3);
                    v13 = ror8((uint8_t)((~v11->f0x40_8 << 4) | 0xf), (v12 | 4) & 0x1f) ^ v12;
                    v9->f0xaa_8 = v13;
                    v9->f0xa9_8 = (v9->f0xa9_8 & 0xfb) | (v11->f0x41_8 << 2);
                    VCALL(v9, 15)(v9, v13, v12);
                    this->f0x98_8 = 1;
                }
            }
        }
    } else {
        sub_1448876f0(((struct class_1466854c0 *)(v3)), v2->f0x9c_32, 1);
        this->f0x9c_8 = 1;
    }
    return;
}

void class_1466fe1b0::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c99250_32 *v2;
    struct s_144c99250_33 *v3;
    uint64_t v4;
    struct s_144c99250_35 *v5;
    uint8_t v6, v7;
    uint64_t local_28;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c99250_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    if (this->f0x9c_8 != 1) {
        if (this->f0x98_8 != 1) {
            return;
        }
        v3 = (struct s_144c99250_33 *)sub_141248370(v2);
        if (v3 == NULL) {
            return;
        }
        v4 = sub_144c99380(*(uint32_u *)(this->f0x8_64 + 60));
        v5 = (struct s_144c99250_35 *)sub_145a0de80(((struct s_14004a9e0_33 *)(v3->f0x70_64)), ((struct s_14004a9e0_33 *)(v3->f0x78_64)), (uint32_t)v4);
        if (v5 != NULL) {
            v6 = v5->f0xa9_8;
            if ((v6 & 2) != 0) {
                v7 = rol8(v5->f0xab_8, 3);
                v5->f0xaa_8 = ror8((uint8_t)((~this->f0x9a_8 << 4) | 0xf), (v7 | 4) & 0x1f) ^ v7;
                v5->f0xa9_8 = (v6 & 0xfb) | (this->f0x9b_8 << 2);
                if (this->f0x99_8 == 0) {
                    VCALL(v5, 16)(v5, 1, 0); return;
                }
            }
        }
    } else {
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        sub_1448876f0(((struct class_1466854c0 *)(local_28)), v2->f0x9c_32, 0);
        this->f0x9c_8 = 0;
    }
    return;
}

int32_t sub_144c99380(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 9) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_146719ce8 + ((uint64_t)a1 << 2));
    }
    return v1;
}
