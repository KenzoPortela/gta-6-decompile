#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140198620.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/audio/audio_145052850.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"

int8_t sub_140198620(struct s_140198620_0 *a1, struct s_140198620_1 *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ec37c0(&local_48);
    sub_1451a2770(a2->f0x134_32, a2->f0x138_64, local_f8, a1->f0x7c_32);
    sub_144f578c0(local_f8, &local_58);
    v1 = v_fsub32x4(local_48, local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(*(float_u *)(g_149e57630 + ((uint64_t)*(uint8_t *)&g_149e5763c << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    sub_1451a2770(a2->f0x134_32, a2->f0x138_64, local_f8, a1->f0x7c_32);
    v4 = *(uint32_u *)(g_149e57640 + ((uint64_t)*(uint8_t *)&g_149e5764c << 2));
    sub_144f578c0(local_f8, &local_68);
    local_78 = local_68;
    v5 = sub_145052850(&local_78, v4);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    local_88 = *(uint128_t *)local_f8;
    v5 = sub_145052850(&local_88, v4);
    if ((uint8_t)v5 == 0) {
        local_98 = *(uint128_t *)&local_f8[16];
        v5 = sub_145052850(&local_98, v4);
        if ((uint8_t)v5 == 0) {
            local_a8 = *(uint128_t *)&local_f8[32];
            v5 = sub_145052850(&local_a8, v4);
            if ((uint8_t)v5 == 0) {
                local_b8 = *(uint128_t *)&local_f8[48];
                v5 = sub_145052850(&local_b8, v4);
                if ((uint8_t)v5 == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
