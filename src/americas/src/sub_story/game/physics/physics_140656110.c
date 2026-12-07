#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140656110.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145357370.h"

void sub_140656110(struct s_140656110_0 *a1)
{
    void *v1, *v11, *v24;
    uint128_t v2, v4, v6, v7, v8, v9;
    uint64_t v3, v5, v13, v16, v22;
    uint32_t v10, v12, v14, v15, v17, v18, v20, v23, v25, v26;
    struct s_145357370_1 *v19;
    struct s_140656110_32 *v21;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1 + 32;
    v2 = *(uint128_t *)v1;
    *(uint64_u *)&local_b8[8] = *(uint64_u *)*(uint64_u *)(a1->f0x0_64 + 8);
    local_88 = v2;
    sub_140656310(&local_88, &local_a0);
    local_98 = v2;
    sub_140656340(&local_98, &local_a8);
    v3 = local_a0;
    v4 = v_sitof32x4(v_shl32x4((uint128_t)v3, 5));
    v5 = local_a8;
    v6 = v_sub32x4((uint128_t)v5, (uint128_t)v3);
    v7 = v_sitof32x4(v_add32x4(v_shl32x4((uint128_t)v5, 5), u128(0x2000000020, 0x2000000020)));
    v8 = v_fmax_x86_32x4(v_fmax_x86_32x4(v2, insert128(v4 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v4, 64, 64)), insert128(v7 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v7, 64, 64));
    *(uint128_t *)v1 = v8;
    v9 = v_sub32x4(v6, v_eq32x4(v8, v8));
    v10 = (uint32_t)(v9 >> 32) * (uint32_t)v9;
    if (a1->f0x40_32 < v10) {
        v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v12 = a1->f0x44_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v11, a1->f0x48_64, (uint64_t)v12 << 3);
        }
        v13 = a1->f0x48_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x48_64 = (uint64_t)v11;
        a1->f0x40_32 = v10;
    }
    if ((int32_t)v6 < 0) {
        return;
    }
    if ((int32_t)(uint32_t)(v6 >> 32) < 0) {
        return;
    }
    v14 = (uint32_t)(v5 >> 32) + 1;
    v15 = (uint32_t)v5 - (uint32_t)v3 + 1;
    v16 = 0;
    do {
        v17 = v16 + (uint32_t)v3;
        v18 = (uint32_t)(v3 >> 32);
        do {
            v19 = *(ptr_u *)&local_b8[8];
            *(uint32_u *)local_b8 = v17;
            *(uint32_u *)&local_b8[4] = v18;
            v20 = (uint32_t)sub_145357370(local_b8, v19);
            if (v20 == 0) goto continue_b11;
            v21 = (struct s_140656110_32 *)a1->f0x0_64;
            v22 = VCALL(v21, 11)(v21, local_b8, a1, v20 == 2);
            if (v22 != 0) {
                v24 = (void *)a1->f0x48_64;
                v23 = a1->f0x44_32;
                a1->f0x44_32 = v23 + 1;
                *(uint64_u *)(v24 + ((uint64_t)v23 << 3)) = v22;
            }
        continue_b11:
            v25 = v18 + 1;
            v18 = v25;
        } while (v14 != v18);
        v26 = (uint32_t)v16 + 1;
        v16 = v26;
    } while (v26 != v15);
    return;
}

void sub_140656310(void *a1, void *a2)
{
    *(uint64_u *)a2 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(*(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000))), 5);
    return;
}

void sub_140656340(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a1;
    *(uint64_u *)a2 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v_fadd32x4(v_shuffle64x2(v1, v1, 1, 0), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)))), 5);
    return;
}
