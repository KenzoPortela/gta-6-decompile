#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439c19f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140999a20.h"
#include "americas/src/sub_story/game/task/ai_140999a30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cc30.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/animation/animation_141a44bc0.h"
#include "americas/src/sub_story/game/peds/peds_141fcc290.h"
#include "americas/src/sub_story/game/animation/animation_141fcc390.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_143990d60.h"
#include "americas/src/sub_story/game/peds/peds_143990e00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"

__regs_t sub_1439c19f0(struct s_1439c19f0_0 *a1, struct s_1439c19f0_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1439c1aa0_0 *v2;
    struct s_1439c19f0_32 *v3;
    uint64_t v4, v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1439c1aa0_0 *)sub_1451dc370(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_1439c19f0_32 *)sub_141a44c00(v1);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    sub_141fcc290(v3);
    sub_141fcc390(v3->f0x8_64);
    v4 = sub_1409d3e70(0x6421b43a, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!((a1->f0x5_8 & 1) != 0), 0)) {
        return __tailcall(sub_140999a30(a1, 2));
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_1439c1aa0)(v2,   &xmm0);
    if ((uint8_t)v5 == 0) {
        v2 = (struct s_1439c1aa0_0 *)sub_144e23920(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 != 0 || (uint8_t)v4 != 1) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        return __tailcall(sub_140999a20(a1));
    }
    return __tailcall(sub_140999a30(a1, 2));
}

int32_t sub_1439c1aa0(struct s_1439c1aa0_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint64_t v2, v9, v10;
    uint32_t v7;
    struct s_1439c1aa0_32 *v8;
    uint8_t local_40[8];

    v1 = (void *)a1 + 440;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_140bb2ad0(v1) != 0) {
        if (a1->f0x340_64 != 0) {
            v3 = (void *)a1 + 232;
            sub_14099b200(v3);
            v4 = (void *)a1 + 336;
            sub_14099b200(v4);
            v5 = (void *)a1 + 456;
            a1->f0xe0_64 = a1->f0x1c0_64;
            sub_143990e00(v3, v5);
            v6 = (void *)a1 + 560;
            sub_143990e00(v4, v6);
            sub_14099b200(v5);
            sub_14099b200(v6);
            a1->f0x1c0_64 = 0;
        }
    }
    v7 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_144e23920(v7) != 0) {
        if ((uint8_t)sub_1431ad510(a1->f0xe0_32) != 0) {
            sub_1439c1c50(a1);
            sub_143990d60(a1, __noarg, __noarg);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    v8 = (struct s_1439c1aa0_32 *)sub_1450bcca0(v7);
    if (v8 == NULL) {
        v9 = 0x3600000000;
        v10 = 0x89d0343a;
    } else if ((uint8_t)sub_1431ad510(v8->f0xe4_32) == 0) {
        v9 = 0x3600000000;
        v10 = 0x89d0343a;
    } else {
        v10 = v8->f0xe4_64;
        v9 = v10 & 0xffffffff00000000;
    }
    sub_1402f0750(a1->f0x3f0_64, 0x7c0ef539);
    a1->f0x340_64 = 0;
    sub_14099b200((void *)a1 + 456);
    sub_14099b200((void *)a1 + 560);
    a1->f0x1c0_64 = (uint32_t)v10 | v9;
    sub_140bb2b60(a1->f0x8_64, (uint32_t)v10, (void *)a1 + 832, local_40);
    sub_140c6cc30(v1, a1->f0x340_64, 0);
    return 0;
}

void sub_1439c1c50(void *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_1450bea70(1, 0);
    sub_140d85c60(a1, 0, (uint32_t)v1, 0);
    v2 = sub_1450bea70(1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_140d85c60(a1, 1, (uint32_t)v2, 0);
    v3 = sub_1450bea70(1, (__clobbered_rdx & 0xffffffffffffff00) | 2);
    sub_140d85c60(a1, 2, (uint32_t)v3, 0);
    v4 = sub_1450bea70(1, (__clobbered_rdx & 0xffffffffffffff00) | 3);
    sub_140d85c60(a1, 3, (uint32_t)v4, 0); return;
}
