#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

uint64_t class_146644780::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    void *v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        if (sub_145073c10() != 0) {
            v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
            if (v2 != NULL) {
                v3 = *(uint128_t *)(((char *)(v2)) + 48);
                local_28 = *(uint128_t *)(v1 + 80);
                local_38 = v3;
                v4 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_38)), ((struct s_140005a50_0 *)(&local_28)));
                v5 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32), v4) & v_fcmp_ole32x4(v4, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x18_f32), 0, 32)));
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
