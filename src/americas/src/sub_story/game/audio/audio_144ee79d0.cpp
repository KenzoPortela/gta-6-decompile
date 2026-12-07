#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_140077f90.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140078120.h"
#include "americas/src/sub_story/game/audio/audio_140078540.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"
#include "americas/src/sub_story/game/audio/audio_1400785d0.h"
#include "americas/src/sub_story/game/audio/audio_140078c40.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14008ea00.h"
#include "americas/src/sub_story/game/audio/audio_14016b680.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_14259f7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee9b80.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145f0b910.h"

void class_1465f4ad0::vf7()
{
    uint32_t v1, v6, v13, v17, v23, v25, v50, v52;
    struct s_144ee79d0_32 *v2, *v3;
    uint64_t v4, v7, v8, v9, v21, v24, v26, v28, v33, v37, v38, v40, v42, v43, v46, v48, v49;
    void *v5, *v15, *v16, *v20, *v34, *v47, *v53, *v54;
    struct s_144ee79d0_33 *v10;
    float v11, v12;
    uint128_t v14, v27, v31;
    struct s_144ee79d0_34 *v18, *v56;
    int32_t v19;
    struct s_144ee79d0_35 *v22;
    v256_t v29, v30, v32, v35, v36, v39, v41, v44, v45;
    struct s_144ee79d0_36 *v51;
    uint8_t v55;
    uint8_t local_a0[8];

    if (this->f0x1e8_32 != 2) {
        return;
    }
    v1 = this->f0x44_32;
    v2 = ((struct s_144ee79d0_32 *)(((char *)((void *)this)) + 72));
    if (v1 != 0) {
        v3 = v2;
        v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            sub_144ee7fc0(v3);
            v3 = ((struct s_144ee79d0_32 *)(((char *)((void *)v3)) + 96));
            v4 = v4 - 96;
        } while (v4 != 0);
    }
    v5 = (void *)this->f0x110_64;
    v6 = this->f0x10c_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_144ee79d0_33 *)(*(ptr_u *)(((char *)(v5)) + v9)));
            if ((v10->f0x1a7_8 & 0x40) != 0) {
                sub_144ee8050(v10);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v7 = this->f0x10c_32;
        v5 = (void *)this->f0x110_64;
    }
    sub_144ee8cf0(v7, v5, ((struct s_140001830_35 *)(local_a0)), 0);
    sub_144ee7f50(this->f0x28_16, 0xbfa241c1, *(uint32_u *)local_a0);
    sub_144ee7f50(this->f0x28_16, 0xd166e54a, *(uint32_u *)&local_a0[4]);
    v11 = this->f0x68_f32 - this->f0x64_f32;
    sub_144ee7f50(this->f0x28_16, 0x3dd2c9e3, this->f0x70_f32 * this->f0x60_f32);
    v12 = (this->f0x60_f32 - this->f0x64_f32) / v11;
    sub_144ee7f50(this->f0x28_16, 0x6af66575, ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32));
    sub_144ee7f50(this->f0x28_16, 0xf21bcebf, this->f0x64_32);
    sub_144ee7f50(this->f0x28_16, 0xad58bc0a, this->f0x68_32);
    v13 = this->f0x10c_32;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = (void *)this->f0x110_64;
        v16 = ((char *)(v15)) + ((uint64_t)v13 << 3);
        v17 = 0;
        do {
            v18 = ((struct s_14016b9c0_0 *)(*(ptr_u *)v15));
            if (__builtin_expect(!!((v18->f0x1a7_8 & 0x40) == 0), 1)) {
                v17 = v17;
            } else if ((v18->f0x1a8_8 & 1) == 0) {
                v19 = v18->f0xc4_32;
                if (__builtin_expect(!!(v19 < 1), 1)) {
                    v17 = v17;
                } else {
                    v20 = (void *)v18->f0xc8_64;
                    v21 = 0;
                    for (;;) {
                        v22 = ((struct s_144ee79d0_35 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3))));
                        if (v22 == NULL || (*(uint8_t *)(((char *)((void *)v22)) + ((uint32_t)((uint64_t)v22->f0xc3_8 * 3) << 4) + 40) & 0x10) == 0) goto continue_b21;
                        if (__builtin_expect(!!(v22->f0xa8_f32 > 0.0f), 1)) {
                            v17 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                            break;
                        }
                    continue_b21:
                        v21 = v21 + 1;
                        if ((uint64_t)v19 == v21) {
                            v17 = v17;
                            break;
                        }
                    }
                }
            } else {
                v17 = v17;
            }
            v15 = ((char *)(v15)) + 8;
        } while (v15 != v16);
        if (((uint8_t)v17 & 1) != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = 0;
        }
    }
    sub_144ee7f50(this->f0x28_16, 0xfb63030f, v14);
    v23 = this->f0x44_32;
    if (v23 != 0) {
        v24 = ((uint64_t)v23 << 5) + ((uint64_t)v23 << 6);
        v25 = this->f0x10c_32;
        if (v25 == 0) {
            v26 = v24 - 96;
            v27 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v28 = (v26 / 96 + 8) & 0xfffffffffffffff8;
            v29 = zext256_64(mulhi_u64(v26, 0xaaaaaaaaaaaaaaab));
            v30 = v_lshr64x4(v_shuffle64x4(v29, v29, 0, 0, 0, 0), 6);
            v31 = trunc128_256(v30) | u128(0x8000000000000000, 0x8000000000000000);
            v32 = or256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v33 = 0;
            v34 = ((char *)((void *)this)) + 816;
            do {
                v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
                v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v27);
                if (__builtin_expect(!!(((uint8_t)v38 & 1) != 0), 0)) {
                    *(uint32_u *)(((char *)(v34)) - 672) = 0;
                }
                if (((uint8_t)(v38 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v34)) - 576) = 0;
                }
                v39 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v27);
                if (((uint8_t)v40 & 1) != 0) {
                    *(uint32_u *)(((char *)(v34)) - 480) = 0;
                }
                if (((uint8_t)(v40 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v34)) - 384) = 0;
                }
                v41 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
                v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
                v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v27);
                if (((uint8_t)(v43 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v34)) - 288) = 0;
                }
                if (((uint8_t)(v43 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v34)) - 192) = 0;
                }
                v44 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
                v45 = concat256_128(v_truncsats32to16x8(v44), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v27) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v34)) - 96) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v27) >> 48) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v33 = v33 + 8;
                v34 = ((char *)(v34)) + 768;
            } while (v28 != v33);
        } else {
            v46 = (uint64_t)this + v24 + 72;
            v47 = (void *)this->f0x110_64;
            v48 = (uint64_t)v25 << 3;
            do {
                v49 = 0;
                v50 = 0;
                do {
                    v51 = ((struct s_144ee79d0_36 *)(*(ptr_u *)(((char *)(v47)) + v49)));
                    if (__builtin_expect(!!((v51->f0x1a7_8 & 0x40) != 0 && v51->f0x0_64 == (uint64_t)v2), 0)) {
                        v50 = v50 + (~v51->f0x1a8_32 & 1);
                    }
                    v49 = v49 + 8;
                } while (v48 != v49);
                if (v50 == 0) {
                    v2->f0x48_32 = 0;
                }
                v2 = ((struct s_144ee79d0_32 *)(((char *)((void *)v2)) + 96));
            } while ((uint64_t)v2 != v46);
        }
    }
    if (__builtin_expect(!!(this->f0x1f4_32 == -1), 1)) {
        this->f0x1e8_32 = 0;
        return;
    }
    v52 = this->f0x10c_32;
    if (v52 != 0) {
        v53 = (void *)this->f0x110_64;
        v54 = ((char *)(v53)) + ((uint64_t)v52 << 3);
        v55 = 1;
        for (;;) {
            v56 = ((struct s_14016b9c0_0 *)(*(ptr_u *)v53));
            if (this->f0x1f4_32 == (uint32_t)(int16_t)v56->f0x78_16) {
                if ((v56->f0x1a8_8 & 1) == 0) {
                    v53 = ((char *)(v53)) + 8;
                    if (v53 != v54) {
                        v55 = 0;
                        continue;
                    }
                    this->f0x1e8_32 = 0;
                    return;
                }
                sub_14016b9c0(v56);
            }
            v53 = ((char *)(v53)) + 8;
            if (v53 == v54) break;
        }
        if ((v55 & 1) == 0) {
            this->f0x1e8_32 = 0;
            return;
        }
    }
    this->f0x1f4_32 = 0xffffffff;
    this->f0x1e8_32 = 0;
    return;
}

