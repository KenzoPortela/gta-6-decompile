#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8fe50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/audio/audio_144ad16c0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/system/system_144ffee30.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"

int32_t class_1466d24d0::vf7(void *a2, struct class_1466d0d20 *a3, struct s_144f8fe50_3 *a4, uint64_t a5)
{
    struct s_144f8fe50_32 *v1;
    struct s_144f8fe50_33 *v2;
    uint128_t v3, v4, v8, v9, v10, v12, v15, v22, v28, v34, v37;
    uint16_t v5;
    void *v6, *v13, *v16, *v20;
    uint64_t v7, v14;
    float v11;
    uint32_t v17, v18, v24, v25, v30, v31, v35, v38;
    struct s_144f8fe50_34 *v19;
    struct s_144e4bf10_0 *v21;
    struct s_144f8fe50_35 *v23;
    struct s_144f8fe50_36 *v26;
    struct s_144ad16c0_0 *v27;
    struct s_144f8fe50_37 *v29;
    struct s_144f8fe50_38 *v32;
    struct s_1400f7d20_0 *v33;
    uint8_t v36;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[80];

    v1 = (struct s_144f8fe50_32 *)a5;
    if (this->f0x58_8 == 1) {
        sub_144f8f9e0(v1, 24);
    }
    v2 = (struct s_144f8fe50_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    v3 = a3->f0x268_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = this->f0x18_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)this->f0x10_64;
        v7 = (uint64_t)v5 - 1;
        v8 = *(uint128_t *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 5) + 16);
        if (v5 != 1) {
            v9 = *(uint128_t *)(((char *)(v6)) + 32);
            v10 = *(uint128_t *)(((char *)(v6)) + 48);
            if (as_f32((uint32_t)v9) > as_f32((uint32_t)v4)) {
                v11 = as_f32((uint32_t)*(uint128_t *)v6);
                v12 = v10;
                v10 = *(uint128_t *)(((char *)(v6)) + 16);
            } else {
                v11 = as_f32((uint32_t)v9);
                v13 = ((char *)(v6)) + 80;
                for (;;) {
                    v14 = v7 - 1;
                    if (v7 == 1) goto L_b4;
                    v9 = *(uint128_t *)(((char *)(v13)) - 16);
                    v12 = *(uint128_t *)v13;
                    v13 = ((char *)(v13)) + 32;
                    if (as_f32((uint32_t)v9) > as_f32((uint32_t)v4)) break;
                    v7 = v14;
                    v11 = as_f32((uint32_t)v9);
                    v10 = v12;
                }
            }
            v15 = (uint128_t)as_u32(as_f32((uint32_t)v4) - v11);
            v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_fsub32x4(v12, v10), v10);
        }
    } else {
        v16 = (void *)this->f0x28_64;
        if (v16 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)v16;
        }
    }
