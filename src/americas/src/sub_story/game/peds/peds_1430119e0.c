#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430119e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1c0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142db1080.h"
#include "americas/src/sub_story/game/peds/peds_1430119a0.h"
#include "americas/src/sub_story/game/peds/peds_143011b60.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14527b390.h"
#include "americas/src/sub_story/game/streaming/streaming_14586ce30.h"

void sub_1430119e0(void)
{
    struct s_1430119e0_32 *v1;
    uint32_t v2, v4, v9, v12, v14;
    struct s_1430119e0_33 *v3;
    struct s_1430119e0_34 *v5;
    struct s_1430119e0_35 *v6;
    struct s_1430119e0_36 *v7;
    struct s_1430119e0_37 *v8;
    struct s_143d2e580_0 *v10;
    uint64_t v11, v15;
    struct s_141971180_0 *v13;
    struct s_1430119e0_38 *v16;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) != 0) {
        return;
    }
    sub_1430119a0();
    sub_142b83c90(v1);
    sub_140c65570(v1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1430119e0_33 *)sub_144e726b0(v2);
    if (v3->f0x1d8_8 != 0 || v3->f0x348_8 != 0) {
        v4 = v2;
    } else {
        v3->f0x154_32 = 0;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1430119e0_34 *)sub_144e726b0(v4);
    if (v5->f0x290_8 == 0 && v5->f0x349_8 == 0) {
        v5->f0x20c_32 = 0;
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_1430119e0_35 *)sub_144e726b0(v4);
    if (v6->f0x1d8_8 == 0) {
        v6->f0x158_32 = 0;
    }
    v7 = *(ptr_u *)&g_14ab760c8;
    if (v7 != NULL) {
        sub_141d1b1c0(v7);
        v8 = (struct s_1430119e0_37 *)sub_1450572a0(v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = v8->f0xc4_32;
            if (v9 != 0) {
                v10 = (struct s_143d2e580_0 *)v8->f0xc8_64;
                v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 4);
                do {
                    sub_143d2e580(v10);
                    v10 = (void *)v10 + 20;
                    v11 = v11 - 20;
                } while (v11 != 0);
            }
        }
    }
    sub_143011b60(2, 0xffffffff);
    v12 = v1->f0x9c_32;
    v13 = (struct s_141971180_0 *)sub_1450dbe50(v12);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        sub_142db1080(v13);
        v14 = v1->f0x9c_32;
    }
    v15 = sub_144eda700(v14);
    if (v15 != 0) {
        sub_14186a7b0(v15 + 0x10d30);
        v14 = v1->f0x9c_32;
    }
    v16 = (struct s_1430119e0_38 *)sub_14527b390(v14);
    if (v16 != NULL) {
        sub_140991d00(v16->f0x10_8);
        v14 = v1->f0x9c_32;
    }
    sub_14586ce30(v14); return;
}
