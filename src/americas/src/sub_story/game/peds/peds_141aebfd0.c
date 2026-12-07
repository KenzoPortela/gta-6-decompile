#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141aebfd0(uint32_t a1)
{
    sub_141aec000(a1, 0); return;
}

void sub_141aebfe0(struct s_141aec0b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_141aec0b0(a1);
    sub_141aec700(a1, (uint32_t)v1); return;
}

__regs_t sub_141aec000(uint32_t a1, uint32_t a2)
{
    uint128_t xmm0;
    void *v1, *v2, *v4;
    struct s_1402191e0_0 *v3;

    v1 = (void *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (void *)sub_144e6ea40(a1);
    if (v2 != NULL) {
        v3 = (struct s_1402191e0_0 *)sub_144e6e9f0(v2);
        sub_1402191e0(v3, 0xdc64675f);
        sub_1402191e0(v3, 0xf35a04b9);
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return __tailcall(sub_140c5aec0(v2, 0xff029ec5, 1, a2));
        }
        v4 = v1 + 8144;
        sub_140fc8c50(v4);
        return __tailcall(sub_140437dc0(v4));
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

int32_t sub_141aec0b0(struct s_141aec0b0_0 *a1)
{
    uint32_t v1, v2, v3;

    if ((a1->f0x500_8 & 1) != 0) {
        v1 = (uint8_t)sub_14199f3b0(a1);
        return v1;
    }
    v2 = a1->f0x408_32;
    v3 = a1->f0x40c_32;
    if (__builtin_expect(!!((uint8_t)sub_141354a50(v2, v3) != 0), 0)) {
        return 3;
    }
    if (__builtin_expect(!!((uint8_t)sub_141aec190(v2, v3) != 0), 0)) {
        return 4;
    }
    if (__builtin_expect(!!((uint8_t)sub_141aec1d0(v2, v3) != 0), 0)) {
        return 5;
    }
    if ((uint8_t)sub_141aec150(v2, v3) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1430ac460(v2, v3) != 0), 0)) {
        return 1;
    }
    v1 = (uint8_t)sub_14199f3b0(a1);
    return v1;
}

int8_t sub_141aec150(uint32_t a1, uint32_t a2)
{
    struct s_141aec150_32 *v1;
    struct s_141aec150_33 *v2;

    v1 = (struct s_141aec150_32 *)sub_1416689b0(a1);
    if (v1 != NULL) {
        if ((v1->f0x51_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = (struct s_141aec150_33 *)sub_141354a90(a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x51_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141aec190(uint32_t a1, uint32_t a2)
{
    struct s_141aec190_32 *v1;
    struct s_141aec190_33 *v2;
    uint8_t v3;

    v1 = (struct s_141aec190_32 *)sub_141668050(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x50_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = (struct s_141aec190_33 *)sub_141354a90(a2);
    if (v2 != NULL) {
        v3 = 1;
        if (__builtin_expect(!!((v2->f0x50_8 & 1) != 0), 0)) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_141aec1d0(uint32_t a1, uint32_t a2)
{
    struct s_141aec1d0_32 *v1;
    struct s_141aec1d0_33 *v2;
    uint8_t v3;

    v1 = (struct s_141aec1d0_32 *)sub_1416689b0(a1);
    if (__builtin_expect(!!(v1 == NULL || (int8_t)v1->f0x50_8 >= 0), 1)) {
        v2 = (struct s_141aec1d0_33 *)sub_141354a90(a2);
        if (v2 != NULL) {
            v3 = 1;
            if ((int8_t)v2->f0x50_8 <= -1) {
                return v3;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