void sub_144ee7f50(int16_t a1, uint32_t a2, uint128_t a3)
{
    if (a1 < 0) {
        return;
    }
    sub_144ee7f70(((struct s_140003fc0_0 *)(g_14a9240e8 + (uint64_t)(uint16_t)a1 * 24)), a2, a3, 0); return;
}

void sub_144ee7f70(struct s_144ee7f70_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        if (a4 == 0) {
            return;
        }
        sub_140078540(a1, a2, a3); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint32_u *)v3 != a2) {
        if (__builtin_expect(!!(v4 == 8), 1)) {
            if (a4 == 0) {
                return;
            }
            sub_140078540(a1, a2, a3); return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if (!((v5 >> 34) & 1)) {
        *(uint32_u *)(((char *)(v2)) + (v5 & 0x3fffffff8) + 4) = a3;
        return;
    }
    if (a4 == 0) {
        return;
    }
    sub_140078540(a1, a2, a3); return;
}

void sub_144ee7fc0(struct s_144ee7fc0_0 *a1)
{
    float v1, v2, v3, v4, v5, v7;
    uint32_t v6, v8;

    v1 = a1->f0x30_f32;
    v2 = f32_fma(a1->f0x24_f32, 256.0f, a1->f0x48_f32);
    v3 = v2;
    a1->f0x48_f32 = v2;
    v4 = a1->f0x34_f32 + a1->f0x40_f32;
    a1->f0x34_f32 = v4;
    if (v1 > a1->f0x2c_f32) {
        v5 = v1;
    } else {
        v5 = v4;
        v4 = v1;
    }
    if (__builtin_expect(!!(v4 > v5), 0)) {
        a1->f0x34_f32 = v1;
    }
    if (__builtin_expect(!!(v2 >= 1.0f), 0)) {
        v6 = a1->f0x50_32;
        do {
            v7 = v3 + -1.0f;
            v8 = v6 + 1;
            v3 = v7;
            v6 = v8;
        } while (v3 >= 1.0f);
        a1->f0x50_32 = v8;
        a1->f0x48_f32 = v7;
    }
    a1->f0x54_32 = a1->f0x20_32;
    return;
}

void sub_144ee8050(struct s_144ee8050_0 *a1)
{
    struct s_144ee8050_32 *v1;
    uint32_t v2, v8, v12, v18, v20, v28, v29, v31, v37, v38, v40, v42, v48, v49, v51, v53;
    uint64_t v3, v13, v16, v19, v22, v25, v32, v33, v43, v44, v54, v55;
    struct s_144ee8050_33 *v4, *v7, *v11;
    uint8_t v5;
    bool v6, v10, v15;
    float v9, v14;
    struct s_144ee8050_34 *v17;
    void *v21, *v30, *v34, *v41, *v45, *v52;
    struct s_144ee8050_35 *v23;
    struct s_144ee8050_36 *v24;
    uint16_t v26, v27, v39, v50;
    struct s_144ee8050_37 *v35;
    struct s_144ee8050_38 *v36;
    struct s_144ee8050_39 *v46;
    struct s_144ee8050_40 *v47;

    v1 = (struct s_144ee8050_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xc4_32 == 0) {
        return;
    }
    v2 = v1->f0x18_32;
    v3 = 0;
    do {
        if (__builtin_expect(!!((int8_t)a1->f0x1a7_8 > -1), 0)) {
            v4 = ((struct s_14004af20_38 *)(*(ptr_u *)(a1->f0xc8_64 + (v3 << 3))));
            sub_144ee85a0(((struct s_1400702e0_0 *)(v4)));
        } else {
            v5 = a1->f0x1a8_8;
            v6 = (v5 & 1) == 0;
            if (!v6) {
                v7 = ((struct s_14004af20_38 *)(*(ptr_u *)(a1->f0xc8_64 + (v3 << 3))));
                if (__builtin_expect(!!(0.0f >= v7->f0xa8_f32), 1)) {
                    sub_144ee85a0(((struct s_1400702e0_0 *)(v7)));
                    goto L_b7;
                }
            }
            if (v3 == 0) {
                v8 = a1->f0x1a0_32;
                if (((((v8 != 0) & (!(1.0f > a1->f0xd_f32) | (a1->f0x1a5_8 != 1))) | v5) & 1) == 0) {
                    sub_144ee8a10(((struct s_140078fe0_0 *)(*(uint64_u *)a1->f0xc8_64)));
                    goto L_b7;
                }
                if (v8 != 1) goto L_b7;
                v9 = a1->f0x164_f32;
                v10 = f32_unordered(v9, 1.0f);
                if (f32_lessgreater(v9, 1.0f) || v10) goto L_b7;
                v11 = ((struct s_14004af20_38 *)(*(ptr_u *)a1->f0xc8_64));
            } else {
                v12 = a1->f0x1a0_32;
                if (v12 == 1) {
                    if (!v6) goto L_b7;
                    if ((uint8_t)sub_144ee8a10(((struct s_140078fe0_0 *)(*(uint64_u *)(a1->f0xc8_64 + (v3 << 3))))) != 0) goto L_b7;
                    if (a1->f0xc4_32 < 2) {
                        return;
                    }
                    v13 = 1;
                    for (;;) {
                        sub_144ee85a0(((struct s_1400702e0_0 *)(*(uint64_u *)(a1->f0xc8_64 + (v13 << 3)))));
                        v13 = v13 + 1;
                        if (v13 >= a1->f0xc4_32) {
                            return;
                        }
                    }
                }
                if (v12 != 0) goto L_b7;
                v14 = a1->f0x164_f32;
                v15 = f32_unordered(v14, 0.0f);
                if (f32_lessgreater(v14, 0.0f) || v15) goto L_b7;
                v11 = ((struct s_14004af20_38 *)(*(ptr_u *)(a1->f0xc8_64 + (v3 << 3))));
            }
            if (0.0f >= v11->f0xa8_f32) {
                sub_144ee85a0(((struct s_1400702e0_0 *)(v11)));
            }
        }
    L_b7:
        v16 = v3 << 3;
        v17 = ((struct s_144ee8050_34 *)(*(ptr_u *)(a1->f0xc8_64 + v16)));
        v17->f0x13c_32 = 0;
        v18 = a1->f0xc4_32;
        if (((v18 != 0) & v17->f0xc8_8) != 1) goto continue_b8;
        v19 = 0;
        v20 = v18;
        do {
            if (v3 == v19) goto continue_b27;
            v21 = (void *)a1->f0xc8_64;
            v22 = v19 << 3;
            v23 = ((struct s_144ee8050_35 *)(*(ptr_u *)(((char *)(v21)) + v22)));
            if (v23->f0xc8_8 != 1) goto continue_b27;
            v24 = ((struct s_144ee8050_36 *)(*(ptr_u *)(((char *)(v21)) + v16)));
            v25 = sub_144ee8580(((struct s_144ee8580_0 *)(v24->f0xd0_64)));
            if ((uint32_t)v25 != (uint32_t)sub_144ee8580(((struct s_144ee8580_0 *)(v23->f0xd0_64)))) goto continue_b27;
            v26 = v23->f0x10e_16;
            v27 = *(uint16_u *)(((char *)((void *)v23)) + ((uint64_t)(uint16_t)(v26 - (uint32_t)(v26 / 10) * 10) << 1) + 292);
            v28 = v24->f0x13c_32;
            if (v28 == v24->f0x138_32) {
                v29 = (v28 > 1 ? v28 >> 1 : 1) + v28;
                v30 = (void *)sub_144d9c140(2, (uint64_t)v29 << 1);
                v31 = v24->f0x13c_32;
                if (v31 != 0) {
                    memcpy(v30, ((void *)(v24->f0x140_64)), (uint64_t)v31 << 1);
                }
                v32 = v24->f0x140_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                v24->f0x140_64 = (uint64_t)v30;
                v24->f0x138_32 = v29;
                v33 = v24->f0x13c_32;
            } else {
                v33 = v28;
                v30 = (void *)v24->f0x140_64;
            }
            v24->f0x13c_32 = v33 + 1;
            *(uint16_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v33 << 1)) = v27;
            v34 = (void *)a1->f0xc8_64;
            v35 = ((struct s_144ee8050_37 *)(*(ptr_u *)(((char *)(v34)) + v22)));
            v36 = ((struct s_141120200_32 *)(*(ptr_u *)(((char *)(v34)) + v16)));
            v37 = v36->f0x13c_32;
            v38 = (uint32_t)v35->f0x10e_16 + 1;
            v39 = *(uint16_u *)(((char *)((void *)v35)) + ((uint64_t)(v38 - mulhi_u32(v38, 0x1999999a) * 10) << 1) + 292);
            if (v37 == v36->f0x138_32) {
                v40 = (v37 > 1 ? v37 >> 1 : 1) + v37;
                v41 = (void *)sub_144d9c140(2, (uint64_t)v40 << 1);
                v42 = v36->f0x13c_32;
                if (v42 != 0) {
                    memcpy(v41, ((void *)(v36->f0x140_64)), (uint64_t)v42 << 1);
                }
                v43 = v36->f0x140_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                v36->f0x140_64 = (uint64_t)v41;
                v36->f0x138_32 = v40;
                v44 = v36->f0x13c_32;
            } else {
                v44 = v37;
                v41 = (void *)v36->f0x140_64;
            }
            v36->f0x13c_32 = v44 + 1;
            *(uint16_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v44 << 1)) = v39;
            v45 = (void *)a1->f0xc8_64;
            v46 = ((struct s_144ee8050_37 *)(*(ptr_u *)(((char *)(v45)) + v22)));
            v47 = ((struct s_141120200_32 *)(*(ptr_u *)(((char *)(v45)) + v16)));
            v48 = v47->f0x13c_32;
            v49 = (uint32_t)v46->f0x10e_16 + 2;
            v50 = *(uint16_u *)(((char *)((void *)v46)) + ((uint64_t)(v49 - mulhi_u32(v49, 0x1999999a) * 10) << 1) + 292);
            if (v48 == v47->f0x138_32) {
                v51 = (v48 > 1 ? v48 >> 1 : 1) + v48;
                v52 = (void *)sub_144d9c140(2, (uint64_t)v51 << 1);
                v53 = v47->f0x13c_32;
                if (v53 != 0) {
                    memcpy(v52, ((void *)(v47->f0x140_64)), (uint64_t)v53 << 1);
                }
                v54 = v47->f0x140_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                v47->f0x140_64 = (uint64_t)v52;
                v47->f0x138_32 = v51;
                v55 = v47->f0x13c_32;
            } else {
                v55 = v48;
                v52 = (void *)v47->f0x140_64;
            }
            v47->f0x13c_32 = v55 + 1;
            *(uint16_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v55 << 1)) = v50;
            v20 = a1->f0xc4_32;
        continue_b27:
            v19 = v19 + 1;
        } while (v19 < v20);
        v17 = ((struct s_144ee8050_34 *)(*(ptr_u *)(a1->f0xc8_64 + v16)));
    continue_b8:
        sub_144ee8540(v17, v2, a1->f0x188_32);
        v3 = v3 + 1;
    } while (v3 < a1->f0xc4_32);
    return;
}

