#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14186ad00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"
#include "americas/src/sub_story/game/peds/peds_1437e2580.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"

uint64_t class_1466851e0::vf70()
{
    struct s_14186ad00_32 *v1;
    void *v2;
    struct s_14186ad00_33 *v3;
    struct s_14186ad00_34 *v4;
    uint64_t v5;

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf70();
    v1 = (struct s_14186ad00_32 *)sub_144dd0bd0(this->f0x110_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    VCALL(v1, 41)(v1, 1, 1, 1);
    if ((uint8_t)sub_14186add0(v1) != 0) {
        v2 = (void *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            VCALL(v2, 59)(v2, 1, 0, 0);
        }
    }
    if (this->f0x317_8 == 1) {
        sub_145269d30(v1);
    }
    v3 = (struct s_14186ad00_33 *)sub_144e29d40(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x6b_8 = v3->f0x6b_8 | 1;
    }
    sub_14186adf0(this);
    v4 = (struct s_14186ad00_34 *)sub_144ed8740(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = sub_144ffea40(v4->f0x54_32);
        if ((uint8_t)v5 != 0) {
            return ((uint64_t)(sub_1451f2f80(v1)));
        }
        v1 = (struct s_14186ad00_32 *)v5;
    } else {
        v1 = (struct s_14186ad00_32 *)v4;
    }
    return (uint64_t)v1;
}

int8_t sub_14186add0(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 48) == 2), 0)) {
        v1 = (uint8_t)(*(uint8_t *)(((char *)(a1)) + 250) - 15) < 253;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_14186adf0(struct s_14186adf0_0 *a1)
{
    struct s_14186adf0_32 *v1;
    uint8_t v2, v3;
    struct s_14186ae50_0 *v4;

    v1 = (struct s_14186adf0_32 *)sub_144dd0bd0(a1->f0x110_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = a1->f0x3a0_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_14186ae50_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_14186ae50(v4);
            v3 = a1->f0x3a0_8;
        }
    }
    a1->f0x3a0_8 = v3 + 1;
    return v1 != NULL;
}

__regs_t sub_14186ae50(struct s_14186ae50_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    struct s_1403dd960_0 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (a1->f0x120_32 == 0) {
        v2 = (struct s_1403dd960_0 *)sub_14157b710(((struct s_1400016d0_33 *)(v1)));
        if (v2 != NULL) {
            sub_1403dd960(v2, 4, 1);
            sub_1403dd960(v2, 1, 1);
            sub_1403dd960(v2, 6, 1);
        }
    }
    return __tailcall(sub_1437e2580(a1));
}

void class_146685d60::vf70()
{
    uint8_t v1, v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_14186aed0_32 *v5;
    void *v8;
    struct s_14186aed0_33 *v9;

    v1 = this->f0x175_8;
    v2 = v1;
    if ((v1 & 0x20) != 0) {
        return;
    }
    v3 = this->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        this->f0x175_8 = v2 | 0x20;
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        this->f0x175_8 = v2 | 0x20;
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        this->f0x175_8 = v2 | 0x20;
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) == v7) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = (struct s_14186aed0_33 *)sub_1406663a0(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
            if (v9 != NULL) {
                v9->f0x140_8 = v9->f0x140_8 | 1;
                v2 = this->f0x175_8;
            }
        }
    }
    this->f0x175_8 = v2 | 0x20;
    return;
}
