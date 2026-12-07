#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d1d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/audio/audio_1422d1cf0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int8_t class_14619c780__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1ef0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c780__vf2(uint64_t a1, void *a2)
{
    sub_1422d1ef0(a2);
    return a2;
}

int8_t class_14619c780::vf7()
{
    uint64_t rdx;
    struct s_1422d1db0_32 *v1;
    uint32_t v2, v9, v11, v13, v14;
    struct s_1422d1db0_33 *v3;
    uint64_t v4, v10;
    uint8_t v5, v7, v8;
    uint16_t v6;
    bool v12;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1422d1db0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0x10_32;
        if ((v6 >> 11) & 1) {
            v5 = 1;
            if (v3->f0x8e8_64 != 0) {
                v4 = (rdx & 0xffffffffffffff00) | 1;
            } else {
                v4 = 0;
                v5 = (v3->f0x898_64 != 0) & ((uint8_t)v6 >> 5);
            }
        } else {
            v4 = 0;
            v5 = (v3->f0x898_64 != 0) & ((uint8_t)v6 >> 5);
        }
    }
    v7 = this->f0x19_8;
    v8 = (v7 & 1) == 0;
    if (__builtin_expect(!!(((uint8_t)v4 & ((v7 & 2) >> 1)) != 0 || (v5 | v8) == 0), 0)) {
        v9 = *(uint32_u *)&g_14abbef40;
        v10 = sub_1422d1e70(v2, v4);
        if ((uint8_t)v10 >= this->f0x18_8) {
            v11 = v9 - this->f0x10_32;
            v12 = v11 >= this->f0x8_32;
            this->f0x14_32 = v12 ? v9 : 0;
            return v12;
        }
        v13 = v9 - this->f0x14_32;
        v14 = this->f0xc_32;
        this->f0x10_32 = v13 > v14 ? v9 : 0;
        return v13 <= v14;
    }
    return 0;
}

int32_t sub_1422d1e70(uint32_t a1, uint8_t a2)
{
    struct s_14142cd10_0 *v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = (struct s_14142cd10_0 *)sub_144d9f7c0(a1);
        if (v1 != NULL) {
            return sub_1422d1ea0(v1);
        }
    }
    return 0;
}

int32_t sub_1422d1ea0(struct s_14142cd10_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_144e637a0(a1, 1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144e63790(a1, 1) != 0), 0)) {
            v1 = (rbx & 0xffffffffffffff00) | 3;
        } else {
            v2 = sub_144eea720(a1, 1, 0);
            v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 << 2);
        }
    }
    return v1;
}

void sub_1422d1ef0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f758;
    return;
}
