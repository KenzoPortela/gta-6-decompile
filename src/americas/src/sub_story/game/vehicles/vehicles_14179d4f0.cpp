#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/task/ai_140c3e7b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_1418eaf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0a00.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"
#include "americas/src/sub_story/game/audio/audio_1457c2040.h"

void sub_14179d4f0(struct s_14179d4f0_0 *a1, struct s_14179d4f0_1 *a2)
{
    struct s_14179d4f0_32 *v1;

    if (*(uint8_t *)&g_1485687c1 != 0) {
        return;
    }
    v1 = (struct s_14179d4f0_32 *)a2->f0x10_64;
    if ((*(uint8_t *)(v1->f0x10_64 + 866) & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_141ad0a00(((struct s_1400c0340_33 *)(a1)), v1, ((struct s_141ad0a00_2 *)(a2->f0x18_64))) != 0) {
        ((struct class_1463f0340 *)((struct class_1463f0340 *)a1))->vf7(a2);
        if (*(uint8_t *)(((char *)(sub_1450c9710(a1->f0x8_8))) + 293) == 1) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 440)), 1);
        }
        sub_14179d570(a1); return;
    }
    return;
}

uint64_t sub_14179d570(void *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4;

    v1 = ((char *)(a1)) + 152;
    v2 = sub_140b18a70(((struct s_1401807d0_0 *)(v1)));
    if ((uint8_t)v2 != 0) {
        v2 = sub_14179d5d0(((struct s_1401807d0_0 *)(((char *)(a1)) + 188)));
        if ((uint32_t)v2 != 0) {
            v3 = sub_1457c2040(((struct s_1401807d0_0 *)(v1)));
            v4 = sub_14179d630((uint32_t)v2, (uint32_t)v3);
            return sub_140698fc0(((struct s_1401807d0_0 *)(((char *)(a1)) + 456)), v4);
        }
    }
    return v2;
}

uint64_t sub_14179d5d0(struct s_14179d5f0_0 *a1)
{
    return sub_14179d5e0(a1);
}

uint64_t sub_14179d5e0(struct s_14179d5f0_0 *a1)
{
    return sub_14179d5f0(a1);
}

uint64_t sub_14179d5f0(struct s_14179d5f0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_18[12];

    if ((uint8_t)sub_140203db0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_18[8] = a1->f0x8_32;
        *(uint64_u *)local_18 = a1->f0x0_64;
        v1 = sub_140c3e7b0(((struct s_14019bbb0_0 *)(((char *)(v2)) + 8)), ((struct s_14001b020_1 *)(local_18)));
    }
    return v1;
}

float sub_14179d630(uint32_t a1, uint32_t a2)
{
    if (a1 < a2) {
        return (float)(int64_t)(uint64_t)(a1 * 100) / (float)(int64_t)(uint64_t)a2;
    }
    return 100.0f;
}
