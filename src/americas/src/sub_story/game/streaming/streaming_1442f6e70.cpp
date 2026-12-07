#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/animation/animation_143096850.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6fa0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465ca530::vf1(struct s_14004dc20_0 *a2, struct s_1400535c0_34 *a3, uint64_t a4)
{
    struct s_1442f6e70_32 *v1;
    struct s_1442f6e70_33 *v2;
    uint64_t v3, v8;
    void *v4;
    uint32_t v5, v6, v7;
    uint8_t local_b9[89];
    uint8_t local_60[32];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1442f6e70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442f6e70_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint64_t)local_b9 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = this;
        *(ptr_u *)(v3 + 8) = v2;
        *(ptr_u *)(v3 + 16) = a3;
        *(uint64_u *)(v3 + 24) = a4;
    }
    *(ptr_u *)&local_b9[65] = (void *)sub_1442f6fa0;
    *(ptr_u *)&local_b9[73] = (void *)sub_1403a85f0;
    *(uint64_u *)local_60 = v3;
    *(ptr_u *)&local_60[8] = (void *)sub_1442f6fa0;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_b9[81] = (void *)sub_140004380;
    v4 = ((char *)((void *)v2)) + 1232;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_143096850(v4, sub_140559540(((struct s_140070840_0 *)(a3)), a4), local_60);
    v5 = v2->f0x4e0_32;
    v6 = this->f0x8_32;
    v7 = v5 == v6;
    if (v5 == v6) {
        VCALL(a3, 7)(a3, a4);
    }
    v8 = *(uint64_u *)&local_b9[81];
    if (v8 == 0) {
        return v7;
    }
    ((fn_t)v8)(v3);
    return v7;
}
