#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e8fa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/peds/peds_142dbc8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2d60.h"

void sub_145e8fa00(struct s_140b436b0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6;
    struct s_145e8fa00_32 *v2;
    uint128_t v3;
    struct s_142dbc990_3 *v4;
    bool v5;
    uint64_t v7;
    void *v8;
    uint8_t local_38[16];

    v1 = a5;
    if ((uint8_t)sub_140b436b0(a1, 4) == 0) {
        return;
    }
    v2 = (struct s_145e8fa00_32 *)sub_141b61240(a1);
    if (a3 > 2) {
        return;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_u *)a2;
    if (v3 != 0) {
        *(uint64_u *)local_38 = v3;
        *(uint64_u *)&local_38[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_142dbc990_3 *)sub_1407ba630(local_38);
        }
    } else {
        v4 = NULL;
    }
    v5 = v4 != NULL;
    v6 = a4 == 0 ? a4 : (v5 ? a4 : a4 | 4);
    if (((uint8_t)v6 & 4) == 0 || (v6 & 0x18) == 0) {
        v7 = v6;
    } else {
        if (!v5) {
            return;
        }
        v7 = a4 & 0xfffffffb;
    }
    if (((uint32_t)v7 & 0xfffffffb) != 0) {
        sub_142dbc990(v2, a3, v7, v4, v1 + 1);
        v8 = (void *)v2->f0x4c0_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_144ca2d60(v8) == 0) {
                sub_141627d30(v2); return;
            }
        }
    }
    return;
}
