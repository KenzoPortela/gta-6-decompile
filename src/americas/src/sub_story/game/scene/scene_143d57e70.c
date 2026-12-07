#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d57e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int8_t sub_143d57e70(struct s_143d57e70_0 *a1, uint32_t a2)
{
    struct s_143d57e70_32 *v1;
    uint32_t v2;
    struct s_145234b10_0 *v3;
    uint64_t v4;

    v1 = (struct s_143d57e70_32 *)sub_1452f71a0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 4) != 0 || ((v1->f0x14_32 & 0x14) | (v2 & 0x10)) != 0) {
            return 0;
        }
    }
    v3 = (struct s_145234b10_0 *)sub_144dd7540(a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_145234ca0(v3, 0) != 0) {
            if (sub_145234b10(v3) == (uint64_t)a1) {
                return 0;
            }
        }
    }
    v4 = sub_144efb5e0(a1->f0x20_64, a1->f0xfa_8);
    return (uint8_t)v4 ^ 1;
}
