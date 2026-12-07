#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433485e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/frontend/frontend_143cde5e0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

int32_t sub_1433485e0(struct s_1433485e0_0 *a1)
{
    uint64_t v1, v21, v22;
    void *v2, *v10, *v14, *v17;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v23, v24;
    uint128_t v11, v15;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return 0;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)a1->f0x8_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 1552;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + v19 * 96) != v6) goto continue_1433486b2;
                v20 = (v13 << 4) | v19;
                v21 = (v19 & 0xf) * 96 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 1552);
                v22 = v20 != -1 ? v21 + 16 : 0;
                if (v20 == -1 || *(uint64_u *)(v21 + 72) == 0) {
                    return 0;
                }
                sub_143348720(v22 + 8);
                return *(uint32_u *)(v21 + 32);
            continue_1433486b2:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v24 = 0;
            break;
        }
        v12 = v13 + 1;
    }
    return v24;
}

void sub_143348720(struct s_143348720_0 *a1)
{
    struct s_143348720_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v13, v14, v15, v16, v19, v20, v21, v22;
    void *v3, *v12;
    uint64_t v7, v8, v11;
    struct s_143348720_33 *v10;
    uint128_t v17, v18;
    bool v23;
    uint8_t local_d9;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[12];
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143348720_32 *)a1->f0x30_64;
    local_d8 = (uint64_t)a1;
    v2 = v1->f0x20_32;
    v3 = (void *)v1->f0x28_64;
    *(ptr_u *)&local_b0[16] = v1;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 784 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 784;
    *(uint64_u *)&local_bc[4] = v7;
    v8 = (uint64_t)(v5 >> 4) * 784 + (v5 & 0xf) * 48;
    if (v8 == v7) {
        v9 = *(uint32_u *)(*(uint64_u *)&local_b0[16] + 4);
        *(uint32_u *)(local_d8 + 8) = v9;
        return;
    }
    v10 = (struct s_143348720_33 *)local_d8;
    *(uint64_u *)&local_bc[4] = *(uint64_u *)&local_bc[4] + 16;
    local_d9 = v10->f0x14_8;
    v11 = v8 + 16;
    do {
        v12 = v3 + v11;
        v13 = *(uint32_u *)(v12 + 8);
        v14 = *(uint32_u *)(v12 + 12);
        sub_144ebb7c0(&local_88, v13, v14, 0);
        v15 = *(uint32_u *)(v12 + 16);
        v16 = *(uint32_u *)(v12 + 20);
        sub_144ebb7c0(&local_98, v15, v16, 0);
        if (local_d9 != 0 || *(uint8_t *)(v12 + 24) == 1) {
            sub_144ebb7c0(local_b0, v13, v14, 0);
            v17 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(local_b0)), 0, 32);
            sub_144ebb7c0(local_b0, v15, v16, 0);
            v18 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(local_b0)), 0, 32);
            sub_143cde680(v17, local_bc, &local_c0, &local_c4);
            sub_143cde680(v18, &local_c8, &local_cc, &local_d0);
            sub_144ebb7c0(local_b0, *(uint32_u *)local_bc, local_c0, local_c4);
            v19 = local_d0;
            v20 = local_cc;
            v21 = local_c8;
            local_88 = *(uint128_u *)local_b0;
            sub_144ebb7c0(local_b0, v21, v20, v19);
            local_98 = *(uint128_u *)local_b0;
        }
        if ((uint8_t)sub_1400580d0(&local_88, &local_98, 1) != 0) {
            v9 = *(uint32_u *)v12;
            *(uint32_u *)(local_d8 + 8) = v9;
            return;
        }
        if (v5 == v4) {
            v22 = v4;
            goto continue_b20;
        }
        v22 = v5 + 1;
        for (;;) {
            v23 = v22 == v4;
            if (v22 >= v4) {
                if (v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf)))) goto continue_b20;
            v22 = v22 + 1;
        }
        v22 = v4;
    continue_b20:
        v11 = (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf) * 48 + 16;
        v5 = v22;
    } while (v11 != *(uint64_u *)&local_bc[4]);
    v9 = *(uint32_u *)(*(uint64_u *)&local_b0[16] + 4);
    *(uint32_u *)(local_d8 + 8) = v9;
    return;
}
