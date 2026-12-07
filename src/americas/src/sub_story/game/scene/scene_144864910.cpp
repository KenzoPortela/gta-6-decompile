#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144864910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/audio/audio_14245c030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_146682eb0::vf9(struct s_1400016d0_33 *a2)
{
    struct s_1414e4fc0_0 *v1;

    v1 = (struct s_1414e4fc0_0 *)sub_14183b4c0(a2);
    if (v1 == NULL) {
        return;
    }
    sub_144864a90(((struct s_144864a90_0 *)(this->f0x8_64)), v1); return;
}

void class_146682eb0::vf12(struct s_1400016d0_33 *a2)
{
    struct s_144864940_32 *v1;
    struct s_14245c030_0 *v2;
    uint32_t v3;

    v1 = (struct s_144864940_32 *)sub_14183b4c0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14245c030_0 *)v1->f0x1c0_64;
    this->f0x10_64 = (uint64_t)v2;
    this->f0x20_64 = ((uint64_t)(sub_14245c030(v2)));
    v3 = 2 - (uint32_t)v1->f0x3d7_8;
    this->f0x30_32 = v3;
    this->f0x34_32 = v3;
    this->f0x38_32 = 8;
    sub_144864a90(((struct s_144864a90_0 *)(this->f0x8_64)), v1); return;
}

uint64_t class_146682eb0::vf15(struct s_1400016d0_33 *a2)
{
    struct s_1448649b0_32 *v1;
    struct s_1448649b0_33 *v2;
    struct s_1448649b0_34 *v3, *v7;
    struct s_144dd3390_0 *v4;
    uint64_t v5;
    uint8_t v6;
    struct s_144dd3550_0 *v8;
    uint8_t local_38[16];

    v1 = (struct s_1448649b0_32 *)sub_14183b4c0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1448649b0_33 *)this->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    *(uint128_t *)local_38 = 0;
    v3 = (struct s_1448649b0_34 *)v2->f0x18_64;
    v4 = (struct s_144dd3390_0 *)sub_144ddb100(*(uint32_u *)((v3 == NULL ? (uint64_t)&g_14aa4d490 : (uint64_t)v3) + 40));
    v5 = sub_144dd3360(v4, v2->f0x3c_32, ((struct s_140194450_2 *)(local_38)));
    if ((uint8_t)v5 == 0) {
        v1 = (struct s_1448649b0_32 *)v5;
    } else if ((uint32_t)sub_144dd3460(((void *)(*(uint64_u *)local_38)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8]))) != 17) {
        v6 = (this->f0x48_8 & 0xfb) | ((this->f0x10_64 != v1->f0x1c0_64) << 2);
        this->f0x48_8 = v6;
        v1 = (struct s_1448649b0_32 *)((int8_t (*)(FD_ANYARGS))sub_1414e4fc0)(v1, ((char *)((void *)this)) + 16, v6);
    } else {
        v7 = (struct s_1448649b0_34 *)v2->f0x18_64;
        v8 = (struct s_144dd3550_0 *)sub_144ddb100(*(uint32_u *)((v7 != NULL ? (uint64_t)v7 : (uint64_t)&g_14aa4d490) + 40));
        v1 = (struct s_1448649b0_32 *)sub_144dd3550(v8, v2->f0x3c_32, 17);
    }
    return (uint64_t)v1;
}

void sub_144864a90(struct s_144864a90_0 *a1, struct s_1414e4fc0_0 *a2)
{
    struct s_144864a90_32 *v1, *v6, *v8, *v10;
    struct s_144dd3390_0 *v2;
    void *v3;
    struct s_144dd3460_1 *v4;
    uint32_t v5;
    struct s_144dd3550_0 *v7;
    struct s_144dd3550_0 *v9;
    struct s_144dd3550_0 *v11;
    uint8_t local_88[16];
    uint8_t local_70[57];

    if (a1 == NULL) {
        return;
    }
    *(uint128_t *)local_88 = 0;
    v1 = (struct s_144864a90_32 *)a1->f0x18_64;
    v2 = (struct s_144dd3390_0 *)sub_144ddb100(*(uint32_u *)((v1 == NULL ? (uint64_t)&g_14aa4d490 : (uint64_t)v1) + 40));
    if ((uint8_t)sub_144dd3360(v2, a1->f0x3c_32, ((struct s_140194450_2 *)(local_88))) == 0) {
        return;
    }
    v3 = *(ptr_u *)local_88;
    v4 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_88[8]));
    if ((uint32_t)sub_144dd3460(v3, v4) != 17) {
        sub_1414e4890(((struct s_1414e4890_0 *)(local_70)));
        *(uint32_u *)&local_70[40] = 8;
        v5 = (uint32_t)sub_144dd3460(v3, v4);
        if (v5 == 16) {
            v6 = (struct s_144864a90_32 *)a1->f0x18_64;
            v7 = (struct s_144dd3550_0 *)sub_144ddb100(*(uint32_u *)((v6 != NULL ? (uint64_t)v6 : (uint64_t)&g_14aa4d490) + 40));
            if (sub_144dd3550(v7, a1->f0x3c_32, 16) != 0) {
                *(uint64_u *)local_70 = sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1->f0x10_32);
                *(uint8_t *)&local_70[56] = *(uint8_t *)&local_70[56] | 4;
            }
        } else if (v5 == 21) {
            v8 = (struct s_144864a90_32 *)a1->f0x18_64;
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(*(uint32_u *)((v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_14aa4d490) + 40));
            *(uint64_u *)&local_70[16] = ((uint64_u)(sub_144dd3550(v9, a1->f0x3c_32, 21)));
        }
        sub_1414e4fc0(a2, ((struct s_1414e4fc0_1 *)(local_70)));
    } else {
        v10 = (struct s_144864a90_32 *)a1->f0x18_64;
        v11 = (struct s_144dd3550_0 *)sub_144ddb100(*(uint32_u *)((v10 != NULL ? (uint64_t)v10 : (uint64_t)&g_14aa4d490) + 40));
        sub_144dd3550(v11, a1->f0x3c_32, 17);
    }
    return;
}
