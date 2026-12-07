#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454a4240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14005ab20.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e8a0.h"
#include "americas/src/sub_story/game/control/control_141fb5ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_1454a4610.h"
#include "americas/src/sub_story/game/streaming/streaming_145505ef0.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1454a4240(struct s_1454a4240_0 *a1, struct s_141fb5ea0_0 *a2, struct s_1454a4240_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v11, v13, v15, v22, v23, v24, v25;
    uint64_t v5, v7, v8, v9, v14, v16, v18, v19;
    uint32_t v6, v12, v28, v31;
    void *v10;
    struct s_1454a4240_32 *v17;
    uint8_t v20, v29;
    struct s_1454a4240_37 *v21;
    struct s_1454a4240_34 *v26;
    struct s_1454a4240_35 *v27;
    struct s_1454a4240_36 *v30;
    uint8_t local_4218[144];
    uint128_t local_4188;
    uint128_t local_4178;
    uint128_t local_4168;
    uint128_t local_4158;
    uint8_t local_4148[64];
    uint8_t local_4108[64];
    uint8_t local_40c8[64];
    uint8_t local_4088[16408];

    __chkstk();
    v1 = a1->f0x9d44_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x9d40_32 ^ u128(0x8000000080000000, 0x8000000080000000), -1, -1, 4, 3);
    v4 = a1->f0x9d48_64;
    *(uint64_u *)local_4108 = 0xbf8000003f800000;
    *(uint64_u *)&local_4108[8] = 0;
    *(uint64_u *)&local_4108[16] = 0;
    *(uint64_u *)&local_4108[24] = 0xbf8000003f800000;
    *(uint128_t *)&local_4108[32] = 0;
    *(uint128_t *)&local_4108[48] = v_shuffle32x4(v3, v_shuffle64x2(v4, v4, 0, 0), 2, 6, 3, 7);
    v5 = VCALL(a4, 1)(a4, 0.0, v2, u128(0xbf8000003f800000, 0x0));
    if ((uint32_t)v5 == 0) {
        return v5;
    }
    v6 = 0;
    do {
        v7 = VCALL(a4, 2)(a4, v6);
        v8 = 0;
        do {
            v9 = (uint64_t)local_4218 + v8;
            *(v256_u *)(v9 + 417) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 400) = v256(0, 0, 0, 0);
            v8 = v8 + 64;
        } while (v8 != 0x4000);
        *(uint32_u *)&local_4088[16384] = 0;
        sub_1454a4610(local_4088, a3->f0x28_64, (uint32_t)v7, 1, local_4108, local_4108, 0);
        v10 = *(ptr_u *)&local_4088[16400];
        VCALL(v10, 22)(v10, local_4148);
        v11 = *(uint128_t *)&local_4148[48];
        v12 = *(uint32_u *)&local_4088[16384];
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (v12 == 0) goto continue_b5;
        v14 = (uint64_t)v12 << 6;
        v15 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)((void *)a1 + 0x9d30)), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11));
        v16 = 0;
        for (;;) {
            v17 = *(ptr_u *)(local_4218 + v16 + 408);
            *(uint64_u *)&local_4218[136] = v16;
            v18 = v17->f0x8_64;
            *(ptr_u *)&local_4218[104] = v17;
            v19 = v17->f0x40_64;
            *(uint64_u *)&local_4218[128] = v18;
            *(uint64_u *)&local_4218[120] = v19;
            v20 = (uint8_t)sub_144d9db40(v19);
            *(uint8_t *)&local_4218[103] = v20;
            if (v20 == 0) {
                v21 = *(ptr_u *)&local_4218[104];
                *(uint64_u *)&local_4218[120] = 0;
                *(uint64_u *)&local_4218[112] = v21->f0x10_64;
            } else {
                *(uint64_u *)&local_4218[112] = 0;
            }
            sub_145505ef0(local_40c8);
            sub_145505f80(local_40c8, *(uint64_u *)(*(uint64_u *)&local_4218[128] + 64));
            v22 = sub_1400eb490(*(uint64_u *)(local_4218 + *(uint64_u *)&local_4218[136] + 400));
            v23 = *(uint128_t *)local_4148;
            v24 = *(uint128_t *)&local_4148[16];
            v25 = *(uint128_t *)&local_4148[32];
            v26 = *(ptr_u *)&local_4218[104];
            local_4158 = v15;
            local_4168 = v25;
            local_4178 = v24;
            local_4188 = v23;
            v27 = (struct s_1454a4240_35 *)v26->f0x40_64;
            if (v27 == NULL) {
                v28 = *(uint32_u *)(v26->f0x10_64 + 8);
            } else {
                v28 = (v27->f0xa_32 & 0x7fffff) * 3;
            }
            v29 = *(uint8_t *)&local_4218[103];
            if (v29 == 0) {
                v30 = *(ptr_u *)&local_4218[112];
            } else {
                v30 = *(ptr_u *)*(uint64_u *)&local_4218[120];
            }
            sub_140c5e8a0(a2, local_40c8, *(uint64_u *)&local_4218[128], v30->f0x28_64, v28, &local_4188, &local_4178, &local_4168, &local_4158, v29, (uint32_t)v22);
            v16 = *(uint64_u *)&local_4218[136] + 64;
            if (v14 == v16) break;
        }
    continue_b5:
        v31 = v6 + 1;
        v5 = VCALL(a4, 1)(a4);
        v6 = v31;
    } while (v6 < (uint32_t)v5);
    return v5;
}
