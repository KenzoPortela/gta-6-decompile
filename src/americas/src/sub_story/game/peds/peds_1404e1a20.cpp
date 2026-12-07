#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t class_1463c1d50::vf28()
{
    struct s_1404e1a20_32 *v1;
    struct s_1404e1a20_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
    v1 = (struct s_1404e1a20_32 *)this->f0x10_64;
    v2 = (struct s_1404e1a20_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x228_8 = v2->f0x228_8 | 2;
    }
    sub_1404e1ac0(v1);
    sub_144ecf9b0();
    return 0;
}

void sub_1404e1a70(struct s_1404e1a70_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_1404e1ab0(((void *)(sub_144da10f0(a1->f0x9c_32))), (uint32_t)((int32_t)(a2 << 18) >> 29), a3); return;
}

uint64_t sub_1404e1ab0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = (uint64_t)a1 + v1 * 6 + 24;
    *(uint8_t *)v2 = *(uint8_t *)v2 | a3;
    return v1 * 3;
}

uint64_t sub_1404e1ac0(struct s_1404e1ac0_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_1406b0800_0 *v2;
    struct s_140140130_0 *v3;
    struct s_1406b8d70_0 *v5;
    bool v7;
    uint64_t v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b0800_0 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    local_28 = 0;
    if ((uint8_t)sub_140140130(v3, 0x1ec0d2ea5, &local_28) == 0) {
        sub_140140130(v3, 0xec0d2ea5, &local_28);
    }
    v4 = local_28;
    v5 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v5 = (struct s_1406b8d70_0 *)sub_1406b8d70(v5);
        if (v4 != 0 || *(uint8_t *)(((char *)((void *)v5)) + 117) == 0) {
            v6 = v4;
        } else {
            v7 = 0.7f > as_f32((uint32_t)sub_1401ff510(v3, 0xd2b58014));
            v8 = sub_1402648b0(v3, 0xc303d231);
            v5 = (struct s_1406b8d70_0 *)sub_14309c820(&local_24, (uint32_t)v8, v7);
            v6 = local_24;
        }
    } else {
        v6 = v4;
    }
    if (v6 != 0) {
        v2 = (struct s_1406b0800_0 *)sub_1406b0800(v2, v6, 24);
    } else {
        v2 = (struct s_1406b0800_0 *)v5;
    }
    return (uint64_t)v2;
}
