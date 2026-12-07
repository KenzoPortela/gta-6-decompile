#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cb620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14626a000::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = sub_144f3aef0(a2->f0x9c_32);
    if (v2 == 0) {
        v1 = 1;
    } else {
        v3 = sub_1450e52e0(((void *)(v2 + 16)), 66);
        if ((uint32_t)v3 != 0) {
            v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 66);
            if ((uint32_t)v4 < *(uint32_u *)&g_1477b3134) {
                return 350;
            }
        }
        v1 = 1;
    }
    return v1;
}

void *class_14626a000__vf99(uint64_t a1, struct s_1426cb680_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_145478af0(((char *)(v1)) + 16, 66, *(uint32_u *)&g_14abbef40)));
}

int8_t class_14626a000__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b30f8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b30fc;
    return 1;
}

uint128_t class_14626a000__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b30dc, *(float_u *)&g_1477b30e4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
