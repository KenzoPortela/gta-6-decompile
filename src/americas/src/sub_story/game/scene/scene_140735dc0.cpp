#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int32_t class_1462f7170::vf108(uint64_t a2, uint8_t a3, uint128_t a4)
{
    struct s_140735dc0_32 *v1;

    v1 = (struct s_140735dc0_32 *)sub_144e63d10(this->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140735df0(v1->f0x8_64, (uint8_t)v1->f0x234_32, a3, a4);
}

int8_t sub_140735df0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_140735df0_32 *v3;
    uint8_t v5, v6;
    struct s_140735df0_33 *v7;
    uint128_t v8;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = a1 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 236) & 0x40) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140735df0_32 *)sub_144fa1860(v2);
    v4 = sub_144ef6280(v2);
    if (v3 == NULL || (v3->f0xe69_8 & 8) == 0) {
        if (v4 == 0) {
            v5 = 0;
        } else if ((*(uint8_t *)(v4 + 106) & 8) != 0) {
            v5 = 1;
        } else {
            v5 = (*(uint8_t *)(v4 + 246) & 8) >> 3;
        }
    } else {
        v5 = 1;
    }
    if (((uint8_t)a2 & 0x40) != 0) {
        v6 = 1;
    } else {
        v7 = ((struct s_140007340_32 *)(*(ptr_u *)(v1 + 56)));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = (v7->f0x18_8 & 0x40) >> 6;
        }
    }
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        if ((v6 | v5 | ((uint8_t)sub_1451ed070() ^ 1)) != 0) {
            return 0;
        }
    } else if ((v5 | v6) != 0) {
        return 0;
    }
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 21) & 1) != 0 || (*(uint8_t *)(v4 + 161) & 1) != 0) goto L_140735ed5;
    }
    if ((*(uint32_u *)(v1 + 232) & 0x380000) != 0x180000) {
        return 0;
    }
L_140735ed5:
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, local_38);
    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_38, *(uint32_u *)&local_38[4], __noarg, a4,   &v8);
    if (*(float_u *)&local_38[8] > as_f32((uint32_t)v8) + -10.0f) {
        return 1;
    }
    return 0;
}
