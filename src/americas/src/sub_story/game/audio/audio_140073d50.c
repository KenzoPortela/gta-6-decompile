#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073d50.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/task/ai_144ff6750.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

int8_t sub_140073d50(struct s_140073d50_0 *a1)
{
    uint32_t v1, v3, v8;
    struct s_140073d50_33 *v2;
    struct s_140073d50_34 *v4;
    struct s_140073d50_35 *v5;
    struct s_140073d50_32 *v6, *v7;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144edc1d0(v1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144f399e0(v1) != 0) {
        return 1;
    }
    v2 = (struct s_140073d50_33 *)a1->f0x20_64;
    if ((uint8_t)sub_1451f9a70(v2->f0x50_64) != 0) {
        return 1;
    }
    if (sub_144e8f430((void *)v2 + 16, *(uint32_u *)&g_14999ec04) != 0) {
        return 1;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_140073e80(v3) != 0) {
        return 1;
    }
    v4 = (struct s_140073d50_34 *)sub_144eaa5c0(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_140073d50_35 *)v4->f0x1f08_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x11c9_8) != 0 || v5->f0x760_32 != 0) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_144eaa610(v3) != 0) {
        return 1;
    }
    if ((a1->f0x37_8 & 1) != 0) {
        return 1;
    }
    v6 = (struct s_140073d50_32 *)sub_144e98ba0(v3);
    if (v6 == NULL || (v6->f0xe8_8 & 1) == 0) {
        if ((uint8_t)sub_144efcdd0(v3) != 0) {
            return 1;
        }
        v7 = (struct s_140073d50_32 *)sub_144dd11e0(v3);
        if (v7 != NULL) {
            v8 = v7->f0x308_32;
            if (((uint8_t)v8 & 1) != 0) {
                return 1;
            }
            if (((v8 & 2) | (v7->f0x304_32 & 0x1080)) != 0) {
                return 1;
            }
        }
        return sub_144ff6760(v3);
    }
    return 1;
}

int8_t sub_140073e80(uint32_t a1)
{
    struct s_140073e80_32 *v1;
    uint8_t v2;

    v1 = (struct s_140073e80_32 *)sub_144e98ba0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_8;
    } else {
        v2 = 0;
    }
    return v2 & 1;
}
