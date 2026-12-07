#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef630.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_141477560.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_1409ef2b0(uint32_t a1, struct s_1409ef320_1 *a2, struct s_1409ef470_0 *a3)
{
    uint64_t v1, v2;
    uint8_t local_88[24];
    uint8_t local_70[48];
    uint8_t local_40[16];

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 56;
        for (;;) {
            sub_1409ef320(((struct s_1400910d0_0 *)(local_88)), a2);
            sub_1409ef470(a3, ((struct s_1409ef5a0_0 *)(local_88)));
            sub_140bfec60(((struct s_140058f30_0 *)(local_40)));
            ((struct class_14655d110 *)((struct class_14655d110 *)local_70))->dtor();
            a2 = ((struct s_1402da0c0_55 *)(((char *)((void *)a2)) + 56));
            v2 = v1 - 56;
            if (v1 == 56) break;
            v1 = v2;
        }
    }
    return;
}

struct s_1409ef320_0 *sub_1409ef320(struct s_1409ef320_0 *a1, struct s_1409ef320_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    void *v6, *v7;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_80[48];
    uint8_t local_50[16];

    sub_1409ef420(((struct s_1409ef420_0 *)(a1)), ((struct s_1409ef420_1 *)(a2)));
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 56)), 0);
    *(uint128_u *)&a1->f0x48_32 = 0;
    v1 = a2->f0x2c_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = a2->f0x30_64;
    local_a0 = (uint64_t)&a1->f0x48_32;
    v3 = (uint64_t)v1 * 56;
    do {
        sub_1409ef320(((struct s_1400910d0_0 *)(local_98)), ((struct s_1402da0c0_55 *)(v2)));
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
        v2 = v2 + 56;
        v3 = v3 - 56;
    } while (v3 != 0);
    return a1;
}

struct s_1409ef420_0 *sub_1409ef420(struct s_1409ef420_0 *a1, struct s_1409ef420_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = a2->f0x18_64;
    a1->f0x10_32 = 0;
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)a1 + 24)))->ctor_3(a2->f0x10_8, 0);
    sub_141477560(a1);
    return a1;
}

void sub_1409ef470(struct s_1409ef470_0 *a1, struct s_1409ef5a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1409ef630(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 88;
    sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v4)), a2);
    *(uint128_u *)(((char *)(v4)) + 56) = *(uint128_u *)(((char *)((void *)a2)) + 56);
    sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v4)) + 72)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 72))); return;
}