L_b4:
    if (v2 != NULL) {
        v17 = v2->f0x28_32;
        if (v17 != 0) {
            v18 = this->f0x30_32;
            v19 = ((struct s_144f8fe50_34 *)(*(ptr_u *)(v2->f0x20_64 + ((uint64_t)(v18 % v17) << 3))));
            v20 = ((char *)(a2)) + 944;
            while (v19 != NULL) {
                if (v18 != v19->f0x0_32) goto continue_144f8feee;
                v21 = (struct s_144e4bf10_0 *)v19->f0x8_64;
                if (v21 == NULL) break;
                *(uint128_t *)local_98 = v4;
                local_a8 = v8;
                sub_144e4bf10(v21, local_b8, &local_a8, local_98, ((uint64_t)(v20)));
                v8 = *(uint64_u *)local_b8;
                break;
            continue_144f8feee:
                v19 = (struct s_144f8fe50_34 *)v19->f0x10_64;
            }
        }
    }
    a4->f0x214_64 = v8;
    if (__builtin_expect(!!((v_sext32to64x2(~(uint64_t)v_eq32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0)) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        sub_144f8f9e0(v1, 22);
        sub_144ffee30(a2, a3, 0, this->f0x48_32, this->f0x4c_32, ((uint64_t)(local_98)));
        sub_14500d230(local_98, ((char *)((void *)a4)) + 452, ((char *)((void *)a4)) + 468, ((char *)((void *)a4)) + 484);
        v22 = *(uint128_t *)&local_98[64];
        a4->f0x204_64 = v22;
        a4->f0x20c_32 = (uint32_t)(v22 >> 64);
        a4->f0x210_32 = 0;
        a4->f0x21c_32 = this->f0x4c_32;
    }
    v1->f0x194_32 = this->f0x5c_32;
    v23 = (struct s_144f8fe50_35 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    if (v23 != NULL) {
        v24 = v23->f0x28_32;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = this->f0x30_32;
            v26 = ((struct s_144f8fe50_36 *)(*(ptr_u *)(v23->f0x20_64 + ((uint64_t)(v25 % v24) << 3))));
            if (v26 != NULL) {
                for (;;) {
                    if (v25 == v26->f0x0_32) {
                        v27 = (struct s_144ad16c0_0 *)v26->f0x8_64;
                        sub_144f902f0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
                        if (v27 == NULL) goto L_b15;
                        local_a8 = *(uint128_t *)local_98;
                        sub_144ad16c0(v27, local_b8, &local_a8);
                        goto L_b16;
                    }
                    v26 = (struct s_144f8fe50_36 *)v26->f0x10_64;
                    if (v26 == NULL) break;
                }
            }
        }
    }
    sub_144f902f0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
L_b15:
    *(uint128_t *)local_b8 = *(uint128_t *)local_98;
L_b16:
    v28 = *(uint128_u *)local_b8;
    v29 = (struct s_144f8fe50_37 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    if (v29 != NULL) {
        v30 = v29->f0x28_32;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            v31 = this->f0x30_32;
            v32 = ((struct s_144f8fe50_38 *)(*(ptr_u *)(v29->f0x20_64 + ((uint64_t)(v31 % v30) << 3))));
            if (v32 != NULL) {
                for (;;) {
                    if (v31 == v32->f0x0_32) {
                        v33 = (struct s_1400f7d20_0 *)v32->f0x8_64;
                        sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
                        if (v33 == NULL) goto L_b20;
                        local_a8 = *(uint128_t *)local_98;
                        sub_1400f7d20(v33, local_b8, &local_a8);
                        goto L_b21;
                    }
                    v32 = (struct s_144f8fe50_38 *)v32->f0x10_64;
                    if (v32 == NULL) break;
                }
            }
        }
    }
    sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
L_b20:
    *(uint128_t *)local_b8 = *(uint128_t *)local_98;
L_b21:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v28, v28, 2, 3, 3, 3), 0)) & 3) == 0) {
        v34 = *(uint128_u *)local_b8;
        v35 = movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v34, v34, 2, 3, 3, 3), 0));
        v36 = ~(uint8_t)v35;
        if ((v36 & 3) == 0) {
            return ((uint64_t)v35 & 0xffffffffffffff00) | v36;
        }
    }
    sub_144f8f9e0(v1, 23);
    sub_144ffee30(a2, a3, 0, this->f0x50_32, this->f0x54_32, ((uint64_t)(local_98)));
    sub_14500d230(local_98, ((char *)((void *)v1)) + 320, ((char *)((void *)v1)) + 336, ((char *)((void *)v1)) + 352);
    v37 = *(uint128_t *)&local_98[64];
    v1->f0x180_64 = v37;
    v1->f0x188_32 = (uint32_t)(v37 >> 64);
    v1->f0x18c_32 = 0;
    v38 = this->f0x54_32;
    v1->f0x190_32 = v38;
    return v38;
}

void sub_144f902b0(struct s_144f902b0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint128_t v4;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)a1->f0x18_64;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 5;
    v4 = u128(0xff800000ff800000, 0xff800000ff800000);
    v5 = 0;
    do {
        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)(((char *)(v2)) + v5 + 16));
        v5 = v5 + 32;
    } while (v3 != v5);
    *(uint128_t *)a2 = v4;
    return;
}

void sub_144f902f0(struct s_144f902f0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint128_t v4;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)a1->f0x18_64;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 5;
    v4 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v5 = 0;
    do {
        v4 = v_fmin_x86_32x4(v4, *(uint128_u *)(((char *)(v2)) + v5 + 16));
        v5 = v5 + 32;
    } while (v3 != v5);
    *(uint128_t *)a2 = v4;
    return;
}
