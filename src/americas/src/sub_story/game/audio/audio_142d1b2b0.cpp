#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d1b2b0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1b230.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144eae420.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"

int32_t class_1463767a0::vf7(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t rbx;
    struct s_142d1b2b0_32 *v1;
    int32_t v2, v17, v18;
    uint64_t v3, v8, v14;
    void *v4, *v9, *v15, *v16;
    uint32_t v5;
    struct s_142d1b2b0_33 *v6;
    uint128_t v7, v10, v11, v12, v13;
    uint32_t local_dc;
    uint8_t local_d8[40];
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_140358ae0_32 *)(*(ptr_u *)a4));
    v2 = (uint32_t)sub_14072fa90(((void *)(v1->f0x2a070_64)));
    local_dc = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        *(uint64_u *)&local_d8[24] = a3;
        v4 = ((char *)((void *)v1)) + 880;
        *(uint64_u *)&local_d8[32] = a2;
        *(ptr_u *)&local_d8[16] = v1;
        v5 = 0;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v6 = (struct s_142d1b2b0_33 *)sub_14072fc80(v1->f0x2a070_64, v5);
            if (v6 == NULL) goto continue_b12;
            if (this->f0x38_8 == 1) {
                if ((uint8_t)sub_144fd5390(v6->f0x50_32) != 0) goto continue_b12;
            }
            sub_144ffa0a0(v6, local_d8);
            v7 = *(uint128_t *)local_d8;
            v8 = 0;
            for (;;) {
                v9 = ((char *)(v4)) + v8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9)   == 0) goto continue_b9;
                v10 = this->f0x8_64;
                local_a8 = *(uint64_u *)(((char *)(v9)) + 64);
                local_98 = v10;
                if ((uint8_t)sub_144eae420(&local_98, &local_a8) == 0) goto continue_b9;
                VCALL(v9, 4)(v9, &local_88);
                v11 = v_fsub32x4(local_88, v7);
                v12 = v_fmul32x4(v11, v11);
                v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            continue_b9:
                if (v8 == 0x64f0) {
                    sub_1405bb730(v6, local_ac);
                    v14 = sub_144d9d7a0(*(uint16_u *)local_ac, *(uint16_u *)&local_ac[2]);
                    v15 = *(ptr_u *)&local_d8[24];
                    *(uint32_u *)v15 = *(uint32_u *)v15 | (uint32_t)(((uint64_t)((uint8_t)v14 ^ 1) << 1) + 2);
                    v16 = *(ptr_u *)&local_d8[32];
                    local_78 = *(uint128_t *)local_d8;
                    VCALL(v16, 6)(v16, &local_78);
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v8 = v8 + 272;
            }
            v1 = ((struct s_140358ae0_32 *)(*(ptr_u *)&local_d8[16]));
        continue_b12:
            v17 = v5 + 1;
            v18 = local_dc;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v17 < v18);
            v5 = v17;
        } while (v5 != (uint32_t)v18);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
