#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d570.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_141f7d570(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141f7d570_32 *v2;
    struct s_141f7d570_33 *v3;

    if ((uint8_t)sub_144e238f0(a1) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != 25) {
        return v1;
    }
    v2 = (struct s_141f7d570_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_1452fec40(v2->f0xd0_32, v2->f0x1e0_64, 0) == 0) {
        return v1;
    }
    v3 = (struct s_141f7d570_33 *)v2->f0x3f0_64;
    if (v3 == NULL || (v3->f0x3a_8 & 0x18) == 0) {
        return v1;
    }
    return 0;
}
