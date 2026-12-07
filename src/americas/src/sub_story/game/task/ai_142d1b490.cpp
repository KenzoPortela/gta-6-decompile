#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1b490.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1b230.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"

int32_t class_1463767a0::vf11(void *a2, uint64_t a3, void *a4)
{
    uint64_t r15;
    int32_t v1, v8;
    uint64_t v2;
    uint32_t v3;
    struct s_142d1b490_33 *v4;
    uint128_t v5, v6, v7;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (uint32_t)sub_14072fa90(((void *)(*(uint64_u *)(*(uint64_u *)a2 + 0x2a070))));
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (r15 & 0xffffffffffffff00) | 1;
        do {
            v4 = (struct s_142d1b490_33 *)sub_14072fc80(*(uint64_u *)(*(uint64_u *)a2 + 0x2a070), v3);
            if (v4 == NULL) goto continue_b6;
            if (this->f0x38_8 == 1) {
                if ((uint8_t)sub_144fd5390(v4->f0x50_32) != 0) goto continue_b6;
            }
            sub_144ffa0a0(v4, &local_68);
            VCALL(a4, 4)(a4, &local_78);
            v5 = v_fsub32x4(local_78, local_68);
            v6 = v_fmul32x4(v5, v5);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b6:
            v8 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v8 < v1);
            v3 = v8;
        } while (v3 != (uint32_t)v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
