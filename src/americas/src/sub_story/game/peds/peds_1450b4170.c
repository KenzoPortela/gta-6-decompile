#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b4170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140c204c0.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52620.h"

int32_t sub_1450b4170(struct s_1450b4170_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v3, v13, v27;
    uint32_t v4, v7, v9, v11, v16, v17, v18, v19, v20, v24, v25;
    struct s_1450b4170_32 *v5;
    struct s_1450b4170_33 *v6;
    uint64_t v8, v15, v22, v26, v29;
    int16_t v10;
    struct s_1450b4170_35 *v12;
    float v14;
    struct s_1450b4170_36 *v21;
    struct s_1450b4170_37 *v23;
    bool v28;
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = (void *)a1 + (uint64_t)a2 * 6;
    v2 = *(uint8_t *)(v1 + 19);
    v3 = *(uint8_t *)(v1 + 20);
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v4 = v3 ^ 7;
    } else {
        if (__builtin_expect(!!(v2 != 3), 1)) {
            v5 = (struct s_1450b4170_32 *)a1->f0x0_64;
            *(uint64_u *)&local_64[4] = a4;
            v6 = (struct s_1450b4170_33 *)a5;
            v7 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xf90_64 + ((uint64_t)*(uint8_t *)(v1 + 18) << 3)) + 16) + (uint64_t)*(uint16_u *)(v1 + 16) * 12);
            v9 = v7 & 0x1ffff;
            v8 = (v7 >> 17) & 0x1f;
            v10 = *(uint16_u *)(*(uint64_u *)(v6->f0xa8_64 + v8 * 24 + 8) + ((uint64_t)v9 << 1));
            if (v10 == 0xffff) {
                v11 = 0x1ffff;
                v12 = NULL;
                v13 = 0;
                v14 = 100000000.0f;
            } else {
                v15 = (uint64_t)v10 << 2;
                v16 = *(uint32_u *)(v6->f0x48_64 + v15);
                v17 = v16 & 0x1ffff;
                v18 = ((uint32_t)1 << ((uint8_t)(v16 >> 17) & 0x1f)) & a1->f0x9654_32;
                if (__builtin_expect(!!(v17 == 0x1ffff || v18 == 0), 0)) {
                    if (v18 == 0) {
                        v11 = 0x1ffff;
                        v12 = NULL;
                        v13 = 0;
                        v14 = 100000000.0f;
                        goto L_b6;
                    }
                    if (v17 == 0x1ffff) {
                        v11 = 0x1ffff;
                        v12 = NULL;
                        v13 = 0;
                        v14 = 100000000.0f;
                        goto L_b6;
                    }
                }
                v11 = v16;
                v12 = *(ptr_u *)(v6->f0x88_64 + ((uint64_t)v10 << 3));
                v13 = *(uint8_t *)(v6->f0x98_64 + v10);
                v14 = *(float_u *)(v6->f0x68_64 + v15);
            }
        L_b6:
            if (__builtin_expect(!!(v11 != v7), 0)) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | 7;
            }
            v19 = a1->f0x961a_32;
            *(uint32_u *)local_64 = 0;
            local_68 = 0;
            v20 = (int8_t)(uint8_t)(v19 >> 16);
            if (v20 >= v12->f0x24_32) {
                v21 = NULL;
            } else {
                v22 = v12->f0x28_64 + ((uint64_t)v20 << 4);
                if (__builtin_expect(!!(*(uint32_u *)(v22 + 4) == 0), 0)) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_1450b4170_36 *)(((uint64_t)(uint32_t)(int16_t)v19 << 3) + *(uint64_u *)(v22 + 8));
                }
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                v23 = *(ptr_u *)(g_14abbe7c0 + (v8 << 3));
                v24 = v23->f0x30_32;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v9 << 2));
                v26 = (((v7 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * v9 + v23->f0x0_64 : 0;
            } else {
                v26 = 0;
            }
            sub_1450b4440(a1, local_64, &local_68, *(uint64_u *)&local_64[4], a3, v21->f0x0_32, v21->f0x4_32, v13, v26);
            v27 = a1->f0x9658_8;
            v28 = v2 == 4;
            if (__builtin_expect(!!(!v28), 0)) {
                if (v3 != 0) {
                    if (v27 != 0) {
                        if (__builtin_expect(!!(*(float_u *)local_64 >= v14), 0)) {
                            return 2;
                        }
                    }
                    if (v14 > as_f32(local_68)) {
                        return 5;
                    }
                    return 4;
                }
            }
            if (v27 == 0) {
                if (v3 == 0) {
                    return 5;
                }
                v29 = 5;
            } else {
                if (__builtin_expect(!!(*(float_u *)local_64 >= v14), 0)) {
                    return 2;
                }
                v29 = 5;
            }
            if (v14 > as_f32(local_68)) {
                return v29;
            }
            return (v29 & 0xffffffffffffff00) | (uint8_t)(4 - v28);
        }
        v4 = v3 ^ 1;
    }
    return (uint64_t)v4;
}

void sub_1450b4440(void *a1, void *a2, void *a3, struct s_1450b4440_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_1450b4440_32 *v11;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a7;
    v2 = a5;
    local_2c = a6;
    local_30 = v1;
    if (v2 != 0) {
        ((fn_t)v2)(a9, &local_2c, &local_30);
    }
    v3 = a8;
    if (a4->f0x1c_8 == 1) {
        if ((v3 & 0x10) != 0) {
            local_2c = as_u32(as_f32(local_2c) * a4->f0x8_f32);
            v4 = as_f32(local_30) * a4->f0xc_f32;
            local_30 = as_u32(v4);
        } else if ((v3 & 8) != 0) {
            local_2c = as_u32(as_f32(local_2c) * a4->f0x0_f32);
            v5 = as_f32(local_30) * a4->f0x4_f32;
            local_30 = as_u32(v5);
        }
    }
    if (__builtin_expect(!!(a4->f0x1d_8 != 0), 0)) {
        v6 = as_f32(local_2c);
        v7 = as_f32(local_30);
        if ((v3 & 1) != 0) {
            if ((v3 & 0x20) != 0) {
                v8 = v6;
            } else {
                v9 = v6 * a4->f0x10_f32;
                v10 = v7 * a4->f0x14_f32;
                v11 = *(ptr_u *)a1;
                if ((v3 & 2) != 0) {
                    v7 = v9;
                } else {
                    v7 = v10;
                }
                if (__builtin_expect(!!(v11->f0xfb5_8 != 0), 1)) {
                    v8 = v9;
                } else {
                    v8 = v9;
                    v7 = v10;
                }
            }
        } else if ((v3 & 4) == 0) {
            v8 = v6;
        } else {
            v12 = a4->f0x18_f32;
            v8 = v6 * v12;
            v7 = v7 * v12;
        }
    } else {
        v8 = as_f32(local_2c);
        v7 = as_f32(local_30);
    }
    *(float_u *)a2 = v8;
    *(float_u *)a3 = v7;
    return;
}
