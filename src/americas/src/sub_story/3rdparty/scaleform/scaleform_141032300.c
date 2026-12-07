#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

uint64_t sub_141032300(struct class_1463ba0c0 *a1, struct s_141032300_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_15;
    uint32_t local_14;

    if (a2 == NULL) {
        return 2;
    }
    if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
        return 2;
    }
    local_14 = 1;
    local_15 = 1;
    if ((uint8_t)sub_1410323c0(&local_14, a2, a1->f0x10_64, &local_15) == 0) {
        v1 = 3;
    } else {
        v2 = local_14;
        if (v2 != 4) {
            if (v2 == 2) {
                return 4;
            }
            if (v2 - 5 > 1) {
                if (v2 != 3) {
                    v1 = 2;
                } else {
                    v1 = 8;
                }
            } else {
                v1 = ((uint64_t)(a1->f0x360_64 != 0) << 2) + 3;
            }
        } else {
            v1 = 5;
        }
    }
    return v1;
}
