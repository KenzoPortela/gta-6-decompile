#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141477250.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef630.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_141477560.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_141477250(struct class_14671a1e0 *a1)
{
    struct s_141477250_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    void *v6, *v7;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_80[48];
    uint8_t local_50[16];

    if (a1->f0x4c_32 != 0 || a1->f0x1e6_8 != 0) {
        return;
    }
    v1 = (struct s_141477250_32 *)sub_141477370(a1->f0x30_32);
    if (v1 == NULL) {
        return;
    }
    a1->f0x34_32 = v1->f0x0_32;
    if (v1->f0xc_32 == 0) {
        return;
    }
    local_a0 = (uint64_t)&a1->f0x48_32;
    v2 = 0;
    v3 = 0;
    for (;;) {
        sub_1414773b0(((struct s_1400910d0_0 *)(local_98)), ((struct s_14000bb80_33 *)(v1->f0x10_64 + v2)));
        v4 = a1->f0x4c_32;
        if (v4 == a1->f0x48_32) {
            sub_1409ef630(((struct s_140058f30_0 *)(local_a0)), (v4 < 2 ? 1 : v4 >> 1) + v4);
            v5 = a1->f0x4c_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)a1->f0x50_64;
        a1->f0x4c_32 = v5 + 1;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 88;
            sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v7)), ((struct s_1409ef5a0_0 *)(local_98)));
            *(uint128_u *)(((char *)(v7)) + 56) = *(uint128_u *)&local_80[32];
            sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v7)) + 72)), ((struct s_1400095e0_32 *)(local_50)));
        }
        sub_140bfec60(((struct s_140058f30_0 *)(local_50)));
        ((struct class_14655d110 *)((struct class_14655d110 *)local_80))->dtor();
        v3 = v3 + 1;
        v2 = v2 + 48;
        if (v3 >= v1->f0xc_32) break;
    }
    return;
}

uint64_t sub_141477370(uint32_t a1)
{
    struct s_140b1ed80_0 *v1;
    struct s_141477370_32 *v2;

    v1 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
    v2 = (struct s_141477370_32 *)sub_140b1ed80(v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_143339950(((struct s_140080e00_33 *)(v1)), v2->f0x14_32)));
}

struct s_1414773b0_0 *sub_1414773b0(struct s_1414773b0_0 *a1, struct s_1414773b0_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v7, *v8;
    uint64_t v3, v4, v6;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_80[48];
    uint8_t local_50[16];

    sub_1414774c0(((struct s_1409ef420_0 *)(a1)), ((struct s_1414774c0_1 *)(a2)));
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 56)), 0);
    *(uint128_u *)&a1->f0x48_32 = 0;
    v1 = a2->f0x24_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x28_64;
    v3 = (uint64_t)v1 << 3;
    local_a0 = (uint64_t)&a1->f0x48_32;
    v4 = 0;
    do {
        sub_1414773b0(((struct s_1400910d0_0 *)(local_98)), ((struct s_14000bb80_33 *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v5 = a1->f0x4c_32;
        if (v5 == a1->f0x48_32) {
            sub_1409ef630(((struct s_140058f30_0 *)(local_a0)), (v5 < 2 ? 1 : v5 >> 1) + v5);
            v6 = a1->f0x4c_32;
        } else {
            v6 = v5;
        }
        v7 = (void *)a1->f0x50_64;
        a1->f0x4c_32 = v6 + 1;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint64_t)(uint32_t)v6 * 88;
            sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v8)), ((struct s_1409ef5a0_0 *)(local_98)));
            *(uint128_u *)(((char *)(v8)) + 56) = *(uint128_u *)&local_80[32];
            sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v8)) + 72)), ((struct s_1400095e0_32 *)(local_50)));
        }
        sub_140bfec60(((struct s_140058f30_0 *)(local_50)));
        ((struct class_14655d110 *)((struct class_14655d110 *)local_80))->dtor();
        v4 = v4 + 8;
    } while (v3 != v4);
    return a1;
}

struct s_1414774c0_0 *sub_1414774c0(struct s_1414774c0_0 *a1, struct s_1414774c0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = a2->f0xa_16;
    a1->f0x10_32 = 0;
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)a1 + 24)))->ctor_3(a2->f0x8_8, 0);
    sub_141477560(a1);
    return a1;
}
