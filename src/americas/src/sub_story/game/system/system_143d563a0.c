#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d563a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_143d562d0.h"
#include "americas/src/sub_story/game/system/system_143d56300.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"

int32_t sub_143d563a0(struct s_143d563a0_0 *a1)
{
    int16_t v1;
    struct s_143d563a0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x10_32;
    if (v1 > -1) {
        return (uint32_t)(uint16_t)v1 >> 15;
    }
    v2 = (struct s_143d563a0_32 *)sub_145299800(a1->f0x8_64 & 0xfffffffffffffff0, 1, 1);
    if (v2 == NULL) {
        return (uint32_t)(uint16_t)v1 >> 15;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v3) == 0) {
        if ((uint8_t)sub_144f988c0(v3) == 0) {
            if ((uint8_t)sub_144e23920(v3) == 0) {
                return (uint32_t)(uint16_t)v1 >> 15;
            }
        }
        sub_143d56300(a1, 0, 0);
    }
    return (uint32_t)(uint16_t)v1 >> 15;
}
