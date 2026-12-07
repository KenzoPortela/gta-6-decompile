#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_1456f1530.h"

void sub_140b60ab0(struct s_140b60ab0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    sub_140004b40(&g_1471b6390);
    sub_140b60b00(local_28);
    sub_144d9dab0(&g_1471b6390);
    v1 = *(uint32_u *)&local_28[4];
    v2 = *(uint64_u *)&local_28[8];
    a1->f0x0_32 = *(uint32_u *)local_28;
    a1->f0x4_32 = v1;
    a1->f0x8_64 = v2;
    return;
}

void sub_140b60b00(struct s_140b60b00_0 *a1)
{
    uint32_t v1, v3;
    uint16_t v2, v4, v7;
    uint64_t v5, v6;
    uint8_t local_16[6];

    if (*(uint8_t *)&g_1471b955c == 0) {
        sub_1456f1530();
    }
    sub_140b60c10(local_16);
    sub_140b60c30(&g_1471c0f08);
    v1 = (uint32_t)sub_140b60c90();
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1) {
            sub_142216320();
            *(uint16_u *)&g_1471b955e = 0;
        } else {
            v2 = *(uint16_u *)&g_1471b955e;
            if (__builtin_expect(!!(v2 == 9), 0)) {
                for (;;) {
                    sub_140b60c30(&g_1471c0f08);
                    v3 = (uint32_t)sub_140b60c90();
                    if (v3 != 1) break;
                    v4 = *(uint16_u *)&g_1471b955e;
                    if (v4 != 9) {
                        *(uint16_u *)&g_1471b955e = v4 + 1;
                    }
                }
                if (v3 == 2) {
                    *(uint16_u *)&g_1471b955e = 0;
                } else {
                    sub_142216320();
                    *(uint16_u *)&g_1471b955e = 0;
                }
            } else {
                v5 = (uint64_t)v2 + 1;
                *(uint16_u *)&g_1471b955e = v5;
                *(uint64_u *)&g_1471c0f08 = *(uint64_u *)&g_1471c0f08 + v5;
            }
        }
    } else {
        *(uint16_u *)&g_1471b955e = 0;
    }
    v6 = *(uint64_u *)&g_1471c0f08;
    *(uint64_u *)&g_1471c0f00 = v6;
    a1->f0x0_32 = v6;
    a1->f0x4_16 = *(uint16_u *)&g_1471c0f0c;
    a1->f0x6_16 = ((uint32_t)*(uint16_u *)&g_1471c0f0e & 0xfff) | 0x1000;
    v7 = *(uint16_u *)&g_1471b9558;
    a1->f0x9_8 = v7;
    a1->f0x8_8 = ((uint8_t)(v7 >> 8) & 0x3f) | 0x80;
    a1->f0xa_32 = *(uint32_u *)local_16;
    a1->f0xe_16 = *(uint16_u *)&local_16[4];
    return;
}

void sub_140b60c10(struct s_140b60c10_0 *a1)
{
    a1->f0x4_16 = *(uint16_u *)&g_1471b9555;
    a1->f0x0_32 = *(uint32_u *)&g_1471b9551;
    return;
}

void sub_140b60c30(void *a1)
{
    uint64_t local_18;

    sub_140b60c60(&local_18);
    *(uint64_u *)a1 = local_18;
    return;
}

void sub_140b60c60(void *a1)
{
    uint64_t local_18;

    GetSystemTimePreciseAsFileTime(&local_18);
    *(uint64_u *)a1 = local_18;
    return;
}

int32_t sub_140b60c90(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1471c0f08;
    v2 = *(uint64_u *)&g_1471c0f00;
    return v1 >= v2 ? (uint32_t)(v1 > v2) + 1 : 0;
}
