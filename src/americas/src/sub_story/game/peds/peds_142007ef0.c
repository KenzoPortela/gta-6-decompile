#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142007ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

uint128_t sub_142007ef0(struct s_142007ef0_0 *a1, struct s_142007ef0_1 *a2, struct s_1451280a0_0 *a3)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    float v4, v8, v10;
    struct s_142007ef0_35 *v5;
    struct s_142007ef0_36 *v6;
    void *v7;
    struct s_142007ef0_32 *v9;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a2->f0x28d8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1451280a0(a3 != NULL ? (uint64_t)a3 : (uint64_t)a2 + 5264, local_48, a1, 2, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_145128080)(a2, local_48, a2->f0x2a2c_32, 0,   &v2);
        v3 = *(uint32_u *)&local_48[12];
        if (v3 != 0) {
            if (v3 == 5) {
                v4 = *(float_u *)local_48;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) goto L_b2;
            }
            v5 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640) + 32);
            if (v5 != NULL) {
                if (v5->f0x68_32 != 0) {
                    v6 = (struct s_142007ef0_36 *)v5->f0x20_64;
                    if (v6 != NULL) {
                        if ((v6->f0xd0_32 & 0x7ff) == 269) {
                            v7 = (void *)a2 + 8144;
                            local_4c = 0;
                            sub_140af11b0(v7, &local_4c);
                            v8 = as_f32(local_4c);
                            v2 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v8), 0, 32), (uint128_t)as_u32(v8), v2);
                        }
                    }
                }
            }
        }
    L_b2:
        if (as_f32((uint32_t)v2) > 1.1920929e-7f) {
            v9 = (struct s_142007ef0_32 *)sub_1402652c0(v1, a1->f0x9c_32, v3 < 5 ? v3 + 1 : 5, 0);
            v10 = v9->f0x0_f32;
            v2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v10), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(v9->f0x4_f32, as_f32((uint32_t)v2))));
        }
    }
    return v2;
}
