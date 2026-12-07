#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140198fd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/script/script_140199c50.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"

void sub_140198fd0(struct s_140198fd0_0 *a1, struct s_140198fd0_1 *a2, float a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2, v3, v4;
    uint128_t v5, v6, v9, v10, v11, v12, v13;
    int32_t v7, v8;
    uint64_t v14;
    uint8_t local_578[1372];

    *(uint64_u *)&local_578[256] = 65;
    v1 = a5;
    *(uint128_t *)&local_578[1312] = *(uint128_t *)a2;
    *(float_u *)&local_578[1328] = a3;
    *(ptr_u *)&local_578[1344] = (void *)sub_140199c50;
    *(ptr_u *)&local_578[1352] = (void *)sub_1401994f0;
    *(uint64_u *)&local_578[1360] = a4;
    *(uint32_u *)&local_578[1368] = v1;
    v2 = a2->f0x8_f32;
    v3 = v2 + a3;
    v4 = v2 - a3;
    v5 = (uint128_t)as_u32(a3);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = f32_to_i32_trunc(f32_round_ceil(v4));
    v8 = f32_to_i32_trunc(f32_round_ceil(v3));
    *(uint16_u *)&local_578[1340] = v7;
    v9 = a2->f0x0_64;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 5, 5);
    v11 = v_fsub32x4(v10, v6);
    v12 = v_fadd32x4(v10, v6);
    v13 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v11, v12, 0, 5, 2, 7)));
    v14 = v_truncsats32to16x4(v13);
    *(uint64_u *)&local_578[1332] = v14;
    *(uint16_u *)&local_578[1342] = v8;
    if (as_f32((uint32_t)v_sitof32x4(v13)) > as_f32((uint32_t)v11)) {
        *(uint16_u *)&local_578[1332] = (uint32_t)v13 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v14 >> 32) > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2))) {
        *(uint16_u *)&local_578[1336] = (uint16_t)(v14 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v7 > v4) {
        *(uint16_u *)&local_578[1340] = v7 - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v14 >> 16)) {
        *(uint16_u *)&local_578[1334] = (uint16_t)(v14 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v14 >> 48)) {
        *(uint16_u *)&local_578[1338] = (uint16_t)(v14 >> 48) + 1;
    }
    if (v3 > (float)(int32_t)(int16_t)v8) {
        *(uint16_u *)&local_578[1342] = v8 + 1;
    }
    if ((a1->f0x10_8 & 4) != 0) {
        sub_140199190(a1, local_578);
    } else {
        sub_145052960(a1, a1->f0xa0_64, local_578);
    }
    return;
}

void sub_140199190(struct s_140199190_0 *a1, struct s_140199190_1 *a2)
{
    uint32_t v1, v2, v8, v9, v12, v14, v19, v20, v22, v23, v29;
    void *v3, *v7, *v15, *v16, *v21, *v24;
    int16_t v4, v5;
    uint64_t v6, v10, v25, v27, v28;
    struct s_140199190_1 *v11;
    uint16_t v13;
    uint128_t v17, v18, v26;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xc4_32;
    local_9c = v1;
    if (v1 == 0) {
        return;
    }
    local_90 = (uint64_t)a2 + 256;
    local_98 = (uint64_t)a2 + 272;
    v2 = 0;
    do {
        v3 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v2 / 372) << 4)) + (uint64_t)(v2 % 372) * 44);
        if (*(int8_t *)(v3 + 9) < 0 || (*(uint8_t *)(v3 + 25) & 8) != 0) goto continue_b25;
        v4 = *(uint16_u *)(v3 + 12);
        v5 = a2->f0x536_16;
        if ((a2->f0x558_8 & 2) != 0) {
            if (v4 >= v5) goto continue_b25;
            if (*(int16_u *)(v3 + 16) >= (int16_t)a2->f0x53a_16) goto continue_b25;
            if ((int16_t)a2->f0x534_16 >= *(int16_u *)(v3 + 14)) goto continue_b25;
            if ((int16_t)a2->f0x538_16 >= *(int16_u *)(v3 + 18)) goto continue_b25;
        } else {
            if (v4 >= v5) goto continue_b25;
            if (*(int16_u *)(v3 + 16) >= (int16_t)a2->f0x53a_16) goto continue_b25;
            if (*(int16_u *)(v3 + 20) >= (int16_t)a2->f0x53e_16) goto continue_b25;
            if ((int16_t)a2->f0x534_16 >= *(int16_u *)(v3 + 14)) goto continue_b25;
            if ((int16_t)a2->f0x538_16 >= *(int16_u *)(v3 + 18)) goto continue_b25;
            if ((int16_t)a2->f0x53c_16 >= *(int16_u *)(v3 + 22)) goto continue_b25;
        }
        v6 = a2->f0x540_64;
        if (v6 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(a1, v3, a2->f0x550_64)   == 0) goto continue_b25;
        }
        if (a2->f0x548_64 == 0) goto continue_b25;
        v7 = v3 + 4;
        v8 = *(uint32_u *)v7;
        if (((uint8_t)v8 & 0xf) != 0) {
            v9 = v8;
            v10 = 0;
            v11 = a2;
            do {
                v12 = ((v9 >> 4) & 0xfffff) + (uint32_t)v10;
                v13 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v12 >> 13 << 4)) + ((uint64_t)(v12 & 0x1fff) << 1));
                if ((a1->f0x10_8 & 1) != 0) {
                    v14 = (((uint32_t)v13 >> 1) * 0xc00d) >> 26;
                    v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v14 << 4));
                    if (v15 != NULL) {
                        v16 = v15 + (uint64_t)(v13 + v14 * 0xfffff556) * 6;
                        v17 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v16, *(uint16_u *)(v16 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000));
                        *(uint128_t *)v11 = v17;
                        v18 = v_fmul32x4(v17, *(uint128_u *)((void *)a1 + 96));
                        *(uint128_t *)v11 = v18;
                        *(uint128_t *)v11 = v_fadd32x4(v18, *(uint128_u *)a1->f0xe0_64);
                        goto continue_b19;
                    }
                }
                *(uint128_t *)v11 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v13 << 4));
            continue_b19:
                v19 = *(uint32_u *)v7;
                v10 = v10 + 1;
                v9 = v19;
                v11 = (void *)v11 + 16;
            } while (v10 < (v9 & 0xf));
        }
        a2->f0x104_32 = 0;
        if ((a2->f0x558_8 & 1) == 0) {
            sub_144e9fea0(a1, v3, &local_78);
            v20 = a2->f0x104_32;
            v21 = (void *)local_98;
            v22 = v20 + 1;
            a2->f0x104_32 = v22;
            *(uint128_t *)(v21 + ((uint64_t)v20 << 4)) = local_78;
            v23 = v22;
        } else {
            sub_145053f30(v3, a2, 1, local_90);
            v23 = a2->f0x104_32;
        }
        if (v23 == 0) goto continue_b25;
        v24 = (void *)local_98;
        v25 = 0;
        do {
            v26 = *(uint128_t *)v24;
            v27 = a2->f0x548_64;
            v28 = a2->f0x550_64;
            local_88 = v26;
            ((fn_t)v27)(v26, v3, &local_88, v28);
            v25 = v25 + 1;
            v24 = v24 + 16;
        } while (v25 < a2->f0x104_32);
    continue_b25:
        v29 = v2 + 1;
        v2 = v29;
    } while (v2 != local_9c);
    return;
}
