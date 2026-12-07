#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c0590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/task/ai_140d2e600.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e660.h"
#include "americas/src/sub_story/game/task/ai_1428408c0.h"
#include "americas/src/sub_story/game/audio/audio_14286be30.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143694060.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"

int32_t class_14649e920::vf50(struct s_1436c0590_1 *a2)
{
    struct s_1436c0590_32 *v1;
    struct s_1436c0590_33 *v2;
    struct s_140d2e600_1 *v3;
    struct s_14501bb20_0 *v4;
    struct s_1436c0590_34 *v5;
    struct s_1436c0590_35 *v6;
    struct s_1436c0590_36 *v7;

    if ((a2->f0x72_8 & 2) == 0) {
        if (a2->f0x38_64 == 0) {
            return 55;
        }
    }
    if ((uint8_t)sub_14286be30() == 0) {
        return 180;
    }
    v1 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_140bc3240(v1->f0xbf4_32, ((void *)(v1->f0xbf8_64)), 0xa549d9fc) != 0) {
        return 380;
    }
    v2 = (struct s_1436c0590_33 *)a2->f0x0_64;
    v3 = (struct s_140d2e600_1 *)a2->f0x38_64;
    if ((uint8_t)sub_140d2e5b0(v2, v3) != 0) {
        return 125;
    }
    if ((uint8_t)sub_1428408c0(v2, v3) != 0) {
        return 125;
    }
    if ((uint8_t)sub_140d2e600(v3, v2) != 0) {
        return 125;
    }
    if ((uint8_t)sub_140d2e660(v3, v2) != 0) {
        return 125;
    }
    v4 = (struct s_14501bb20_0 *)a2->f0x10_64;
    if (v4 == NULL) {
        return 315;
    }
    if ((uint8_t)sub_14501bb20(v4, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
        return 315;
    }
    v5 = (struct s_1436c0590_34 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v5 != NULL) {
        v6 = (struct s_1436c0590_35 *)v5->f0x10c0_64;
        if (v6 != NULL) {
            v7 = (struct s_1436c0590_36 *)v6->f0x10_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_143622e40(((struct s_140001140_16 *)(v7->f0x18_64))) != 0) {
                    return 180;
                }
            }
        }
    }
    return 1;
}
