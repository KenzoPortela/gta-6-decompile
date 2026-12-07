#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c1c80.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140f40d40.h"
#include "americas/src/sub_story/game/physics/physics_144e27600.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"

int8_t sub_1447c1c80(void *a1, float a2, float a3)
{
    float v1;

    v1 = f32_min_x86(*(float_u *)a1, f32_max_x86(a2, a3));
    *(float_u *)a1 = v1;
    return v1 == a2;
}

int8_t sub_1447c1ca0(void *a1, float a2, float a3)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)a1, f32_min_x86(a2, a3));
    *(float_u *)a1 = v1;
    return v1 == a2;
}

int32_t sub_1447c1cc0(struct s_1447c1cc0_0 *a1, struct s_1447c1cc0_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint8_t v1, v15, v24, v25;
    uint128_t v2, v8, v13, v14, v33;
    uint64_t v3, v4, v16, v17, v18, v19, v20, v22, v23, v26, v28, v30, v32, v36, v37;
    float v5, v6, v34, v35;
    uint32_t v7, v11, v12, v27, v29;
    void *v9, *v21;
    int32_t v10;
    bool v31;
    uint8_t local_1a8[36];
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_17c[20];
    uint8_t local_168[24];
    uint8_t local_150[104];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x8c_8;
    if (v1 == 2) {
        local_c8 = *(uint128_t *)a4;
        v2 = sub_144e27600(&local_c8);
        *(uint32_u *)local_168 = a1->f0x80_32;
        local_184 = a1->f0x84_32;
        v3 = sub_1447c1ca0(local_168, a2->f0x80_32, v2);
        v4 = sub_1447c1c80(&local_184, a2->f0x84_32, v2);
        v5 = *(float_u *)local_168;
        v6 = as_f32(local_184);
        v7 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v3);
    } else {
        v8 = *(uint128_t *)a3;
        if (v1 == 1) {
            v9 = (void *)a1 + 24;
            *(uint64_u *)&local_168[16] = a1->f0x10_64;
            *(uint128_t *)local_168 = *(uint128_t *)a1;
            v10 = a1->f0x78_32;
            *(uint32_u *)&local_150[96] = v10;
            if (v10 == 0) {
                v11 = 0;
            } else {
                memcpy(local_150, v9, (uint64_t)((int64_t)v10 * 12 - 12) / 12 * 12 + 12);
                v11 = *(uint32_u *)&local_150[96];
            }
            v12 = a1->f0x7c_32;
            v7 = (rbp & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_150[100] = v12;
            if (v11 != a2->f0x78_32 || a2->f0x7c_8 != (uint8_t)v12) {
                return v7;
            }
            *(ptr_u *)&local_17c[12] = v9;
            local_b8 = v8;
            ((void (*)(FD_ANYARGS))sub_140f417e0)(a1, &local_b8,   &v13);
            local_d8 = v8;
            v14 = sub_14543bc00(a1, &local_d8);
            if (v11 == 0) {
                v15 = v12;
                v16 = 0;
            } else {
                *(ptr_u *)&local_17c[4] = a1;
                v17 = 32;
                v15 = v12;
                v18 = 0;
                do {
                    v19 = (uint64_t)local_1a8 + v17;
                    v20 = v19 + 64;
                    local_184 = *(uint32_u *)v20;
                    v21 = (void *)a2 + v17;
                    v22 = sub_1447c1c80(&local_184, *(uint32_u *)v21, v13);
                    v23 = (uint32_t)v22;
                    v24 = (uint8_t)v22 & (uint8_t)v7;
                    v7 = (v23 & 0xffffffffffffff00) | v24;
                    *(float_u *)v20 = f32_min_x86(f32_max_x86(as_f32(local_184), 0.017453292f), 3.1241395f);
                    sub_145067ea0(local_168);
                    v25 = *(uint8_t *)&local_150[100];
                    v15 = v25;
                    if (v25 != 3) {
                        v26 = v19 + 56;
                        v27 = *(uint32_u *)(v19 + 60);
                        local_180 = *(uint32_u *)v26;
                        *(uint32_u *)local_17c = v27;
                        v28 = sub_1447c1ca0(&local_180, *(uint32_u *)(v21 - 8), v14);
                        v7 = (v23 & 0xffffffffffffff00) | (v24 & ((uint8_t)sub_1447c1c80(local_17c, *(uint32_u *)(v21 - 4), v14) & (uint8_t)v28));
                        *(uint64_u *)v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)local_180, (uint128_t)*(uint32_u *)local_17c, 0, 4, 2, 3), 0xc0490fdb), 0x40490fdb00000000);
                    }
                    v16 = *(uint32_u *)&local_150[96];
                    v18 = v18 + 1;
                    v17 = v17 + 12;
                } while (v18 < v16);
                a1 = *(ptr_u *)&local_17c[4];
            }
            if (v15 != 3) {
                v29 = *(uint32_u *)&local_168[20];
                local_184 = *(uint32_u *)&local_168[16];
                local_180 = v29;
                v30 = sub_1447c1ca0(&local_184, a2->f0x10_32, v14);
                v31 = (uint8_t)v7 != 0;
                v32 = sub_1447c1c80(&local_180, a2->f0x14_32, v14);
                *(uint64_u *)&local_168[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)local_184, (uint128_t)local_180, 0, 4, 2, 3), 0xc0490fdb), 0x40490fdb00000000);
                v7 = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | ((uint8_t)v32 & (uint8_t)v30 & v31);
            }
            a1->f0x10_64 = *(uint64_u *)&local_168[16];
            *(uint128_t *)a1 = *(uint128_t *)local_168;
            if ((void *)local_168 != a1) {
                a1->f0x78_32 = v16;
                if ((uint32_t)v16 != 0) {
                    memcpy(*(uint64_u *)&local_17c[12], local_150, (uint64_t)((int64_t)(int32_t)v16 * 12 - 12) / 12 * 12 + 12);
                }
            }
            a1->f0x7c_32 = *(uint32_u *)&local_150[100];
            return v7;
        }
        if (v1 != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        local_e8 = v8;
        v33 = sub_1402d2730(&local_e8);
        v34 = a1->f0x88_f32;
        *(float_u *)local_168 = v34 + a1->f0x80_f32;
        local_184 = as_u32(v34 + a1->f0x84_f32);
        v35 = a2->f0x88_f32;
        v36 = sub_1447c1ca0(local_168, v35 + a2->f0x80_f32, v33);
        v37 = sub_1447c1c80(&local_184, v35 + a2->f0x84_f32, v33);
        v5 = *(float_u *)local_168 - v34;
        v6 = as_f32(local_184) - v34;
        v7 = ((uint64_t)(uint32_t)v37 & 0xffffffffffffff00) | ((uint8_t)v37 & (uint8_t)v36);
    }
    a1->f0x80_f32 = v5;
    a1->f0x84_f32 = v6;
    return v7;
}
