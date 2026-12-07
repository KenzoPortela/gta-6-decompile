#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14581fb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/animation/animation_1418da780.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/stats/stats_141a919f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/camera/camera_14383ad90.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

void sub_14581fb00(struct class_146663950 *a1)
{
    struct s_14581fb00_32 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3;
    struct s_14581fb00_33 *v4;
    void *v5;
    struct s_14581fc60_0 *v7;

    v1 = (struct s_14581fb00_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144dd7540(v2);
    if (sub_140d761f0(a1->f0x140_32) != 0) {
        sub_1446de700(v1);
    } else {
        v4 = (struct s_14581fb00_33 *)sub_144d9f7c0(v2);
        if (v4 != NULL) {
            sub_14581fc50(v3 + 1232, v4->f0x14a0_32);
        }
    }
    sub_141a919f0(a1);
    if ((uint8_t)sub_141a91a00(a1) != 0) {
        sub_1419bac20((void *)a1 + 968, sub_1410eaa40(a1, 1));
        v5 = (void *)(v3 + 1232);
        sub_1418da780(v5, sub_144f3a220(a1->f0x3d8_32));
    }
    v6 = a1->f0x140_32;
    v7 = (struct s_14581fc60_0 *)sub_1450fb340(v6);
    if ((uint8_t)sub_14581fca0(v1->f0x9c_32, v7) != 0) {
        if (sub_144f3a220(a1->f0x3d8_32) == 0) {
            v8 = a1->f0x310_32;
            if ((uint8_t)sub_140803cf0(sub_1450fb340(v6), v8, 28) == 0) {
                sub_141801ff0(a1, 16, 1);
            }
        }
    }
    if ((uint8_t)sub_14581fc60(v7, a1->f0x310_32) != 0) {
        sub_141801ff0(a1, 16, 0); return;
    }
    return;
}

void sub_14581fc50(struct s_14581fc50_0 *a1, float a2)
{
    a1->f0x114_32 = as_u32(a2);
    return;
}

int8_t sub_14581fc60(struct s_14581fc60_0 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;

    if (a2 == -1 || a1->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = (void *)sub_1450e1790(a1, a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (uint32_t)sub_1450e1760(v2, 0, 0xffffffff) - 1;
            v1 = v3 < 0xfffffffe;
        }
    }
    return v1;
}

int8_t sub_14581fca0(uint32_t a1, struct s_14581fca0_1 *a2)
{
    struct s_14581fca0_32 *v1;
    struct s_14581fca0_33 *v2;
    struct s_14581fca0_34 *v3;
    float v4, v6;
    uint64_t v5;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_14581fca0_32 *)sub_144e23bb0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(a1, 78) != 0) {
        return 0;
    }
    v2 = (struct s_14581fca0_33 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a1, 78);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14581fca0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(a1, 78);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14383ad90(3, a2->f0x5c_32) != 0) {
        return 0;
    }
    v4 = v3->f0x5e4_f32;
    if (0.0f > v4) {
        v4 = v2->f0x14a0_f32;
    }
    v5 = ((int8_t (*)(FD_ANYARGS))sub_144e52850)(a1, 78);
    if ((uint8_t)v5 != 0) {
        v6 = 1.01f;
    } else {
        v6 = 1.51f;
    }
    return !(v4 > v6);
}
