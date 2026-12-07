#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_140637d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/renderer/renderer_141489630.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192b180.h"
#include "americas/src/sub_story/game/streaming/streaming_1419730e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda710.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142db3c60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145d0e900.h"
#include "americas/src/sub_story/game/task/ai_145ecb230.h"

uint64_t sub_141c97b40(struct s_141c97b40_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v4, v9, v10, v11, v14, v16;
    struct s_141c97b40_32 *v2;
    struct s_141c97b40_33 *v3;
    struct s_145ecb230_0 *v5;
    struct s_1418bb740_0 *v6;
    uint8_t v7, v8;
    struct s_141c97b40_34 *v12;
    struct s_141489630_0 *v13;
    struct s_14529f360_0 *v15;
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141c97b40_32 *)sub_144e59150(v1);
    if ((v2->f0x10_8 & 1) != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141c97b40_33 *)sub_144e371c0(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v3->f0x62_8 = 1;
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_145ecb230_0 *)sub_145311f50(v4);
    if (v5 != NULL) {
        sub_145ecb230(v5);
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_1418bb740_0 *)sub_144fdf400(v4);
    if (v6 != NULL) {
        sub_1418bb740(v6);
    }
    v7 = a6;
    v8 = a5;
    if ((uint8_t)a4 != 0) {
        sub_145d0e900(a1, a2);
    }
    v9 = v8 + ((uint64_t)a3 << 3) + ((uint64_t)v7 << 1);
    if (v9 != 11) {
        sub_141fda710(a1->f0x9c_32, v9 | 4);
    } else {
        sub_140637d20(a1);
    }
    v10 = a1->f0x9c_32;
    if ((uint8_t)sub_14192b1a0(v10) == 0) {
        v11 = v10;
    } else {
        sub_141ec84f0(a1);
        v11 = a1->f0x9c_32;
    }
    if ((uint8_t)a2 != 0) {
        sub_142db3c60(v11);
        v11 = a1->f0x9c_32;
    }
    v12 = (struct s_141c97b40_34 *)sub_1450f21c0(v11);
    if (v12 != NULL && (int32_t)(v12->f0x4ac_32 << 28) >= 536870913) {
        sub_142d8ffd0(v12, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
    }
    if (a3 != 0) {
        v13 = (struct s_141489630_0 *)sub_141223540(a1->f0x9c_32, 0);
        if (v13 != NULL) {
            sub_141489630(v13);
        }
    }
    v14 = a1->f0x9c_32;
    v15 = (struct s_14529f360_0 *)sub_144dd79f0(v14);
    if (v15 == NULL) {
        v16 = v14;
    } else {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_4(6, *(uint32_u *)&g_14a9504ec, 0);
        sub_140f20540(v15, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
        v16 = a1->f0x9c_32;
    }
    v2 = (struct s_141c97b40_32 *)sub_144dd7540(v16);
    if (v2 != NULL) {
        sub_141627d10(v2);
        v2 = (struct s_141c97b40_32 *)sub_14167c420(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232)));
    }
    return (uint64_t)v2;
}
