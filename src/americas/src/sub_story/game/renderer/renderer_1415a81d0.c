#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/audio/audio_1450c10f0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/network/network_1452dd1d0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int8_t sub_1415a81d0(struct s_1415a81d0_0 *a1)
{
    uint32_t v1;
    struct s_1415a81d0_32 *v2;
    uint64_t v3;

    if ((uint8_t)sub_1450c10f0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1402fae00(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1415a81d0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_144fc6490(v2->f0x5c_32) == 0) {
        if ((uint8_t)sub_1415a8240(v1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1415a82b0(v1) == 0) {
        if ((uint8_t)sub_144e72d10(v2) == 0) {
            v3 = sub_1452efd70(v1);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

int8_t sub_1415a8240(uint32_t a1)
{
    struct s_1415a8240_32 *v1;
    uint64_t v2, v4;
    struct s_1415a8240_33 *v3;

    v1 = (struct s_1415a8240_32 *)sub_144dc1e80(a1);
    if (v1 != NULL) {
        v2 = sub_1452dd1d0(v1->f0xc4_32, v1->f0xc8_64);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    } else {
        v3 = (struct s_1415a8240_33 *)sub_144dc1e60(a1);
        if (v3->f0x4_32 != 0) {
            return 1;
        }
    }
    v4 = sub_144eb3780(a1);
    if (v4 != 0) {
        v3 = (struct s_1415a8240_33 *)sub_1450e5570(v4 + 64);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1415a82b0(uint32_t a1)
{
    struct s_1415a82b0_32 *v1;
    struct s_1415a82b0_33 *v2;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = (struct s_1415a82b0_32 *)sub_144db7a10(a1);
    v2 = (struct s_1415a82b0_33 *)sub_144eb34d0(a1);
    v3 = sub_14528e7f0(a1);
    if ((uint8_t)v3 != 0) {
        v4 = 0;
    } else if (v1 == NULL) {
        v4 = 1;
    } else {
        v4 = (v1->f0x222_8 & 1) == 0;
    }
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = ((v2->f0x10_8 & 2) >> 1) & v4;
    }
    return v5;
}