void sub_144ee8540(struct s_144ee8540_0 *a1, uint128_t a2, uint128_t a3)
{
    if (__builtin_expect(!!(a1->f0xc8_8 == 1 && a1->f0xc7_8 == 1), 0)) {
        sub_144ee86b0(((struct s_14022c900_32 *)(a1)), a2, a3);
        sub_144ee8730(((struct class_1465f4fc0 *)(a1))); return;
    }
    return;
}

int32_t sub_144ee8580(struct s_144ee8580_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144ee85e0(a1->f0x50_16, a1->f0x52_16);
}

void sub_144ee85a0(struct s_144ee85a0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xc8_8 == 1), 0)) {
        sub_140077f90(a1);
        sub_140077f90(((char *)((void *)a1)) + 48);
        sub_140077f90(((char *)((void *)a1)) + 96);
        a1->f0xc8_8 = 0;
    }
    return;
}

int32_t sub_144ee85e0(int16_t a1, int16_t a2)
{
    struct s_144ee85e0_32 *v1;
    struct s_144ee85e0_33 *v2;

    if (a1 == -1) {
        v1 = NULL;
    } else {
        v1 = (struct s_144ee85e0_32 *)((int64_t)a1 * 2152 + *(uint64_u *)&g_14a9246e8);
    }
    v2 = (struct s_144ee85e0_33 *)v1->f0x8_64;
    return sub_144ee8620(((void *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), (uint32_t)a2);
}

int32_t sub_144ee8620(void *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    if (__builtin_expect(!!((uint8_t)sub_144ee8690(a1) == 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_144ee8680(*(uint32_u *)a1) == 0) {
        sub_14259f7c0(*(uint32_u *)(((char *)(a2)) + ((int64_t)a3 << 2)), &local_1c);
        v1 = local_1c & 0x1fffffff;
    } else {
        v1 = *(uint32_u *)(((char *)(a2)) + ((int64_t)a3 << 2)) & 0x1fffffff;
    }
    return v1;
}

int8_t sub_144ee8680(uint32_t a1)
{
    return a1 == 0x54414441;
}

int8_t sub_144ee8690(void *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    return (v1 == 0x41444154) | (v1 == 0x54414441);
}

void sub_144ee86b0(struct s_144ee86b0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0xc2_8;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 40;
    v3 = 0;
    v4 = v1;
    do {
        if (__builtin_expect(!!((*(uint8_t *)v2 & 2) != 0), 0)) {
            sub_144ee8ee0(((struct s_140078c40_0 *)(a1)), (uint32_t)v3, a2, a3);
            v4 = a1->f0xc2_8;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 48;
    } while (v3 < v4);
    return;
}

void sub_144ee8730(struct s_144ee8730_0 *a1)
{
    uint64_t r8;
    void *v1, *v9, *v12, *v14;
    uint64_t v2, v4, v8, v10, v11, v15, v16, v17, v20, v22, v25;
    uint8_t v3;
    struct s_144ee8730_32 *v5, *v26;
    struct s_144ee8730_33 *v6;
    struct s_144ee8730_34 *v7;
    struct s_144ee8730_0 *v13, *v18, *v19, *v21, *v23;
    uint32_t v24, v27;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    if (a1->f0xc2_8 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 40;
    v2 = 0;
    do {
        v3 = *(uint8_t *)v1;
        if ((v3 & 2) != 0) goto continue_b6;
        if (__builtin_expect(!!(a1->f0x113_8 == 0), 0)) {
            if ((((v3 >> 2) | v3) & 1) != 0) goto continue_b6;
            v4 = *(uint32_u *)(((char *)(v1)) - 24);
            *(uint32_u *)(((char *)(v1)) - 12) = 0;
            v5 = (struct s_144ee8730_32 *)a1->f0xd0_64;
            local_80 = v4;
            v6 = (struct s_144ee8730_33 *)v5->f0x30_64;
            local_88 = (uint64_t)v5;
            *(uint16_u *)(((char *)(v1)) - 4) = (uint16_t)sub_144ee89c0(v6->f0x1c_8);
            v7 = (struct s_144ee8730_34 *)local_88;
            v8 = local_80;
            *(uint8_t *)v1 = v3 | 1;
            v9 = (void *)v7->f0x8_64;
            v10 = v8 * 5;
            v11 = (uint64_t)((uint32_t)v8 + 1) * 5;
        } else {
            v12 = ((char *)(v1)) - 40;
            v13 = ((struct class_1465f4fc0 *)(*(ptr_u *)v12));
            if (v13 == NULL) goto continue_b6;
            if ((v3 & 1) != 0) goto continue_b6;
            v14 = (void *)v13->f0x0_64;
            v15 = *(uint64_u *)(((char *)(v14)) + 96);
            if (__builtin_expect(!!(v15 != (uint64_t)class_1465f4fc0__vf12), 0)) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v15))(v13, v15, r8, class_1465f4fc0__vf5)   == 0), 1)) {
                    r8 = __clobbered_r8;
                    goto continue_b6;
                }
                v13 = ((struct class_1465f4fc0 *)(*(ptr_u *)v12));
                v14 = (void *)v13->f0x0_64;
                v15 = __clobbered_rdx;
                r8 = __clobbered_r8;
            } else if (v13->f0x2018_8 != 1) goto continue_b6;
            v16 = *(uint64_u *)(((char *)(v14)) + 24);
            if (__builtin_expect(!!(v16 != (uint64_t)class_1465f4fc0__vf3), 0)) {
                v17 = ((fn_t)v16)(v13, v15, r8, class_1465f4fc0__vf5);
                v15 = __clobbered_rdx;
                r8 = __clobbered_r8;
            } else {
                v17 = v13->f0x2000_32;
            }
            if ((uint32_t)v17 != 2) {
                v18 = ((struct class_1465f4fc0 *)(*(ptr_u *)v12));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 3))(v18, v15, r8, class_1465f4fc0__vf5)   != 0) {
                    r8 = __clobbered_r8;
                    goto continue_b6;
                }
                v15 = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
            if ((*(uint8_t *)v1 & 4) != 0) goto continue_b6;
            v19 = ((struct class_1465f4fc0 *)(*(ptr_u *)v12));
            v20 = *(uint64_u *)(v19->f0x0_64 + 64);
            if (v20 != (uint64_t)class_1465f4fc0__vf8) {
                ((fn_t)v20)(v19, v15, r8, class_1465f4fc0__vf5);
            } else {
                class_1465f4fc0__vf8((struct class_1465f4fc0 *)v19);
            }
            if (*(uint64_u *)(((char *)(v1)) - 32) != a1->f0xd0_64) {
                r8 = (uint64_t)class_1465f4fc0__vf4;
                goto continue_b6;
            }
            ((void (*)(FD_ANYARGS))sub_140077fc0)(a1, local_78, (uint32_t)v2, 32);
            v21 = ((struct class_1465f4fc0 *)(*(ptr_u *)v12));
            v22 = *(uint64_u *)(v21->f0x0_64 + 32);
            if (v22 != (uint64_t)class_1465f4fc0__vf4) {
                ((fn_t)v22)(v21, local_78);
            } else {
                class_1465f4fc0__vf4((struct class_1465f4fc0 *)v21, ((struct s_1400785d0_1 *)(local_78)));
            }
            v23 = ((struct class_1465f4fc0 *)(*(ptr_u *)v12));
            v24 = *(uint32_u *)(((char *)(v1)) - 24);
            v25 = *(uint64_u *)(v23->f0x0_64 + 40);
            if (v25 != (uint64_t)class_1465f4fc0__vf5) {
                ((fn_t)v25)(v23, class_1465f4fc0__vf5);
            } else {
                ((void (*)(FD_ANYARGS))class_1465f4fc0__vf5)((struct class_1465f4fc0 *)v23, 32);
            }
            *(uint32_u *)(((char *)(v1)) - 12) = 0;
            v26 = (struct s_144ee8730_32 *)a1->f0xd0_64;
            *(uint16_u *)(((char *)(v1)) - 4) = (uint16_t)sub_144ee89c0(*(uint8_t *)(v26->f0x30_64 + 28));
            *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
            v9 = (void *)v26->f0x8_64;
            v10 = (uint64_t)v24 * 5;
            v11 = (uint64_t)(v24 + 1) * 5;
            r8 = __clobbered_r8;
        }
        v27 = *(uint32_u *)(((char *)(v9)) + (v10 << 2));
        *(uint32_u *)(((char *)(v1)) - 16) = v27;
        *(uint16_u *)(((char *)(v1)) - 2) = *(uint32_u *)(((char *)(v9)) + (v11 << 2)) - v27;
    continue_b6:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 48;
    } while (v2 < a1->f0xc2_8);
    return;
}

