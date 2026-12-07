#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ab70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_140956e70.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14203ab70(struct s_14203ab70_0 *a1, struct s_14203ab70_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14203ab70_32 *v4;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 48) & 2) != 0 || (*(uint8_t *)(v2 + 188) & 2) != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = sub_144fa1860(v1);
    if (v2 != 0 && (*(uint8_t *)(v2 + 3661) & 0x40) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1405e3080(v1) != 0) {
        v3 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v3) != 0) {
            v4 = (struct s_14203ab70_32 *)sub_1404f56c0(a1->f0x20_64, v3);
            if (v4 != NULL) {
                v2 = v4->f0x10_64;
                if ((*(uint8_t *)(v2 + 862) & 8) == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v2 = sub_140dbcb30(a2, a1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return sub_140956e70(a1, a2);
}
