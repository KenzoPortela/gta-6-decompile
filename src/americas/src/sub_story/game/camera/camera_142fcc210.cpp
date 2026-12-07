#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcc210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/camera/camera_142fcc120.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1463b4e50::vf9(struct s_142fcc210_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142fcc210_32 *v2;
    uint64_t v3;
    struct s_140cebb50_0 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if (this->f0x1c_8 != 0) {
        return v1;
    }
    if (this->f0x8_8 != 1) {
        v2 = (struct s_142fcc210_32 *)sub_14134d000(a2);
    } else {
        v2 = (struct s_142fcc210_32 *)a2->f0x28_64;
    }
    if (v2 == NULL) {
        return v1;
    }
    v3 = a2->f0x18_64;
    if ((v3 >> 59) & 1) {
        a2->f0x18_64 = v3 & 0xf7ffffffffffffff;
    } else {
        v4 = (struct s_140cebb50_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1640))), 298);
        if (v4 == NULL) {
            return v1;
        }
        if ((uint8_t)sub_142b4ce00(v4) == 0) {
            return v1;
        }
    }
    return 0;
}
