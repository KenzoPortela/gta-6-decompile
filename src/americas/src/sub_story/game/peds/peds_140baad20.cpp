#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140baad20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t class_1461f8040::vf18()
{
    uint8_t v1;
    uint64_t v2;

    if ((this->f0x8_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140baad40(this);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_140baad40(struct class_1461f8040 *a1)
{
    struct s_140baad40_32 *v1;
    struct s_144e25a70_0 *v2;
    struct s_1400746e0_0 *v3;
    struct s_140baad40_33 *v4;
    uint16_t v5, v9;
    struct s_144e25610_0 *v6, *v10;
    struct s_144e25530_1 *v7, *v11;
    uint64_t v8, v12;
    uint32_t local_2c;

    v1 = (struct s_140baad40_32 *)a1->f0x10_64;
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    sub_1400746e0(v3, a1->f0x34_32, &local_2c);
    v4 = (struct s_140baad40_33 *)sub_144e25a70(v2, local_2c);
    v5 = a1->f0xb8_16;
    if (v5 != 0xffff) {
        v6 = (struct s_144e25610_0 *)v4->f0x170_64;
        v7 = (struct s_144e25530_1 *)v4->f0x1a8_64;
        if ((uint8_t)sub_144e25530(((struct s_140007c20_0 *)(v6)), v7, v5) != 0) {
            v8 = sub_144e25610(v6, v7, v5);
            if ((uint8_t)v8 == 0) {
                return 1;
            }
        }
    }
    v9 = a1->f0xba_16;
    if (v9 != 0xffff) {
        v10 = (struct s_144e25610_0 *)v4->f0x170_64;
        v11 = (struct s_144e25530_1 *)v4->f0x1a8_64;
        if ((uint8_t)sub_144e25530(((struct s_140007c20_0 *)(v10)), v11, v9) != 0) {
            v12 = sub_144e25610(v10, v11, v9);
            return (uint8_t)v12 ^ 1;
        }
    }
    return 0;
}
