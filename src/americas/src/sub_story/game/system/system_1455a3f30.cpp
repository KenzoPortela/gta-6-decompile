#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455a3f30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_1407ba920.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/physics/physics_144fbf4a0.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"

int32_t class_1466d1f30::vf7(struct s_144fbf4a0_1 *a2, struct s_1455a3f30_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a3f30_32 *v1;
    uint128_t v2, v4, v10, v11, v12, v13, v15, v19;
    struct s_1455a3f30_33 *v3;
    struct s_1455a3f30_34 *v5;
    struct s_1455a3f30_36 *v6;
    uint16_t v7;
    struct s_1455a3f30_38 *v8;
    uint64_t v9, v17;
    uint32_t v14, v22, v23, v28;
    void *v16, *v18, *v20, *v25;
    float v21, v27;
    struct s_1455a3f30_37 *v24;
    struct s_144e4bf10_0 *v26;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[114];

    v1 = (struct s_1455a3f30_32 *)a5;
    sub_144fbf4a0(this, a2, ((struct s_144fbedc0_32 *)(a3)), ((struct s_144fbf4a0_3 *)(local_c8)));
    if ((this->f0x4c_32 & 0xfffffffe) == 2) {
        sub_144f8f9e0(v1, 25);
    }
    if (this->f0x50_32 == 1) {
        sub_144f8f9e0(v1, 26);
    }
    if (this->f0x54_8 == 1) {
        sub_144f8f9e0(v1, 32);
    }
    if (*(uint8_t *)&local_c8[113] == 1) {
        sub_144f8f9e0(v1, 21);
    }
    v1->f0x1f8_64 = this->f0x58_64;
    v2 = a3->f0x268_32;
    v3 = (struct s_1455a3f30_33 *)a3->f0x88_64;
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = (struct s_1455a3f30_34 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    v6 = ((struct s_1455a3f30_36 *)(*(ptr_u *)(v3->f0x2c8_64 + 64)));
    v7 = v6->f0x10_16;
    if (v7 != 0) {
        v8 = (struct s_1455a3f30_38 *)v6->f0x8_64;
        v9 = (uint64_t)v7 - 1;
        v10 = *(uint128_t *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v9 << 5) + 16);
        if (v7 != 1) {
            v11 = v8->f0x20_32;
            v12 = *(uint128_t *)&v8->f0x20_32;
            v13 = *(uint128_t *)(((char *)((void *)v8)) + 48);
            if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v14 = *(uint128_t *)v8;
                v15 = v13;
                v13 = *(uint128_t *)(((char *)((void *)v8)) + 16);
            } else {
                v16 = ((char *)((void *)v8)) + 80;
                v14 = v12;
                for (;;) {
                    v17 = v9 - 1;
                    if (v9 == 1) goto L_b8;
                    v18 = ((char *)(v16)) - 16;
                    v19 = *(uint32_u *)v18;
                    v12 = *(uint128_t *)v18;
                    v15 = *(uint128_t *)v16;
                    v16 = ((char *)(v16)) + 32;
                    if ((v_fcmp_uge32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v9 = v17;
                    v14 = v12;
                    v13 = v15;
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fsub32x4(v4, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0))), v_fsub32x4(v15, v13), v13);
        }
    } else {
        v20 = (void *)v6->f0x20_64;
        if (v20 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v20;
        }
    }
L_b8:
    if (v5 == NULL) {
        v21 = as_f32((uint32_t)v10);
    } else {
        v22 = v5->f0x28_32;
        if (v22 == 0) {
            v21 = as_f32((uint32_t)v10);
        } else {
            v23 = v6->f0x28_32;
            v24 = ((struct s_1455a3f30_37 *)(*(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v23 % v22) << 3))));
            if (v24 == NULL) {
                v21 = as_f32((uint32_t)v10);
            } else {
                v25 = ((char *)((void *)a2)) + 944;
                for (;;) {
                    if (v23 != v24->f0x0_32) goto continue_1455a403e;
                    v26 = (struct s_144e4bf10_0 *)v24->f0x8_64;
                    if (v26 == NULL) {
                        v21 = as_f32((uint32_t)v10);
                        break;
                    }
                    local_d8 = v4;
                    local_e8 = v10;
                    sub_144e4bf10(v26, &local_f8, &local_e8, &local_d8, ((uint64_t)(v25)));
                    v21 = as_f32((uint32_t)local_f8);
                    break;
                continue_1455a403e:
                    v24 = (struct s_1455a3f30_37 *)v24->f0x10_64;
                    if (v24 == NULL) {
                        v21 = as_f32((uint32_t)v10);
                        break;
                    }
                }
            }
        }
    }
    v27 = v21 * 0.01f;
    v1->f0x1e0_32 = *(uint32_u *)&local_c8[72];
    v1->f0x1d8_64 = *(uint64_u *)&local_c8[64];
    v1->f0x1e8_64 = *(uint64_u *)&local_c8[80];
    v28 = *(uint32_u *)&local_c8[88];
    v1->f0x1f0_32 = v28;
    sub_14500d230(local_c8, ((char *)((void *)v1)) + 408, ((char *)((void *)v1)) + 424, ((char *)((void *)v1)) + 440);
    v1->f0x1e4_f32 = v27;
    return v28;
}