int32_t sub_144ee89c0(uint8_t a1)
{
    uint32_t v1;

    if (((a1 - 5) & 0xfd) != 0) {
        v1 = 0;
    } else {
        v1 = 128;
    }
    return v1;
}

uint64_t class_1465f4fc0__vf8(struct class_1465f4fc0 *self)
{
    uint64_t v1;

    v1 = sub_144ee9b80(((struct s_14016be00_32 *)(((char *)((void *)self)) + 16)));
    self->f0x2010_32 = 0;
    return v1;
}

int32_t sub_144ee8a10(struct s_144ee8a10_0 *a1)
{
    uint64_t rsi;
    uint128_t xmm0;
    uint32_t v1, v11, v13;
    struct s_144ee8a10_32 *v2;
    struct s_144ee8a10_33 *v3;
    uint8_t v4, v5, v6, v7, v9, v10, v12;
    uint64_t v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xc8_8 != 0) {
        return v1;
    }
    v2 = (struct s_144ee8a10_32 *)a1->f0xd0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_64 == 0) {
        return 0;
    }
    a1->f0xc3_16 = 1;
    a1->f0xc7_8 = 0;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xc9_8 = 1;
    a1->f0x10e_32 = 0;
    a1->f0xa8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 292) = v_eq32x4(xmm0, xmm0);
    a1->f0x134_32 = 0xffffffff;
    v3 = (struct s_144ee8a10_33 *)v2->f0x30_64;
    if (__builtin_expect(!!(v3->f0x1c_8 == 0), 0)) {
        *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
        if ((a1->f0x113_8 & 1) == 0) goto L_b20;
    } else {
        a1->f0x113_8 = 1;
        *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    }
    if (a1->f0xc2_8 == 0) {
        a1->f0x1c_32 = 0;
        a1->f0x24_16 = (uint16_t)sub_144ee89c0(*(uint8_t *)(v2->f0x30_64 + 28));
        a1->f0x28_8 = 8;
        a1->f0x26_16 = 0;
        v4 = 0;
    } else {
        if (*(int32_u *)&g_149aea530 >= *(int32_u *)&g_14a9240a8) goto L_b27;
        if ((uint8_t)sub_140078560(a1, v2) == 0) goto L_b27;
        v5 = a1->f0x28_8;
        v6 = a1->f0xc2_8;
        a1->f0x1c_32 = 0;
        v2 = (struct s_144ee8a10_32 *)a1->f0xd0_64;
        v7 = (v5 & 0xf0) | 8;
        a1->f0x24_16 = (uint16_t)sub_144ee89c0(*(uint8_t *)(v2->f0x30_64 + 28));
        a1->f0x28_8 = v7;
        a1->f0x26_16 = 0;
        if (v6 < 2) {
            v4 = 0;
        } else {
            if (*(int32_u *)&g_149aea530 >= *(int32_u *)&g_14a9240a8) goto L_b27;
            if ((uint8_t)sub_140078560(((char *)((void *)a1)) + 48, v2) == 0) goto L_b27;
            v2 = (struct s_144ee8a10_32 *)a1->f0xd0_64;
            v4 = a1->f0xc2_8 > 2;
        }
    }
    a1->f0x4c_32 = 0;
    a1->f0x54_16 = (uint16_t)sub_144ee89c0(*(uint8_t *)(v2->f0x30_64 + 28));
    a1->f0x58_8 = (a1->f0x58_8 & 0xf0) | 8;
    a1->f0x56_16 = 0;
    if (v4 != 0) {
        if (*(int32_u *)&g_149aea530 >= *(int32_u *)&g_14a9240a8) goto L_b27;
        if ((uint8_t)sub_140078560(((char *)((void *)a1)) + 96, v2) == 0) goto L_b27;
        v2 = (struct s_144ee8a10_32 *)a1->f0xd0_64;
    }
    a1->f0x7c_32 = 0;
    v8 = sub_144ee89c0(*(uint8_t *)(v2->f0x30_64 + 28));
    a1->f0x84_16 = v8;
    v9 = (a1->f0x88_8 & 0xf0) | 8;
    a1->f0x88_8 = v9;
    a1->f0x86_16 = 0;
    if ((a1->f0xc7_8 & 1) != 0) {
        a1->f0xc8_8 = 1;
        return v1;
    }
    v3 = (struct s_144ee8a10_33 *)((v8 & 0xffffffffffffff00) | v9);
