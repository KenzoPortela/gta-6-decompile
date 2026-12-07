#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_140685f00(struct s_140685f00_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140685f00_32 *v1;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_140685f00_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_140685fc0(v1, a2, a3);
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

void sub_140685fc0(struct s_140685fc0_0 *a1, int32_t a2, uint8_t a3)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = a1->f0xe20_32;
    v2 = v1 <= a2;
    if (v1 == a2) {
        return;
    }
    if ((v2 | a3) == 0) {
        return;
    }
    a1->f0xe20_32 = a2;
    if ((a1->f0x43c_32 & 0xfffffffe) == 4) {
        sub_1450f99e0((void *)a1 + 3648, a1);
    }
    v3 = a1->f0x93c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x940_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            sub_140686040(*(uint64_u *)(v4 + v6));
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    return;
}

void sub_140686040(struct s_140686040_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_140686040_32 *v5;

    v1 = a1->f0x2d4_32;
    if (v1 != 0 && (a1->f0x6b_8 & 8) == 0) {
        v2 = (void *)a1->f0x2d8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            v6 = sub_140241990(a1->f0x18_64, (uint8_t)((v5->f0x8_32 & 2) >> 1), a1);
            VCALL(v5, 1)(v5, (uint32_t)v6);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
