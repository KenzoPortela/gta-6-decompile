#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/system/system_140333b30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

int8_t sub_140333a20(uint64_t a1, struct s_140333a20_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_140333a20_32 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    int32_t v5;

    if ((uint8_t)sub_144ed25d0(a3) != 0) {
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    if (v2 == NULL || a2 == NULL) {
        return 0;
    }
    v3 = sub_14523a4d0(v1);
    v4 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)sub_144ed25d0(v4) == 0 && v2->f0x1c8_32 - 3 >= 2) {
            if ((uint8_t)sub_140333b30(a1) == 0) {
                return 0;
            }
        }
        v5 = a2->f0x1c8_32;
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 < (int32_t)v2->f0x1c8_32);
    }
    v6 = sub_144da6540(v4);
    if (v6 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v6 + 1137) != 1) {
        return 0;
    }
    v7 = sub_144ead9e0(a2->f0x264_32);
    if ((uint8_t)v7 != 0) {
        v7 = sub_144e92640(sub_144da10f0(a3) + 288, 130);
        if ((uint32_t)v7 == -1) goto L_b15;
    }
    v7 = (v7 & 0xffffffffffffff00) | 1;
    if ((int32_t)a2->f0x1c8_32 < (int32_t)v2->f0x1c8_32) {
        return v7;
    }
L_b15:
    if (*(uint8_t *)(v6 + 1136) == 1) {
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if ((int32_t)a2->f0x1c8_32 <= (int32_t)v2->f0x1c8_32) {
            return v7;
        }
    }
    return 0;
}