L_b20:
    if (a1->f0xc2_8 == 0) {
        v10 = 255;
    } else {
        v11 = 0;
        do {
            sub_140078fe0(a1);
            v12 = a1->f0xc2_8;
            v13 = v11 + 1;
            v11 = v13;
        } while (v11 < v12);
        v10 = v12 - 1;
    }
    a1->f0xc3_8 = 0;
    a1->f0xc4_8 = v10;
    a1->f0xc7_8 = 1;
    a1->f0xc8_8 = 1;
    return v1;
L_b27:
    sub_140077f90(a1);
    sub_140077f90(((char *)((void *)a1)) + 48);
    sub_140077f90(((char *)((void *)a1)) + 96);
    return 0;
}

void sub_144ee8cf0(uint32_t a1, void *a2, struct s_144ee8cf0_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v9;
    struct s_144ee8cf0_32 *v4;
    uint8_t v5;
    struct s_144ee8cf0_33 *v8;
    float v10, v11, v12, v13;
    void *v14;
    uint8_t local_f8[56];

    *(uint64_u *)&local_f8[48] = 0;
    *(uint128_t *)&local_f8[32] = 0;
    *(uint64_u *)a3 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a3)) + 8) = 0x3f8000003f800000;
    a3->f0x10_64 = 0x3f8000003f800000;
    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = (uint64_t)((uint32_t)a4 << 5) | 0x154;
    v3 = 0;
    do {
        v4 = ((struct s_144ee8cf0_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        v5 = v4->f0x1a6_8;
        if (v5 <= 5) {
            v6 = (uint64_t)local_f8 + ((uint64_t)v5 << 2) + 32;
            *(float_u *)v6 = f32_fma(v4->f0x158_f32, *(float_u *)(((char *)((void *)v4)) + v2), *(float_u *)v6);
        }
        v3 = v3 + 8;
    } while (v1 != v3);
    v7 = 0;
    do {
        v8 = ((struct s_144ee8cf0_33 *)(*(ptr_u *)(((char *)(a2)) + v7)));
        v9 = (uint64_t)v8->f0x1a6_8 << 2;
        v10 = *(float_u *)(local_f8 + v9 + 32);
        if (!(v10 > 0.0f)) {
            v11 = 0.0f;
        } else {
            v11 = v8->f0x158_f32 * *(float_u *)(((char *)((void *)v8)) + v2) / v10;
        }
        v12 = (float)(int32_t)(int16_t)v8->f0x23_16;
        v13 = -1.0f + as_f32((uint32_t)as_u128(exp2f(v12 * 0.001660964f)));
        if (__builtin_expect(!!(!(f32_fma(0.01f, v12, 99.0f) >= 0.0f)), 0)) {
            v13 = -1.0f;
        }
        v14 = ((char *)((void *)a3)) + v9;
        v7 = v7 + 8;
        *(float_u *)v14 = f32_fma(v13, v11, 1.0f) * *(float_u *)v14;
    } while (v1 != v7);
    return;
}

void sub_144ee8ec0(void *a1)
{
    uint16_t v1;
    void *v2;

    v2 = *(ptr_u *)&g_149ae8948;
    v1 = *(uint16_u *)&g_149ae8950;
    *(uint16_u *)&g_149ae8950 = v1 + 1;
    *(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3)) = a1;
    return;
}

