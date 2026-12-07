#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140057c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"

int32_t sub_140057c00(struct s_140057c00_0 *a1, struct s_140057c00_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140057c00_32 *v2;
    float v3;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x120_8 != 0) {
        return v1;
    }
    *(uint64_u *)&local_38[16] = a2->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    v2 = (struct s_140057c00_32 *)sub_1452327e0(local_38);
    if (v2 != NULL) {
        if (sub_144e40400(v2->f0x18_32) != 0) {
            return v1;
        }
    }
    v3 = a1->f0x64_f32;
    if (v3 > 0.0f) {
        local_48 = *(uint128_t *)a3;
        if ((uint8_t)sub_143353f80(a4, &local_48, v3) != 0) {
            v1 = 0;
        }
    }
    return v1;
}
