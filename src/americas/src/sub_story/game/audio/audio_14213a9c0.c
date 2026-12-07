#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213a9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/physics/physics_140bfca20.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99350.h"

int32_t sub_14213a9c0(struct s_14213a9c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v8, v9, v10, v14, v19;
    uint64_t v2, v4, v5, v6, v13;
    struct s_14213a9c0_32 *v3;
    uint128_t v7, v12, v15, v16, v17;
    void *v11, *v20;
    bool v18;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    *(uint32_u *)a3 = 0;
    v1 = a1->f0x20c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14a15a2c0;
    v3 = *(ptr_u *)&g_14a04ec10;
    v4 = (uint64_t)v1 << 2;
    local_78 = (uint64_t)a3;
    local_70 = v2;
    v5 = 0;
    v6 = 0;
    v7 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v8 = 0xffffffff;
    do {
        v9 = *(uint32_u *)((void *)a1 + v5 + 528);
        if (*(uint8_t *)(local_70 + v9) != 0) goto continue_b10;
        v10 = v9 & 0x1ffff;
        if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v10 << 2)) & v3->f0x30_32) != 0) goto continue_b10;
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) {
            v12 = v7;
        } else {
            v13 = v10 * v3->f0x8_32;
            v14 = (uint32_t)v6 + 1;
            *(uint32_u *)a3 = v14;
            sub_144e99350(v11 + v13, &local_68);
            v15 = v_fsub32x4(*(uint128_t *)a2, local_68);
            v16 = v_fmul32x4(v15, v15);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v18 = (v_fcmp_uge32x4(v7, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v8 = v18 ? v9 : v8;
            if (!v18) {
                v12 = v7;
            }
            v6 = v14;
        }
        v7 = v12;
    continue_b10:
        v5 = v5 + 4;
        a3 = (void *)local_78;
    } while (v4 != v5);
    if ((int32_t)v8 < 0) {
        v19 = 0;
    } else {
        sub_140bfca20(v8);
        v20 = (void *)local_78;
        *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
        v19 = (v6 & 0xffffffffffffff00) | 1;
    }
    return v19;
}
