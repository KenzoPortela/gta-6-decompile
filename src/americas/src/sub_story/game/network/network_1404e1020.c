#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb53f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

void class_1463374d0__vf6(uint64_t a1, struct s_1404e1020_1 *a2, struct s_1404e1020_2 *a3)
{
    struct s_1404e1020_32 *v1;
    struct s_1404e1020_34 *v2;
    uint64_t v3, v5, v7, v9, v11, v21;
    uint32_t v4, v8;
    struct s_1404e1020_35 *v6;
    void *v10;
    bool v12;
    struct s_1404e1020_36 *v13;
    uint8_t v14;
    float v15;
    uint128_t v16, v18, v19, v20;
    int32_t v17;
    struct s_141a44110_0 *v22;
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[120];
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = (struct s_1404e1020_32 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    if (a3->f0x2_8 != 0) {
        return;
    }
    v2 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    v3 = VCALL(v2, 47)(v2);
    v4 = a3->f0x1c_32;
    if (((v4 != 0) & (uint8_t)v3) != 1) {
        return;
    }
    *(uint64_u *)local_f8 = 0xffffffff00000000;
    *(uint64_u *)&local_f8[64] = 0xffffffff00000000;
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[48] = 0;
    *(v256_u *)&local_f8[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[112] = 0;
    v5 = 0;
    v6 = (void *)a3 + 32;
    v7 = (uint64_t)a3 + (uint64_t)v4 * 120 + 32;
    for (;;) {
        if ((int32_t)v5 > 1) break;
        v8 = v6->f0x4c_32;
        if (v8 == 0) goto continue_b12;
        v9 = (uint64_t)v8 << 3;
        v10 = (void *)v6->f0x50_64;
        v11 = 0;
        do {
            v12 = (int32_t)v5 > 1;
            if (!v12) {
                v13 = *(ptr_u *)(v10 + v11);
                if (v13 != NULL) {
                    if (v13->f0x180c_32 != 2) goto continue_b11;
                    *(ptr_u *)&local_148[40] = v10;
                    v14 = v13->f0x15f0_8;
                    *(uint64_u *)&local_148[48] = v7;
                    *(uint64_u *)&local_148[56] = v5;
                    if ((uint8_t)sub_1452c83d0(v14) == 0) {
                        v5 = *(uint64_u *)&local_148[56];
                    } else if (v13->f0x15e8_8 != 2) {
                        v5 = *(uint64_u *)&local_148[56];
                    } else {
                        v15 = a3->f0xc_f32;
                        if (v15 >= 10.0f) {
                            sub_14111dea0(v13, &local_108);
                            v16 = local_108;
                            v17 = *(uint64_u *)&local_148[56];
                            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v19 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(0x42a00000, (uint32_t)-(int32_t)(80.0f < v15), 0, 32), u128(0xba83126fba83126f, 0xba83126fba83126f), u128(0xb851b717b851b717, 0xb851b717b851b717))) * v15);
                            v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v13 + 32));
                            v21 = (uint64_t)local_148 + ((int64_t)v17 << 6);
                            *(uint128_t *)(v21 + 96) = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
                            *(uint64_u *)(v21 + 80) = v13->f0x30_64;
                            *(uint128_t *)(v21 + 112) = v20;
                            v5 = (uint32_t)(v17 + 1);
                            v10 = *(ptr_u *)&local_148[40];
                            v7 = *(uint64_u *)&local_148[48];
                            goto continue_b11;
                        }
                        v5 = *(uint64_u *)&local_148[56];
                    }
                    v10 = *(ptr_u *)&local_148[40];
                    v7 = *(uint64_u *)&local_148[48];
                    goto continue_b11;
                }
            }
            if (v12) break;
        continue_b11:
            v11 = v11 + 8;
        } while (v9 != v11);
    continue_b12:
        v6 = (void *)v6 + 120;
        if ((uint64_t)v6 == v7) {
            if ((int32_t)v5 >= 1) break;
            return;
        }
    }
    if (sub_144e98ae0(v2->f0x170_64) == 0) {
        v22 = (struct s_141a44110_0 *)sub_144db7a10(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v22 == NULL) {
            return;
        }
        if ((uint8_t)sub_141a44110(v22) == 0) {
            return;
        }
        if (sub_144e98ae0(v2->f0x170_64) == 0) {
            return;
        }
    }
    *(ptr_u *)local_68 = local_f8;
    *(uint32_u *)&local_68[8] = 2;
    local_78 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    sub_141eb53f0(v1, local_68, &local_78);
    return;
}