void sub_144ee8ee0(struct s_144ee8ee0_0 *a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_144ee8ee0_32 *v1, *v21, *v41;
    uint32_t v2, v12, v13, v16, v17, v20, v34, v35, v37, v42, v43, v45, v55, v57, v63, v65;
    uint64_t v3, v4, v18, v19, v22, v27, v28, v32, v33, v39, v40, v50, v51, v54, v56, v59, v60;
    int32_t v5, v6, v7, v8, v10, v11, v15, v23, v24, v36, v46, v62;
    bool v9;
    void *v14, *v38, *v44, *v58, *v61, *v66, *v67;
    float v25, v26, v47, v49;
    uint16_t v29, v30, v31, v48, v52, v53, v64;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    if (__builtin_expect(!!(a1->f0x120_32 == 1), 0)) {
        if (a1->f0x115_8 == 0) {
            if ((int16_t)a1->f0xda_16 < 0 || (int16_t)a1->f0xd8_16 < 0) {
                v1 = (struct s_144ee8ee0_32 *)a1->f0xd0_64;
                v2 = v1->f0x4_32;
                v3 = sub_144f5f380(v2, ((struct s_140025f40_2 *)(v1->f0x8_64)), a3, a1->f0xe4_32, a1->f0xe8_32);
                v4 = v2;
            } else {
                v4 = *(uint32_u *)(a1->f0xd0_64 + 4);
                v3 = (uint32_t)*(int16_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10e_16 << 1) + 292);
            }
            v5 = (int32_t)v3 < 0 ? 0 : ((int32_t)v3 < (int32_t)(v4 - 1) ? (uint32_t)v3 : (uint32_t)v4 - 2);
            a1->f0x106_32 = 0;
            a1->f0x10a_16 = v5;
            sub_140078c40(a1, (uint32_t)v5, a4, ((char *)((void *)a1)) + 262, ((uint64_t)(((char *)((void *)a1)) + 264)));
            v6 = (int16_t)a1->f0xda_16;
            v7 = (int16_t)a1->f0xd8_16;
            v8 = v6 | v7;
            v9 = v8 > -1;
            v10 = v9 ? (uint32_t)v7 : a1->f0x108_16 + (uint32_t)v5;
            v11 = v9 ? (uint32_t)v6 : v5 - (uint32_t)a1->f0x106_16;
            v12 = v10 - v11;
            if (v10 <= v11) {
                if (__builtin_expect(!!(v5 < 0), 1)) {
                    v13 = 0;
                    goto L_b35;
                }
                v14 = ((char *)((void *)a1)) + 208;
                v15 = v5;
                v16 = *(uint32_u *)(*(uint64_u *)v14 + 4);
                v13 = v15 < (int32_t)(v16 - 1) ? (uint32_t)v15 : v16 - 2;
                goto L_b35;
            }
            v17 = v12 + 1;
            v18 = (((uint64_t)v17 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v19 = (uint64_t)&local_58 - v18;
            if (__builtin_expect(!!(v12 == -1), 0)) {
                v20 = 0;
            } else {
                v21 = (struct s_144ee8ee0_32 *)a1->f0xd0_64;
                v22 = a1->f0x10e_16;
                v23 = v11;
                v20 = 0;
                for (;;) {
                    if (__builtin_expect(!!(v23 >= 0 && v23 < (int32_t)(v21->f0x4_32 - 1)), 0)) {
                        *(uint32_u *)(v19 + ((uint64_t)v20 << 2)) = v23;
                        if (v23 == *(int16_u *)(((char *)((void *)a1)) + (v22 << 1) + 292)) {
                            a1->f0xe0_16 = v20;
                        }
                        v20 = v20 + 1;
                    }
                    if (v23 >= v10) break;
                    if (v20 >= v17) break;
                    v23 = v23 + 1;
                }
            }
            if (__builtin_expect(!!(v8 < 0), 0)) {
                v24 = a1->f0x110_16;
                v25 = (float)(int64_t)(uint64_t)v20;
                if (__builtin_expect(!!((float)v24 > v25 * 0.75f), 0)) {
                    v26 = 1.0f / v25;
                    if (!(v26 >= 1.0f)) {
                        v27 = *(uint64_u *)&g_14ab7ef38;
                        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v28;
                        if (!(v26 > (float)(int32_t)((uint32_t)v28 & 0x7fffff) * 1.1920929e-7f)) {
                            v29 = v24 + 1;
                            a1->f0x110_16 = v29;
                            goto L_b39;
                        }
                    }
                    a1->f0x112_8 = a1->f0x112_8 ^ 1;
                    v30 = 0;
                    a1->f0x110_16 = v30;
                } else {
                    v31 = v24 + 1;
                    a1->f0x110_16 = v31;
                }
            }
        L_b39:
            v32 = 0;
            for (;;) {
            continue_b40:
                v33 = sub_144ee9450(a1, a1->f0x118_32, ((void *)(v19)), v20);
                v34 = v32 + 1;
                v35 = *(uint32_u *)(a1->f0xd0_64 + 4);
                v36 = (int32_t)v33 < 0 ? 0 : ((int32_t)v33 < (int32_t)(v35 - 1) ? (uint32_t)v33 : v35 - 2);
                v37 = a1->f0x13c_32;
                if (v37 != 0) {
                    v38 = (void *)a1->f0x140_64;
                    v39 = (uint64_t)v37 << 1;
                    v40 = 0;
                    do {
                        if (*(uint16_u *)(((char *)(v38)) + v40) != (uint16_t)v36) goto continue_144ee92cb;
                        if (__builtin_expect(!!((uint32_t)v32 < 4), 0)) {
                            v32 = v34;
                            goto continue_b40;
                        }
                        v13 = v36;
                        goto L_b35;
                    continue_144ee92cb:
                        v40 = v40 + 2;
                    } while (v39 != v40);
                }
                if (((uint8_t)sub_144ee93b0(a1, (uint32_t)v36) & ((uint32_t)v32 < 4)) == 0) {
                    v13 = v36;
                    goto L_b35;
                }
                v32 = v34;
            }
        }
    }
    v41 = (struct s_144ee8ee0_32 *)a1->f0xd0_64;
    v42 = v41->f0x24_32;
    if (v42 == 0) {
        v43 = v41->f0x4_32;
    } else {
        v43 = v42;
    }
    v44 = (void *)v41->f0x28_64;
    v45 = a1->f0x118_32;
    if (v45 == 2) {
        v46 = a1->f0x110_16;
        v47 = (float)(int64_t)(uint64_t)v43;
        if (!((float)v46 > v47 * 0.33f)) {
            v48 = v46 + 1;
            a1->f0x110_16 = v48;
        } else {
            v49 = 1.0f / v47;
            if (!(v49 >= 1.0f)) {
                v50 = *(uint64_u *)&g_14ab7ef38;
                v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v51;
                if (__builtin_expect(!!(!(v49 > (float)(int32_t)((uint32_t)v51 & 0x7fffff) * 1.1920929e-7f)), 1)) {
                    v52 = v46 + 1;
                    a1->f0x110_16 = v52;
                    goto L_b8;
                }
            }
            a1->f0x112_8 = a1->f0x112_8 ^ 1;
            v53 = 0;
            a1->f0x110_16 = v53;
        }
    }
L_b8:
    v54 = v45;
    v55 = 0;
    for (;;) {
    continue_b9:
        v56 = sub_144ee9450(a1, v54, v44, v43);
        v57 = a1->f0x13c_32;
        if (v57 != 0) {
            v58 = (void *)a1->f0x140_64;
            v59 = (uint64_t)v57 << 1;
            v60 = 0;
            do {
                if (*(uint16_u *)(((char *)(v58)) + v60) != (uint16_t)v56) goto continue_144ee8fef;
                if (v55 >= 4) goto break_144ee91d0;
                v54 = a1->f0x118_32;
                v55 = v55 + 1;
                goto continue_b9;
            continue_144ee8fef:
                v60 = v60 + 2;
            } while (v59 != v60);
        }
        if (((uint8_t)sub_144ee93b0(a1, (uint32_t)v56) & (v55 < 4)) == 0) break;
        v54 = a1->f0x118_32;
        v55 = v55 + 1;
    }
break_144ee91d0:
    if ((int32_t)v56 < 0) {
        v13 = 0;
    } else {
        v61 = ((char *)((void *)a1)) + 208;
        v62 = v56;
        v63 = *(uint32_u *)(*(uint64_u *)v61 + 4);
        v13 = v62 < (int32_t)(v63 - 1) ? (uint32_t)v62 : v63 - 2;
    }
L_b35:
    v64 = a1->f0x10e_16;
    v65 = v64 != 0 ? (uint32_t)(uint16_t)(v64 - 1) : 9;
    a1->f0x10e_16 = v65;
    *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v65 << 1) + 292) = v13;
    v66 = ((char *)((void *)a1)) + (int64_t)a2 * 48;
    *(uint32_u *)(((char *)(v66)) + 16) = v13;
    *(uint64_u *)(((char *)(v66)) + 8) = a1->f0xd0_64;
    v67 = ((char *)(v66)) + 40;
    *(uint8_t *)v67 = *(uint8_t *)v67 & 0xfd;
    return;
}

