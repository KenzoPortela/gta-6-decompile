#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101ce00.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14320a1d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

struct s_1400044d0_16 *class_1466508f0::vf136(struct s_1400044d0_16 *a2, void *a3, uint128_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint128_t v5;
    uint128_t local_38;

    v1 = this->f0x248_32;
    if (((uint8_t)v1 & 1) != 0) {
        this->f0x248_32 = v1 & 0xfffffffe;
        *(uint128_t *)a2 = 0;
    } else {
        v2 = this->f0xd0_32 & 0x1fc0000;
        *(uint128_t *)a2 = 0;
        if (v2 != 0) {
            v3 = this->f0x10_64 + 156;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v3))), &local_38);
            v4 = sub_144e63d10(*(uint32_u *)v3);
            v5 = (uint32_t)a4;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)(v4 + 2128), local_38);
            return a2;
        }
    }
    sub_14101ceb0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    return a2;
}
