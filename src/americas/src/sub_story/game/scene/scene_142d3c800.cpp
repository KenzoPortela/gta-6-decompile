#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d3c800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_142d3c170.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t class_1463725b0::vf38(uint64_t a2, struct s_140004ce0_1 *a3)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v4;
    struct s_142d3c800_32 *v3;

    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xc210d548);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (VCALL(v1, 7)(v1, __noarg, 0xc210d548)   == 0) {
        return v2;
    }
    v3 = (struct s_142d3c800_32 *)VCALL(v1, 10)(v1);
    if (v3 == NULL) {
        return v2;
    }
    if (sub_144dd7510(v3->f0x9c_32) == 0) {
        return v2;
    }
    if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x7fbeb980, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x28_8) != 0) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v4) != 0) {
            return v2;
        }
        if ((uint8_t)sub_144eb1320(v4) != 0) {
            return v2;
        }
    }
    return 0;
}