int8_t sub_144ee93b0(struct s_144ee93b0_0 *a1, uint32_t a2)
{
    uint16_t v1, v3;
    uint8_t v2;
    uint32_t v4, v5, v6, v7, v8;

    v1 = a1->f0x10c_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x10e_16;
        if (__builtin_expect(!!((uint32_t)*(int16_u *)(((char *)((void *)a1)) + ((uint64_t)(v3 - (uint32_t)(v3 / 10) * 10) << 1) + 292) == a2), 0)) {
            v2 = 1;
        } else {
            v4 = (uint64_t)v3 + 1;
            v5 = (uint64_t)v1 - 1;
            v6 = 0;
            v7 = v4;
            for (;;) {
                if (v5 == v6) {
                    v8 = v1;
                    break;
                }
                v8 = v6 + 1;
                if ((uint32_t)*(int16_u *)(((char *)((void *)a1)) + ((uint64_t)(v4 - v7 / 10 * 10 + v6) << 1) + 292) == a2) break;
                v6 = v8;
                v7 = v7 + 1;
            }
            v2 = v8 < v1;
        }
    }
    return v2;
}

int32_t sub_144ee9450(struct s_144ee9450_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint16_t v1, v7, v14, v22;
    uint64_t v2, v3, v9;
    uint32_t v4, v5, v6, v13, v17, v19;
    uint16_t v8, v15, v16;
    int64_t v10, v11, v12;
    uint32_t v18, v20, v21, v23, v24;

    if ((uint32_t)a2 == 4) {
        v1 = a1->f0xe2_16;
        if (v1 < 0) {
            v2 = *(uint64_u *)&g_14ab7ef38;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v3;
            v4 = (uint32_t)v3 & 3;
            a1->f0x11c_32 = v4;
            v5 = shl32((uint32_t)a4, (uint8_t)(v4 == 2));
            a2 = v4;
        } else {
            v5 = (uint16_t)v1;
            a2 = a1->f0x11c_32;
        }
        a1->f0xe2_16 = v5 - 1;
    }
    if (__builtin_expect(!!((uint32_t)a2 != 2), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 == 0), 0)) {
            v6 = a1->f0xe0_32 + 1;
            v7 = (int16_t)v6 < (int32_t)a4 ? v6 : 0;
            goto L_b4;
        }
        if (__builtin_expect(!!((uint32_t)a2 == 1), 1)) {
            v8 = a1->f0xe0_16;
            if (__builtin_expect(!!((uint32_t)a4 < 2), 0)) {
                v7 = v8;
                goto L_b4;
            }
            v9 = *(uint64_u *)&g_14ab7ef38;
            do {
                v9 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v10 = (uint32_t)v9 & 0x7fffffff;
                v11 = (int32_t)a4;
                v12 = v10 / v11;
                if ((int32_t)v12 != v12) __trap("de");
                v13 = v10 % v11;
            } while (v8 == (uint16_t)v13);
            *(uint64_u *)&g_14ab7ef38 = v9;
            v7 = v13;
            goto L_b4;
        }
        if ((uint32_t)a2 != 3) {
            v7 = a1->f0xe0_16;
            goto L_b4;
        }
        v14 = a1->f0xe0_16 - 1;
        if (v14 <= -1) {
            v7 = a4 - 1;
            goto L_b4;
        }
        v15 = v14;
    } else {
        v16 = a1->f0xe0_16;
        if (a1->f0x112_8 == 1) {
            v17 = (uint32_t)v16 + 1;
            v18 = a4 - 1;
            if (v18 > (int16_t)v17) {
                v7 = v17;
                goto L_b4;
            }
            a1->f0x112_8 = 0;
            v7 = v18;
            goto L_b4;
        }
        v19 = (uint32_t)v16 - 1;
        if ((int16_t)v19 < 1) {
            a1->f0x112_8 = 1;
            v15 = 0;
        } else {
            v15 = v19;
        }
    }
    v20 = (uint32_t)a4 - 1;
    v21 = v15;
    v22 = v21 < v20 ? v21 : v20;
    goto L_b5;
L_b4:
    v23 = (uint32_t)a4 - 1;
    v24 = v7;
    v22 = v7 > -1 ? (v24 < v23 ? v24 : v23) : 0;
L_b5:
    a1->f0xe0_16 = v22;
    if (a3 == NULL) {
        return (int32_t)v22;
    }
    return *(uint32_u *)(((char *)(a3)) + ((int64_t)v22 << 2));
}
