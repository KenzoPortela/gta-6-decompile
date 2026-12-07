#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd20.h"
#include "americas/src/sub_story/game/audio/audio_1451ad0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad110.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int32_t sub_1451acd40(struct s_1451acd40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_1451acd90(a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        a1->f0x4_32 = a2;
        a1->f0x8_32 = a3;
        a1->f0xc_32 = a4;
        v1 = sub_1451ace30(a2, a3, a4);
        a1->f0x0_32 = v1;
    }
    return v1;
}

int8_t sub_1451acd90(int32_t a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 < 1) {
        v1 = 0;
    } else if (a2 > 11) {
        v1 = 0;
    } else if ((uint32_t)(a3 - 1970) > 529) {
        v1 = 0;
    } else {
        v2 = sub_1451acdd0(a2, (uint32_t)a3);
        v1 = (int32_t)v2 >= a1;
    }
    return v1;
}

int32_t sub_1451acdd0(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint32_t)a1 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1451acf00(a2) != 0), 0)) {
            return 29;
        }
        a1 = (uint32_t)a1;
    }
    return *(uint32_u *)(g_1463b6db0 + ((int64_t)(int32_t)a1 << 2));
}

void sub_1451ace10(struct s_1451acd40_0 *a1)
{
    sub_1451acd20(a1);
    sub_144ebb700((void *)a1 + 16); return;
}

int32_t sub_1451ace30(uint32_t a1, int32_t a2, int32_t a3)
{
    void *v1;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3, v6;

    if ((uint8_t)sub_1451acf00((uint32_t)a3) != 0) {
        v1 = (void *)&g_1463b6e10;
    } else {
        v1 = (void *)&g_1463b6de0;
    }
    v2 = *(uint32_u *)(v1 + ((int64_t)a2 << 2));
    v3 = (uint32_t)((int32_t)mulhi_s32((uint32_t)a3, 0x51eb851f) >> 5) + ((uint64_t)((int64_t)a3 * 1374389535) >> 63);
    v4 = a3 - (uint32_t)v3 * 100;
    v5 = a1 + v4 - (((uint32_t)v3 - (((int32_t)v3 > -1 ? (uint32_t)v3 : (uint32_t)(v3 + 3)) & 0xfffffffc)) << 1) + (int8_t)v4 / 4;
    v6 = v5 + v2;
    v7 = ((uint64_t)((int64_t)(int32_t)(v2 + (uint64_t)v5 + 6) * -1840700269) >> 32) + v6 + 6;
    v8 = ((int32_t)v7 >> 2) + (v7 >> 31);
    return v8 - (v8 << 3) + v6 + 6;
}

uint64_t sub_1451acf00(int32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (((uint8_t)a1 & 3) == 0) {
        v1 = (int64_t)a1 * 1374389535;
        v2 = ((uint32_t)((int64_t)v1 >> 37) + (uint32_t)(v1 >> 63)) * 100;
        if ((uint32_t)a1 != v2) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = ror32((uint32_t)(a1 * -1030792151 + 85899344), 4);
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 < 0xa3d70b);
}

int32_t sub_1451acf50(struct s_145351df0_0 *a1, struct s_145351df0_0 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = sub_145351df0(a1, 1970);
    v2 = sub_144ebb890((void *)a1 + 16);
    v3 = sub_145351df0(a2, 1970);
    v4 = (uint32_t)sub_144ebb890((void *)a2 + 16) - (uint32_t)v2 + ((uint32_t)v3 - (uint32_t)v1) * 0x15180;
    return v4;
}

int32_t sub_1451acfb0(struct s_1451ad0b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!((uint32_t)(a2 - 60) > 0x34b83), 0)) {
        if ((int32_t)a2 < 60) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v4 = a2;
        } else {
            v5 = (uint32_t)a2 / 60;
            v6 = (uint32_t)a2 / 3600;
            v4 = (uint32_t)a2 % 60;
            v1 = (uint32_t)a2 / 0x15180;
            v2 = v6 - mulhi_u32(v6, 0xaaaaaab) * 24;
            v3 = v5 - (uint32_t)(((uint64_t)v5 * 0x8888889) >> 33) * 60;
        }
    } else {
        v7 = (uint32_t)a2 / 60;
        v4 = (uint32_t)a2 % 60;
        if (__builtin_expect(!!((uint32_t)a2 < 3600), 0)) {
            v1 = 0;
            v2 = 0;
            v3 = v7;
        } else {
            v2 = (uint32_t)a2 / 3600;
            v1 = 0;
            v3 = v7 - (uint32_t)(((uint64_t)v7 * 0x8888889) >> 33) * 60;
        }
    }
    sub_1451ad0a0(a1, v1);
    return sub_1451ad0e0(a1, v2, v3, v4);
}

void sub_1451ad0a0(struct s_1451ad0b0_0 *a1, uint32_t a2)
{
    sub_1451ad0b0(a1, a2); return;
}

int32_t sub_1451ad0b0(struct s_1451ad0b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_1451ad110(a1, a2);
    v1 = sub_1451ace30(a1->f0x4_32, a1->f0x8_32, a1->f0xc_32);
    a1->f0x0_32 = v1;
    return v1;
}
