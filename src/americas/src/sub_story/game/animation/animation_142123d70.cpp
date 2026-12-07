#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142123d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"

int8_t class_1466854c0::vf73(struct s_140001440_32 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;

    if (a3 == 1) {
        return 0;
    }
    if ((this->f0x6d_8 & 4) == 0) {
        return 0;
    }
    v1 = (void *)this->f0x8_64;
    if ((uint8_t)sub_1453597b0(v1, 22) == 0) {
        if ((uint8_t)sub_1453597b0(v1, 21) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1453597b0(v1, 2) == 0 && (*(uint8_t *)(this->f0x48_64 + 74) & 0x40) == 0) {
            return 0;
        }
    }
    v2 = ((uint64_t)(sub_1450a16e0(a2->f0x9c_32)));
    if (v2 != 0) {
        v3 = sub_140abf950(((void *)(v2)));
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}
