#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc4780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425243d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int8_t sub_141cc4780(struct s_141cc4780_0 *a1, struct s_141cc4780_1 *a2, struct s_141cc4780_2 *a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6, v9;
    struct s_144edb730_0 *v3;
    struct s_141cc4780_35 *v8;

    if (a1 == NULL) {
        if (a3 == NULL) {
            return 0;
        }
    } else {
        if (a3 == NULL) {
            return 0;
        }
        if ((*(uint32_u *)(a1->f0x10_64 + 848) & 0x8000) != 0) {
            return 0;
        }
    }
    if (*(uint32_u *)(*(uint64_u *)(a3->f0x28_64 + 16) + 752) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 29) & 0x40) != 0 || (*(uint8_t *)(v2 + 169) & 0x40) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144edb730_0 *)sub_144fa1860(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144edb730(v3, 55) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edb730(v3, 3) == 0) {
        if ((uint8_t)sub_1450e1330(a3, 10) == 0) {
            return 0;
        }
    }
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v4) != 0) {
        v5 = v4;
    } else if ((uint8_t)sub_144edb730(v3, 56) == 0) {
        v5 = a2->f0x9c_32;
    } else {
        v6 = sub_1450e1330(a3, 4);
        v7 = a2->f0x9c_32;
        if ((uint8_t)v6 == 0) {
            v5 = v7;
        } else {
            v8 = (struct s_141cc4780_35 *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(v7, 4);
            if (v8 == NULL) {
                v5 = v7;
            } else {
                if ((uint32_t)sub_1425243d0(v8->f0x1488_64, v8->f0x1490_16) == 1) {
                    return 0;
                }
                v5 = v7;
            }
        }
    }
    if (sub_144e58980(v5) == 0) {
        v9 = sub_144ed25d0(v5);
        return (uint8_t)v9 ^ 1;
    }
    return 0;
}
