#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int32_t sub_1457d2eb0(uint32_t a1, uint32_t a2)
{
    struct s_1457d2eb0_32 *v1;
    uint32_t v2;
    struct s_1457d2eb0_33 *v3;
    uint64_t v4, v5;
    void *v6;
    float v7;
    uint32_t local_3c;

    v1 = (struct s_1457d2eb0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x2678_64 == 0 || v1->f0x2680_64 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1457d2eb0_33 *)v1->f0x2688_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x30_32;
        }
    }
    v4 = sub_144eea730(v1, 0, 0);
    v5 = (uint32_t)v4;
    if ((uint8_t)a2 != 0) {
        if ((v2 != 8192 && v2 != 4096) || (uint8_t)v4 != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    } else {
        if ((uint8_t)sub_144eea730(v1, 1, 1) != 0) {
            return v5;
        }
        v6 = (void *)v1 + 5296;
        if ((uint8_t)sub_144e2caf0(v6) == 0) {
            return 0;
        }
        if ((v1->f0x170_32 & 0x800) != 0) {
            return 0;
        }
        local_3c = 0;
        if ((uint8_t)sub_140af11b0((void *)v1 + 8144, &local_3c) != 0) {
            v7 = as_f32(local_3c) + 0.25f;
            v5 = v7 > as_f32((uint32_t)sub_140705220(v6));
            return v5;
        }
    }
    return 0;
}
