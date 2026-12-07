#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344ef30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_14344ef30(struct class_146409f00 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14344ef30_32 *v3;

    v1 = sub_144da4370(a1->f0x5fc_16);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_14344ef30_32 *)sub_140d90cb0((void *)a1 + 1472);
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1452fec40(v3->f0xd0_32, v3->f0x1e0_64, 0) != 0) {
        if ((uint8_t)sub_140551a30(v3, 0) != 0) {
            if ((uint8_t)sub_141796780(a1) == 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
