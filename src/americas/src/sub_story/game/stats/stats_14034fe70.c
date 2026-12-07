#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/peds/peds_1431cb9e0.h"
#include "americas/src/sub_story/game/peds/peds_14399aee0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

void sub_14034fe70(struct s_14034fe90_0 *a1)
{
    sub_14034feb0(a1);
    sub_14034fe90(a1); return;
}

void sub_14034fe90(struct s_14034fe90_0 *a1)
{
    sub_14034ff60((void *)a1 + 168, a1->f0x8_64 & 0xfffffffffffffff0, (uint16_t)a1->f0x10_32); return;
}

void sub_14034feb0(struct s_14034feb0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    sub_14034ff10(a1, 0);
    if ((a1->f0x5c_8 & 2) != 0) {
        sub_145461e90(a1->f0x8_64 & 0xfffffffffffffff0, 1, 0); return;
    }
    v1 = sub_144ffea40(a1->f0x54_32);
    v2 = a1->f0x68_8;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (v2 == 0) {
            sub_1451f2f80(a1->f0x8_64 & 0xfffffffffffffff0); return;
        }
    } else if (v2 != 0) {
        sub_145461e90(a1->f0x8_64 & 0xfffffffffffffff0, 1, 0); return;
    }
    return;
}

int32_t sub_14034ff10(struct s_14034ff10_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a2 == 0) {
        v2 = a1->f0x64_32;
        if (v2 != 0) {
            if (v1 - v2 <= 1999) {
                return (uint64_t)v1;
            }
        }
    }
    a1->f0x64_32 = v1;
    v3 = sub_14034ffe0(a1->f0x8_64);
    a1->f0x68_8 = v3;
    return v3;
}

void sub_14034ff60(struct s_14034ff60_0 *a1, struct s_14034ff60_1 *a2, uint16_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x4_8 == 1), 0)) {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_38);
        v1 = a1->f0x0_32;
        local_48 = v_fmul32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), local_38);
        v2 = sub_1431cb9e0(&local_48, v1, a3);
        sub_14399aee0(a1, a2, (uint8_t)v2);
    }
    return;
}

int32_t sub_14034ffe0(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v6, v8;
    struct s_14034ffe0_32 *v4;
    uint16_t v5;
    struct s_14034ffe0_33 *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v2 + 48) != 3) {
        return v1;
    }
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_14034ffe0_32 *)sub_144e23bb0(v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) != 0) {
            v5 = v4->f0x22_16;
            if (v5 != 0) {
                v6 = sub_144f1b9b0(v5);
                if (v6 != 0 && (*(uint8_t *)(v6 + 55) & 2) != 0 && (*(uint8_t *)(v6 + 47) & 0x20) != 0) {
                    return v1;
                }
            }
        }
    }
    v7 = (struct s_14034ffe0_33 *)sub_144e63cf0(*(uint64_u *)(v2 + 32), v3);
    if (__builtin_expect(!!(v7 != NULL && v7->f0x11_8 != 1), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v3) != 0) {
        return 0;
    }
    v8 = sub_144ef6280(v3);
    if (v8 == 0) {
        return v1;
    }
    if ((*(uint8_t *)(v8 + 23) & 2) == 0 && (*(uint8_t *)(v8 + 163) & 2) == 0) {
        return v1;
    }
    return 0;
}
