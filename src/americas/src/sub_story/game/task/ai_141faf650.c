#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_141faf650(struct s_141faf650_0 *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1;
    float v2, v3;

    v1 = a1->f0x100_16;
    if (v1 == 0xffff) {
        return v1 != 0xffff;
    }
    if (a1->f0x8_32 == 4 && (a1->f0x193_8 & 6) != 0) {
        v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x124_32) * 0.001f;
        v3 = a1->f0x17c_f32;
        if (!(v3 > 0.0f)) {
            v3 = as_f32((uint32_t)sub_140e8f680(a1, 1));
        }
        a1->f0x120_f32 = f32_fma(v2 * v3, f32_max_x86(0.1f, a1->f0x170_f32), a1->f0x120_f32);
        a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
    }
    *(uint32_u *)a2 = a1->f0x100_32;
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 272);
    *(uint32_u *)a4 = a1->f0x120_32;
    return v1 != 0xffff;
}
