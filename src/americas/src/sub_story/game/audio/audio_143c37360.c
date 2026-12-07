#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c37360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/system/system_140b02760.h"
#include "americas/src/sub_story/game/network/network_142cdd640.h"
#include "americas/src/sub_story/game/task/ai_142d06960.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_143c37360(struct s_140b02bb0_3 *a1, uint32_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)sub_143c373c0(a1);
    if (__builtin_expect(!!(((a2 > 94) | (v1 == NULL)) == 0), 0)) {
        sub_140b02bb0(v1, a2, a3, a1); return;
    }
    return;
}

void *sub_143c373c0(struct s_143c37400_0 *a1)
{
    struct s_143c373c0_32 *v1;
    void *v2;

    v1 = (struct s_143c373c0_32 *)sub_143c37400(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x98_64;
        if (v2 == NULL) {
            return sub_142cddcc0(v1);
        }
    }
    return v2;
}

void *sub_143c37400(struct s_143c37400_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = sub_144fab120(a1->f0x9c_32);
        v1 = (void *)(v2 == 0 ? v2 : v2 + 24);
    }
    return v1;
}

void sub_143c37430(struct s_140b02b60_3 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140b02b60_0 *v1;

    v1 = (struct s_140b02b60_0 *)sub_143c373c0(a1);
    if (__builtin_expect(!!(((a2 > 119) | (v1 == NULL)) == 0), 0)) {
        sub_140b02b60(v1, a2, a3, a1); return;
    }
    return;
}

int8_t sub_143c37480(struct s_143c374b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_143c374b0(a1);
    if (((a2 > 119) | (v1 == 0)) == 0) {
        v2 = *(uint8_t *)(v1 + a2 + 4);
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_143c374b0(struct s_143c374b0_0 *a1)
{
    struct s_1406b8d70_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1406b8d70(v1);
        }
    }
    return 0;
}

int8_t sub_143c374e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1450f80c0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_143c50510(v1 + 288, a2);
        v2 = v3 != 0;
    }
    return v2;
}

void sub_143c37520(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1450f80c0(a1);
    if (v1 == 0) {
        return;
    }
    sub_143c50540(v1 + 288, a2); return;
}

int32_t sub_143c37550(uint32_t a1, struct s_143c37550_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1, v2;
    uint32_t v3, v6, v7, v8, v9;
    struct s_145224ba0_1 *v4;
    struct s_143c37550_32 *v5;
    uint8_t v10;
    uint8_t local_138[16];
    uint8_t local_f8[25];
    uint8_t local_d8[72];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_138 = v1;
    *(uint64_u *)&local_138[8] = v2;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_145224ba0_1 *)sub_1407ba630(local_138);
        if (v4 == NULL) {
            v3 = 0xffffffff;
        } else {
            v5 = (struct s_143c37550_32 *)sub_143c376d0(a1);
            if (v5 == NULL) {
                v3 = 0xffffffff;
            } else {
                v6 = a8;
                v7 = a7;
                v8 = a6;
                v9 = a5;
                v10 = a9;
                sub_145224aa0(local_138, v4);
                *(uint32_u *)&local_f8[8] = 0;
                *(uint8_t *)&local_f8[24] = 0;
                sub_145072400(local_d8, local_138);
                *(uint8_t *)&local_d8[64] = v10;
                *(uint32_u *)&local_d8[68] = 3;
                sub_143c4ff60(v5, local_f8, a3, a4, v9, v8, v7, v6);
                v3 = v5->f0xa8_32;
            }
        }
    }
    return v3;
}

void *sub_143c376d0(uint32_t a1)
{
    struct s_143c376d0_32 *v1;
    void *v2;

    v1 = (struct s_143c376d0_32 *)sub_1450f80c0(a1);
    if (v1 != NULL && v1->f0xd20_32 != 16) {
        v2 = (void *)sub_143c504c0((void *)v1 + 288);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}

void sub_143c37710(struct s_143c37400_0 *a1, uint32_t a2)
{
    struct s_142d06a40_0 *v1;

    v1 = (struct s_142d06a40_0 *)sub_143c37400(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142d06a40(v1, a2); return;
}
