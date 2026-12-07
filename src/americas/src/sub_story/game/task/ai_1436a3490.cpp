#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141b3e7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699280.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

struct class_1464d4e10 *class_1464d4e10::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464d3990 *)((struct class_1464d3990 *)this))->ctor(0xbf006e16, a2, a3);
    this->vt = ((struct class_1464d4e10_vtbl *)((void *)&g_1464d4e10));
    return this;
}

struct class_1464d3990 *class_1464d3990::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464d3990_vtbl *)((void *)&g_1464d3990));
    return this;
}

int32_t class_1464d3990::vf50()
{
    struct s_1436a34e0_32 *v1;
    uint32_t v2, v5;
    struct s_1436a34e0_33 *v3;
    struct s_1436a34e0_34 *v4;

    v1 = (struct s_1436a34e0_32 *)sub_144f200a0(this->f0x58_32);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 33;
    }
    v3 = (struct s_1436a34e0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 231;
    }
    if ((uint8_t)sub_14501bf10(v3) == 0) {
        return 231;
    }
    v4 = (struct s_1436a34e0_34 *)v3->f0x898_64;
    if (v4 == NULL) {
        return 33;
    }
    if ((uint8_t)(v4->f0xfa_8 - 12) > 2) {
        return 33;
    }
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 77;
    }
    if (sub_1450718b0(v1, 1) == 0) {
        return 19;
    }
    if (v4->f0xfa_8 != 13) {
        return 347;
    }
    v5 = sub_141782080(v4->f0x9c_32) == 0 ? (uint32_t)77 : 1;
    return v5;
}

uint64_t sub_1436a35c0(struct class_146488ca0 *a1, struct s_1436a35c0_1 *a2, void *a3)
{
    uint64_t v1;

    v1 = class_146488ca0__vf71(a1, a2, a3);
    a2->f0x169_8 = 1;
    a2->f0x1b1_8 = a2->f0x1b1_8 | 0x44;
    return v1;
}

int32_t class_1464d4e10__vf74(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc0275a6) != 0 ? (uint32_t)295 : 1;
    return v1;
}

struct class_1464d4e10 *class_1464d4e10::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464d3990 *)((struct class_1464d3990 *)this))->ctor(0x36e8fb7d, a2, a3);
    this->vt = ((struct class_1464d4e10_vtbl *)((void *)&g_1464d4e10));
    return this;
}
