#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1f270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/peds/peds_141c398a0.h"
#include "americas/src/sub_story/game/peds/peds_141c39ab0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142f1f270(struct class_146397b60 *a1, uint32_t a2)
{
    if ((uint8_t)sub_142f1f4f0(((void *)(a1->f0x70_64)), a1->f0x78_16, a2) == 0) {
        return;
    }
    sub_141c39ab0(a1); return;
}

uint64_t sub_142f1f2a0(void *a1, uint32_t a2, struct s_142f1f2a0_2 *a3)
{
    struct s_142f1f2a0_32 *v1;
    struct s_14292eff0_0 *v2;
    uint32_t local_c;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)*(uint64_u *)a1));
    if (v1->f0x4_32 != a2) {
        return (uint64_t)v1;
    }
    if (a3->f0x4_32 == 0) {
        if (a3->f0x8_8 == 1) {
            v2 = ((struct s_14292eff0_0 *)(*(ptr_u *)&g_1499aa6b8));
            local_c = 0;
            v1 = (struct s_142f1f2a0_32 *)((struct class_146301050 *)(v2))->sub_14292eff0(a2, &local_c);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
        }
        return sub_142f1f400(a3->f0x0_32);
    }
    return (uint64_t)v1;
}

void sub_142f1f300(struct class_146397b60 *a1, struct s_142f1f300_1 *a2)
{
    struct s_142f1f300_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10;
    int32_t v11, v13;
    bool v12;

    if (a1->f0x78_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 104));
    v2 = 0;
    do {
        v3 = (uint64_t)v2 * 24;
        v4 = v1->f0x8_64 + v3;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == 0) goto continue_b8;
        v6 = *(uint64_u *)(v4 + 16);
        v7 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3);
        do {
            v8 = a2->f0x0_64;
            v9 = *(uint32_u *)(v1->f0x8_64 + v3);
            v10 = a2->f0x8_64;
            if (v8 == 0) {
                ((fn_t)v10)(v9, v6);
            } else {
                ((fn_t)v10)(v8, v9, v6);
            }
            v6 = v6 + 12;
            v7 = v7 - 12;
        } while (v7 != 0);
    continue_b8:
        v11 = v2 + 1;
        v12 = v11 >= v1->f0x10_16;
        v13 = v12 ? 0 : v11;
        v1 = v12 ? NULL : v1;
        v2 = v13;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

struct s_142f1f3b0_16 *sub_142f1f3b0(void *a1, uint32_t a2, struct s_142f1f3b0_2 *a3)
{
    struct s_142f1f3b0_16 *v1;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)*(uint64_u *)a1));
    if (v1->f0x4_32 != a2 || a3->f0x4_32 != 1) {
        return v1;
    }
    if (a3->f0x8_8 == 1) {
        ((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_14292f3c0(a2, 0);
    }
    return ((struct s_140001550_33 *)(sub_142f1f400(a3->f0x0_32)));
}

uint64_t sub_142f1f400(uint32_t a1)
{
    struct s_142f1f400_33 *v1;
    uint64_t v2, v3;
    uint8_t local_55;
    uint8_t local_54[4];
    uint8_t local_50[64];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142f1f400_33 *)sub_1404dd470(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_140b7cb20(v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = *(uint8_t *)&g_1498f78b4;
    if (*(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 112) == 0) {
        return v3;
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)&local_50[16] = 0x673b6580;
    *(uint8_t *)&local_50[20] = 0;
    *(ptr_u *)local_50 = (void *)&g_14670ed20;
    *(uint32_u *)&local_50[24] = a1;
    *(v256_u *)&local_50[28] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_50[60] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_55 = 0;
    }
    v1 = (struct s_142f1f400_33 *)sub_141bdfa40(((struct class_146393b60 *)(v1)), local_54, ((struct s_141bdfab0_2 *)(local_50)), &local_55);
    return (uint64_t)v1;
}

int8_t sub_142f1f4f0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v7;
    uint32_t v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 3));
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = v6 < a3 ? (uint64_t)v5 + 24 : v3;
    } while ((int64_t)v2 > 0);
    v7 = ((char *)(a1)) + v1 * 24;
    if (v3 != (uint64_t)v7) {
        if (*(uint32_u *)v3 == a3) {
            return 1;
        }
    }
    return 0;
}
