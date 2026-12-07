#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433fccb0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_141924dc0.h"
#include "americas/src/sub_story/game/control/control_1433fb960.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

void class_146401bd0::vf7(uint8_t a2)
{
    struct s_1433fccb0_32 *v1;
    uint8_t v2, v3, v4, v5, v6, v10, v12, v15, v16, v18;
    uint32_t v7;
    uint64_t v8, v9, v19, v20;
    uint8_t v11;
    struct s_144e4df70_0 *v13;
    uint128_t v14;
    struct s_144e4e1b0_0 *v17;

    if (a2 != 3) {
        return;
    }
    v1 = (struct s_1433fccb0_32 *)this->f0x8_64;
    if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(v1->f0xa0_64)), 0) != 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x642_8 & 1;
    }
    v3 = this->f0x30_8;
    v4 = ((v3 & 4) == 0) & v2;
    v5 = (v3 & 0xfb) | (v2 << 2);
    v6 = v5;
    this->f0x30_8 = v5;
    v7 = v1->f0x5a8_32;
    v8 = sub_144ee2e60(v1, 7);
    if ((v3 & 2) == 0 && v4 != 0) {
        v9 = ((int8_t (*)(FD_ANYARGS))sub_1433fc130)(7, 7);
        v10 = (((uint8_t)v9 << 1) | (this->f0x30_8 & 0xfc)) + 1;
        this->f0x30_8 = v10;
        v1 = (struct s_1433fccb0_32 *)this->f0x8_64;
        v6 = v10;
    }
    v11 = v1->f0x641_8;
    v12 = ((v11 & 0x40) == 0) & (~(uint8_t)v8 & v6);
    if ((this->f0x11_8 & 8) >> 3 == v12) {
        if (v12 != 0) goto L_b14;
    } else {
        v13 = (struct s_144e4df70_0 *)sub_145306040(((void *)(v1->f0x8_64)), 3);
        if (v11 > -1) {
            v14 = 0x3e800000;
        } else {
            v14 = 0;
        }
        sub_144ffb0b0(v13, 0xb1302eb7, v12);
        sub_144e4df00(v13, 0x9bebaebb, v14);
        v15 = this->f0x11_8;
        if (v12 != 0) {
            this->f0x11_8 = v15 | 8;
            v1 = (struct s_1433fccb0_32 *)this->f0x8_64;
            v6 = this->f0x30_8;
            goto L_b14;
        }
        this->f0x11_8 = v15 & 0xf7;
        v6 = this->f0x30_8;
    }
    this->f0x10_8 = this->f0x10_8 & 0xf7;
    this->f0x30_8 = v6 & 0xfd;
    this->f0x2c_32 = 0;
    return;
L_b14:
    v16 = v4 | (uint8_t)((v7 & 0x20) >> 5);
    v17 = (struct s_144e4e1b0_0 *)sub_145306040(((void *)(v1->f0x8_64)), 3);
    v18 = (v6 >> 1) & 1;
    v19 = sub_141924dc0(((struct s_1400016d0_33 *)(v1->f0xa0_64)), v1->f0x648_32);
    this->f0x28_8 = v19;
    v20 = sub_1433fcee0((uint8_t)v19);
    sub_144e4e110(v17, 0xad4c37f3, (uint32_t)v20);
    sub_144e4e150(v17, 0x23da457c, v16);
    sub_144f99290(v17, 0xe78d47fb, v18);
    this->f0x10_8 = this->f0x10_8 | 8;
    return;
}

int8_t class_146401bd0::vf9()
{
    uint8_t v1, v2;

    v1 = this->f0x30_8;
    if ((v1 & 1) == 0 || (this->f0x11_8 & 8) != 0) {
        v2 = 0;
    } else {
        this->f0x30_8 = v1 | 2;
        v2 = 1;
    }
    return v2;
}

int8_t class_146401bd0::vf10()
{
    return (this->f0x2c_f32 > 0.0f) | (this->f0x11_8 != 0);
}

int8_t class_146401bd0::vf11()
{
    return this->f0x30_8 & 1;
}

int32_t sub_1433fcee0(uint8_t a1)
{
    return *(uint32_u *)*(uint64_u *)(g_146401550 + ((uint64_t)a1 << 3));
}
