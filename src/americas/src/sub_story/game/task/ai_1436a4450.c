#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140113a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int32_t sub_1436a4450(struct s_1436a4450_0 *a1, struct s_1436a4450_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_1436a4450_32 *v6;
    void *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 141) & 0x40) != 0 || (*(uint8_t *)(v2 + 281) & 0x40) != 0) {
            return rsi;
        }
    }
    v3 = sub_1407a9930(v1);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return rsi;
    }
    v4 = sub_1436a4560(a1, a2);
    v5 = (uint8_t)sub_1400825f0(a2);
    if (((uint8_t)v4 | v5) != 1) {
        rsi = 0;
        return rsi;
    }
    if (v5 == 0) {
        return rsi;
    }
    v6 = (struct s_1436a4450_32 *)sub_1452a8db0(a2, a1, 0);
    if (v6 == NULL || v6->f0xb224_32 != 0) {
        v7 = (void *)a1 + 112;
        local_58 = *(uint128_t *)v7;
        sub_144dc3790(&local_58, local_38);
        if ((uint8_t)sub_1451ac800(0, a1->f0x9c_32, 0x1ffff, local_38) != 0) {
            return rsi;
        }
        local_68 = *(uint128_t *)v7;
        sub_144dc3790(&local_68, local_48);
        if ((uint8_t)sub_1451ac800(4, a1->f0x9c_32, 0x1ffff, local_48) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

int32_t sub_1436a4560(struct s_140493a30_0 *a1, struct s_1436a4560_1 *a2)
{
    struct s_144fbfe40_0 *v1;
    uint64_t v2;

    v1 = (struct s_144fbfe40_0 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144fbfe40(v1, a1, 1, 1, 1);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = sub_140113a60(a2, a1);
    if ((uint8_t)v2 == 0) {
        return sub_145125430(a2, a1, 0);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
