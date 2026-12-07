#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14204b860.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1463573a0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v6;
    struct s_14204b860_33 *v2;
    int32_t v3;
    uint64_t v4, v7;
    struct s_14204b860_35 *v5;

    if (sub_144f01370(a2, 0, 1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_14204b860_33 *)sub_144da10f0(v1);
    if ((v2->f0x3c5_8 & 2) == 0) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x1690000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 0;
        }
    }
    v5 = (struct s_14204b860_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 361);
    if (v5 == NULL) {
        return 0;
    }
    v6 = this->f0x10_32;
    if (v6 != -1) {
        v7 = ((uint64_t)(sub_144e6ea00(a2, v6)));
        if (v7 == 0) {
            return 0;
        }
        if (v7 != ((uint64_t)(sub_144f3a220(v5->f0x418_32)))) {
            return 0;
        }
    }
    return sub_140afc100(v5);
}
