#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573bc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/stats/stats_141a919f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/scene/scene_1446b6560.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_14573bc80(struct class_146663950 *a1)
{
    float v1, v2;
    uint32_t v3, v4, v8, v13, v14;
    struct s_14573bc80_32 *v5;
    struct s_14573bc80_33 *v6;
    bool v7;
    uint64_t v9, v10, v15;
    struct s_14573bc80_34 *v11;
    struct s_14573bc80_35 *v12;

    v1 = *(float_u *)&g_14a9517e8;
    if (a1->f0x318_32 != a1->f0x314_32 || (int8_t)a1->f0x1c4_8 < 0) {
        v2 = v1 + *(float_u *)&g_14a951818;
    } else {
        v2 = v1;
    }
    if ((a1->f0x1ca_8 & 8) != 0) {
        v2 = v2 + *(float_u *)&g_14a951954;
    }
    if ((a1->f0x1bc_8 & 0x10) != 0) {
        v3 = a1->f0x310_32;
        if ((uint8_t)sub_140803cf0(sub_1450fb340(a1->f0x140_32), v3, 56) != 0) {
            v2 = v2 + *(float_u *)&g_14a951990;
        }
    }
    a1->f0x390_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x394_32 = f32_to_i32_trunc(v2 * 1000.0f);
    a1->f0x398_8 = 1;
    sub_14573bea0(a1);
    v4 = a1->f0x140_32;
    v5 = (struct s_14573bc80_32 *)a1->f0x10_64;
    v6 = (struct s_14573bc80_33 *)sub_140d761f0(v4);
    v7 = v6 != NULL;
    if (v7) {
        v8 = a1->f0x310_32;
        v9 = sub_140803cf0(sub_1450fb340(v4), v8, 16);
        v10 = sub_141a91a00(a1);
        if ((uint8_t)v9 != 0) {
            sub_141a919f0(a1);
        } else if ((uint8_t)v10 == 0) {
            sub_141a919f0(a1);
        } else {
            sub_1446d5790(a1, sub_1410eaa40(a1, 1));
            v11 = (struct s_14573bc80_34 *)sub_144dd7540(v5->f0x9c_32);
            if (v11 != NULL) {
                v11->f0x54c_8 = v11->f0x54c_8 | 0x10;
            }
        }
    } else {
        sub_141a919f0(a1);
    }
    if ((a1->f0x1bc_8 & 0x10) != 0) {
        sub_1446db8c0(a1);
    }
    if (v7) {
        v12 = (struct s_14573bc80_35 *)sub_1400f7490(v6->f0x9c_32);
        if (v12 != NULL) {
            v12->f0x13_8 = v12->f0x13_8 | 0x80;
        }
        sub_142d4f490(v5, v6);
    }
    if ((a1->f0x1ca_8 & 0x20) != 0) {
        v13 = a1->f0x140_32;
        if (sub_1411d14d0(v13) != 0) {
            v14 = a1->f0x310_32;
            if (v14 != -1) {
                sub_1438574c0(sub_1411d14d0(v13), v14);
            }
        }
    }
    sub_1410ea7d0(a1, 1);
    v15 = a1->f0x4c0_64;
    if (!((v15 >> 17) & 1)) {
        a1->f0x4c0_64 = v15 | 0x20000;
    }
    return;
}

void sub_14573bea0(struct class_146663950 *a1)
{
    struct s_14573bea0_32 *v1;

    sub_141801ff0(a1, 86, 0);
    v1 = (struct s_14573bea0_32 *)sub_1450fb340(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    sub_1410eabc0(v1->f0x9c_32, a1->f0x318_32, a1->f0x10_64, 0); return;
}
