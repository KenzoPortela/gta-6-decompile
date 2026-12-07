#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026d7f0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/task/ai_140501fb0.h"
#include "americas/src/sub_story/game/task/ai_140502310.h"
#include "americas/src/sub_story/game/task/ai_140502690.h"
#include "americas/src/sub_story/game/task/ai_1405029e0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"

int32_t sub_14026d7f0(struct s_14026d7f0_0 *a1, void *a2, uint128_t a3)
{
    uint8_t v1;
    float v2;
    v256_t v3;
    uint64_t v4, v5, v6, v12, v13;
    uint128_t v7, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v8;
    struct s_14026d7f0_0 *v14;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[44];
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;

    v1 = a1->f0x1c_8;
    if (v1 != 0) {
        v2 = a1->f0x10_f32;
        if (v2 != 0.0f) {
            sub_144e93a10(local_90);
            sub_144e93a10(local_80);
            sub_144e93a10(local_70);
            sub_144e93a10(local_60);
            sub_144e93a10(local_50);
            sub_144e93a10(local_c8);
            sub_144e93a10(&local_c8[8]);
            sub_144e93a10(&local_c8[16]);
            sub_144e93a10(&local_c8[24]);
            local_d8 = 0;
            sub_144e93a10(&local_40);
            v3 = zext256_64(local_40);
            *(v256_u *)local_c8 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
            *(uint32_u *)&local_c8[40] = 0;
            *(uint64_u *)&local_c8[32] = 0;
            sub_144e93b20(a1, &local_d8);
            if (v1 > 2) {
                if (!(0.0f > v2)) {
                    v4 = sub_140502690(&local_d8, local_98);
                } else {
                    v4 = sub_140501fb0(&local_d8, local_98);
                }
            } else if (!(0.0f > v2)) {
                v4 = sub_1405029e0(&local_d8, local_98);
            } else {
                v4 = sub_140502310(&local_d8, local_98);
            }
            if ((int32_t)v4 >= 1) {
                v5 = (uint64_t)(uint32_t)v4 << 4;
                v6 = 0;
                do {
                    v7 = *(uint64_u *)(local_f8 + v6 + 96);
                    *(uint128_t *)(a2 + v6) = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v7, 0, 1, 2, 4);
                    v6 = v6 + 16;
                } while (v5 != v6);
            }
            if ((uint32_t)v4 != 0) {
                return v4;
            }
            a3 = __clobbered_xmm2;
        } else {
            v8 = (uint32_t)v1 - 1;
            if (v8 <= 3) {
                switch ((uint64_t)v8) {
                case 0:
                    v9 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x0_32));
                    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v9, 0, 1, 2, 4);
                    v10 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x2_32));
                    v11 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)a1->f0x18_32, 1, 0, 4, 7), v10, 0, 1, 2, 5);
                    v12 = 16;
                    v13 = 32;
                    v4 = 3;
                    v14 = a1;
                    goto L_b3;
                case 1:
                    v15 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x0_32));
                    v16 = v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v15, 0, 1, 2, 4);
                    break;
                case 2:
                    v17 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x2_32));
                    v16 = v_shuffle32x4(v_shuffle32x4(v17, (uint128_t)a1->f0x18_32, 1, 0, 4, 7), v17, 0, 1, 2, 5);
                    break;
                case 3:
                    v18 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x0_32));
                    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v18, 0, 1, 2, 4);
                    v19 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x2_32));
                    v11 = v_shuffle32x4(v_shuffle32x4(v19, (uint128_t)a1->f0x18_32, 1, 0, 4, 7), v19, 0, 1, 2, 5);
                    v12 = 16;
                    v14 = (void *)a1 + 4;
                    v13 = 32;
                    v4 = 3;
                    goto L_b3;
                default:
                    __unreachable();
                }
                *(uint128_t *)a2 = v16;
                v20 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x4_32));
                v11 = v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v20, 0, 1, 2, 4);
                v12 = 16;
                v13 = 32;
                v4 = 3;
                v14 = a1;
                goto L_b3;
            }
        }
    }
    v21 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x0_32));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v21, (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v21, 0, 1, 2, 4);
    v22 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x2_32));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)a1->f0x18_32, 1, 0, 4, 7), v22, 0, 1, 2, 5);
    v23 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x4_32));
    v11 = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v23, 0, 1, 2, 4);
    v12 = 32;
    v13 = 48;
    v4 = 4;
    v14 = a1;
L_b3:
    *(uint128_t *)(a2 + v12) = v11;
    v24 = insert128(a3, as_u32((float)(int32_t)(int16_t)v14->f0x0_16), 0, 32);
    *(uint128_t *)(a2 + v13) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, insert128(a3, as_u32((float)(int32_t)(int16_t)a1->f0x6_16), 0, 32), 0, 4, 2, 3), (uint128_t)a1->f0x18_32, 0, 1, 4, 3), v24, 0, 1, 2, 4);
    return v4;
}
