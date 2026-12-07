#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/animation/animation_1408c6c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e75a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/task/ai_141739280.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/network/network_141916e60.h"
#include "americas/src/sub_story/game/camera/camera_141b399f0.h"
#include "americas/src/sub_story/game/scene/scene_141b39b70.h"
#include "americas/src/sub_story/game/peds/peds_141c3cc80.h"
#include "americas/src/sub_story/game/animation/animation_141ff1d30.h"
#include "americas/src/sub_story/game/peds/peds_142d9c3b0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

int8_t sub_1418d8bd0(struct s_1418d8bd0_0 *a1, struct s_1418d8bd0_1 *a2, struct s_1418d8bd0_2 *a3, uint8_t a4, uint8_t a5)
{
    float v1, v3, v4, v5, v6;
    uint8_t v2;
    uint64_t v7, v8, v11, v12, v14;
    uint32_t v9, v10;
    struct s_1418d8de0_0 *v13;
    uint8_t local_148[132];

    v1 = a2->f0x28_f32;
    v2 = a5;
    v3 = v1 + 1.0f;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
        v4 = -1.0f;
    } else {
        v5 = a2->f0x2c_f32;
        v6 = v5 + 1.0f;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
            v4 = -1.0f;
        } else {
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            v4 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v5 - v1) * 3.051851e-5f, v1);
        }
    }
    v9 = a2->f0x0_32;
    v10 = a2->f0x30_32;
    v11 = a3->f0x10_64;
    v12 = v11 == 0 ? v11 : v11 + 48;
    sub_1418d8d50(((struct s_140c13470_0 *)(local_148)), a4 == 0 ? v9 : (v10 == 0 ? v9 : v10), 2);
    *(uint8_t *)&local_148[84] = 1;
    *(float_u *)&local_148[100] = v4;
    *(uint8_t *)&local_148[82] = 1;
    *(uint8_t *)&local_148[91] = 0;
    *(uint32_u *)&local_148[128] = 0;
    *(uint8_t *)&local_148[73] = 0;
    *(uint64_u *)&local_148[32] = v12;
    *(uint8_t *)&local_148[99] = 0;
    *(uint8_t *)&local_148[97] = 0;
    v13 = (struct s_1418d8de0_0 *)sub_1418d8d80(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140d93a80_1 *)(local_148)), v2);
    if (v13 != NULL) {
        v14 = a1->f0xe0_64 + (uint64_t)a3->f0x0_32 * 24;
        *(uint8_t *)v14 = 1;
        *(uint8_t *)(*(uint64_u *)(v14 + 16) + ((uint64_t)a3->f0x4_32 << 3)) = 1;
        *(v256_u *)(((char *)((void *)a1)) + 232) = *(v256_u *)a3;
    }
    return v13 != NULL;
}

struct s_1418d8d50_0 *sub_1418d8d50(struct s_1418d8d50_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_140c13470(a1);
    a1->f0x38_32 = a2;
    a1->f0x7c_32 = a3;
    return a1;
}

struct s_1418d8de0_0 *sub_1418d8d80(struct s_1418d9770_0 *a1, struct s_1418d9770_1 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_1418d8de0_0 *v2;

    v1 = a3 ^ 1;
    v2 = (struct s_1418d8de0_0 *)sub_1418d9770(a1, a2);
    if (((v2 == NULL) | v1) == 0) {
        sub_1418d8dd0(v2, a1);
        sub_1418d8de0(v2, 1, 1);
    }
    return v2;
}

void sub_1418d8dd0(struct s_1418d8ef0_0 *a1, void *a2)
{
    sub_1418d8ef0(a1, a2, ((struct s_1418d8ef0_2 *)(((char *)((void *)a1)) + 2632))); return;
}

int32_t sub_1418d8de0(struct s_1418d8de0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v18;
    uint16_t v2;
    void *v3, *v13, *v16;
    struct s_1418d8de0_32 *v4;
    uint64_t v5, v6, v14;
    uint32_t v7, v8, v9, v10, v11, v12, v17;
    struct s_1418d8de0_33 *v15;

    v1 = (a1->f0x2b9_8 & 0xfc) | a2;
    a1->f0x2b9_8 = v1;
    v2 = a1->f0x140_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x138_64;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v5 = (uint32_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            if (v7 == 0x1ffff) {
                v8 = v7;
            } else {
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2));
                v11 = v7 ^ v10;
                if (v11 > 0x1ffff) {
                    v8 = v11;
                } else {
                    v12 = v4->f0x30_32;
                    if ((v10 & v12) != v12) {
                        v8 = v12;
                    } else {
                        v13 = (void *)v4->f0x0_64;
                        if (v13 == NULL) {
                            v8 = v12;
                        } else {
                            v14 = v9 * v4->f0x8_32;
                            v15 = (struct s_1418d8de0_33 *)((void * (*)(FD_ANYARGS))sub_1452feca0)(a1->f0x1e0_64, 255);
                            if (v15 == NULL) {
                                v8 = 0;
                            } else {
                                v8 = ((uint64_t)v15 & 0xffffffffffffff00) | ((v15->f0x3a_8 & 8) >> 3);
                            }
                            v16 = ((char *)(v13)) + v14;
                            if ((uint8_t)v8 != 0) {
                                sub_1418d8ed0(((struct s_1400f3720_60 *)(v16)), a3);
                            } else {
                                v17 = *(uint32_u *)(((char *)(v16)) + 252) & 0x10;
                                if (__builtin_expect(!!(v17 != 0), 1)) {
                                    v8 = v17;
                                } else {
                                    v8 = v17;
                                    sub_1418d8ed0(((struct s_1400f3720_60 *)(v16)), a3);
                                }
                            }
                        }
                    }
                }
            }
            v6 = v6 + 4;
            if (v5 == v6) {
                return v8;
            }
        }
    }
    v18 = (v1 & 0xf9) | (a3 << 2);
    a1->f0x2b9_8 = v18;
    return (rax & 0xffffffffffffff00) | v18;
}

void sub_1418d8ed0(struct s_1418d8ee0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_1430846a0(a1); return;
    }
    sub_1418d8ee0(a1); return;
}

void sub_1418d8ee0(struct s_1418d8ee0_0 *a1)
{
    a1->f0xfc_8 = a1->f0xfc_8 | 4;
    return;
}

void sub_1418d8ef0(struct s_1418d8ef0_0 *a1, void *a2, struct s_1418d8ef0_2 *a3)
{
    uint64_t rsi;
    uint128_t xmm10;
    uint64_t v1, v2, v7, v14, v15, v16, v18, v19, v30, v31, v34, v36, v37, v38, v40, v41, v42, v43, v44,
        v54, v62;
    struct s_1418d8ef0_33 *v3;
    struct s_1418d8ef0_34 *v4;
    uint32_t v5, v32, v56, v58, v59, v60;
    struct s_1418d8ef0_35 *v6;
    v256_t v8, v11, v12, v13, v17, v21, v22, v23, v24, v25, v27;
    uint16_t v9, v28, v49, v55;
    void *v10, *v20, *v29, *v33, *v35, *v61, *v63, *v65, *v66;
    uint128_t v26;
    struct class_14639cab0 *v39;
    struct s_1418d8ef0_32 *v45, *v64;
    uint8_t v46, v48, v52, v53;
    struct s_1418d8ef0_37 *v47;
    bool v50, v51;
    struct s_1418d8ef0_38 *v57;
    struct s_14306e3a0_2 *v67;
    uint8_t local_179;
    uint8_t local_178[8];
    uint8_t local_170[24];
    uint8_t local_158[96];
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    v1 = a1->f0x1e0_64;
    *(ptr_u *)&local_170[16] = a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405514e0(a1->f0x140_16) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1408c6c60(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 1)) {
        return;
    }
    if ((a1->f0x500_8 & 0x20) != 0) {
        return;
    }
    sub_141ff1d30(((struct s_141ff1d30_0 *)(a1)), a3);
    v2 = ((uint64_t)(sub_1452feca0(((struct class_146628a10 *)(a1->f0x1e0_64)))));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_170[16]));
    *(uint64_u *)&local_170[8] = v2;
    if (v2 != 0) {
        v4 = (struct s_1418d8ef0_34 *)a1->f0x478_64;
        local_179 = a1->f0x550_32 == 2;
        if (v4 == NULL) {
            v5 = a1->f0x500_32;
            v6 = ((struct s_140e41150_34 *)(*(ptr_u *)&local_170[8]));
            v4 = (struct s_1418d8ef0_34 *)sub_1413e6730(v3, v6->f0x48_32, v6->f0x190_32, 0, (uint8_t)((v5 >> 11) & 1), (uint8_t)((v5 >> 9) & 1));
            a1->f0x478_64 = (uint64_t)v4;
            if (v4 == NULL) goto L_b46;
        }
        if (v4->f0x18_16 != 0) {
            *(ptr_u *)&local_e8[16] = a3;
            *(ptr_u *)&local_e8[8] = v4;
            *(ptr_u *)&local_e8[24] = ((char *)((void *)a1)) + 296;
            *(v256_u *)&local_e8[32] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            rsi = 0;
            do {
                v7 = v4->f0x10_64 + rsi * 88;
                v8 = *(v256_u *)v7;
                *(v256_u *)&local_158[20] = *(v256_u *)(v7 + 20);
                *(v256_u *)local_158 = v8;
                *(uint32_u *)&local_158[52] = *(uint32_u *)(v7 + 52);
                *(uint64_u *)&local_158[56] = 0;
                *(uint32_u *)&local_158[64] = 0;
                v9 = *(uint16_u *)(v7 + 64);
                if (v9 != 0) {
                    *(uint16_u *)&local_158[64] = v9;
                    *(uint16_u *)&local_158[66] = v9;
                    v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                    v11 = *(v256_u *)&local_e8[32];
                    v12 = concat256_128(__clobbered_ymm10h, xmm10);
                    v13 = v_eq32x8(v12, v12);
                    v14 = (uint64_t)v9 + 0x3fffffffffffffff;
                    v15 = v14 & 0x3fffffffffffffff;
                    v16 = v15 - ((uint32_t)v14 & 7) + 8;
                    v17 = or256(v11, v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0));
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = ((char *)(v10)) + v18;
                        v18 = v18 + 32;
                        v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                        v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v23 = xor256(v13, v_shuffle64x4(v22, v22, 0, 2, 1, 3));
                        v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v11, or256(v21, v256(0x7, 0x6, 0x5, 0x4))), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(v11, or256(v21, v256(0x3, 0x2, 0x1, 0x0))), v17)));
                        v25 = xor256(v13, v_shuffle64x4(v24, v24, 0, 2, 1, 3));
                        v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                        v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v19,   trunc128_256(v27),   0,   extract128_256(v27, 128),   0);
                        v19 = v19 + 8;
                    } while (v16 != v19);
                    *(ptr_u *)&local_158[56] = v10;
                    a3 = ((struct s_1418d8ef0_2 *)(*(ptr_u *)&local_e8[16]));
                    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_170[16]));
                    v4 = ((struct s_140771180_32 *)(*(ptr_u *)&local_e8[8]));
                    v28 = *(uint16_u *)&local_158[64];
                    if (v28 == 0) {
                        xmm10 = trunc128_256(v13);
                    } else {
                        v29 = *(ptr_u *)(v7 + 56);
                        v30 = (uint32_t)v28 << 2;
                        v31 = 0;
                        do {
                            *(uint32_u *)(((char *)(v10)) + v31) = *(uint32_u *)(((char *)(v29)) + v31);
                            v31 = v31 + 4;
                        } while (v30 != v31);
                        xmm10 = trunc128_256(v13);
                    }
                }
                *(uint128_u *)&local_158[72] = 0;
                v32 = *(uint32_u *)(v7 + 76);
                if (v32 != 0) {
                    v33 = *(ptr_u *)(v7 + 80);
                    v34 = (uint64_t)v32 << 2;
                    v35 = (void *)sub_144d9c140(4, v34);
                    *(ptr_u *)&local_158[80] = v35;
                    if (v35 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_158[72] = v32;
                    memcpy(v35, v33, v34);
                    *(uint32_u *)&local_158[76] = v32;
                }
                if ((uint32_t)rsi == 1) {
                    v36 = a3->f0x8_64;
                    if (v36 != 0) {
                        *(uint64_u *)&local_158[8] = v36;
                    }
                } else if ((uint32_t)rsi == 0) {
                    if (*(uint32_u *)&local_158[16] == 0) {
                        *(uint32_u *)&local_158[16] = *(uint32_u *)(a1->f0x1e0_64 + 32);
                    }
                    v37 = a3->f0x0_64;
                    if (__builtin_expect(!!(v37 != 0), 0)) {
                        *(uint64_u *)&local_158[8] = v37;
                    } else if ((uint8_t)sub_1452fec90(*(uint32_u *)(*(uint64_u *)&local_170[8] + 72)) != 0) {
                        sub_140e29260(local_178, v3);
                        v38 = *(uint64_u *)local_178;
                        if (v38 != 0) {
                            *(uint64_u *)&local_158[8] = v38;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0), 1)) {
                            v39 = (struct class_14639cab0 *)sub_141655380(v3);
                            if (v39 != NULL && v39->f0x30_64 != 0) {
                                ((struct class_14639cab0 *)(v39))->vf43(((void *)(v38)));
                            }
                        }
                    }
                }
                *(uint8_t *)local_178 = 0;
                *(uint8_t *)&local_178[7] = 0;
                *(uint32_u *)&local_178[3] = 0;
                *(uint8_t *)&local_178[1] = local_179;
                *(uint8_t *)&local_178[2] = (*(uint8_t *)(a1->f0x1e0_64 + 1446) >> 4) & 1;
                if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0 || a1->f0x770_32 == 3) {
                    *(uint8_t *)&local_178[7] = 1;
                }
                if ((uint8_t)sub_140300400(((struct s_1401f16c0_34 *)(*(uint64_u *)&local_170[8])), 0) != 0) {
                    v40 = (uint64_t)&local_178[4];
                    *(uint8_t *)v40 = 1;
                } else if (rsi != 0) {
                    v41 = (uint64_t)&local_178[3];
                    *(uint8_t *)v41 = 1;
                }
                sub_14306dcb0(((struct s_1412d9470_36 *)(*(uint64_u *)&local_e8[24])), v3, ((struct s_14306dcb0_2 *)(local_158)), ((struct s_14306dcb0_3 *)(local_178)));
                *(uint32_u *)&local_158[76] = 0;
                v42 = *(uint64_u *)&local_158[80];
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)&local_158[72] = 0;
                *(uint64_u *)&local_158[80] = 0;
                if (*(uint16_u *)&local_158[66] == 0) goto continue_b43;
                v43 = *(uint64_u *)&local_158[56];
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            continue_b43:
                rsi = rsi + 1;
            } while (rsi < v4->f0x18_16);
        }
    }
L_b46:
    v44 = sub_140e14650(((void *)(a1->f0x138_64)), a1->f0x140_16);
    v45 = (struct s_1418d8ef0_32 *)a1->f0x1e0_64;
    if (v44 != 0) {
        *(uint128_u *)(v44 + 352) = *(uint128_u *)(((char *)((void *)v45)) + 152);
        v45 = (struct s_1418d8ef0_32 *)a1->f0x1e0_64;
    }
    v46 = a1->f0x2b9_8;
    a1->f0x2b9_8 = v46 & 0xfb;
    v47 = (struct s_1418d8ef0_37 *)sub_1452feca0(v45);
    if (v47 == NULL) {
        v48 = 0;
    } else {
        v48 = (v47->f0x3a_8 & 8) >> 3;
    }
    v49 = a1->f0x140_16;
    v50 = (v46 & 4) == 0;
    v51 = a1->f0x770_32 == 17;
    if (__builtin_expect(!!(v49 == 0), 1)) {
        return;
    }
    v52 = ~v48;
    v53 = v50 & (v51 | v48);
    v54 = 0;
    v55 = v49;
    do {
        v56 = *(uint32_u *)(a1->f0x138_64 + (v54 << 2));
        if (v56 == 0x1ffff) goto continue_b73;
        v57 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v58 = v56 & 0x1ffff;
        v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
        if ((v56 ^ v59) > 0x1ffff || (v60 = v57->f0x30_32, (v59 & v60) != v60)) goto continue_b73;
        v61 = (void *)v57->f0x0_64;
        if (v61 == NULL) goto continue_b73;
        v62 = v58 * v57->f0x8_32;
        *(uint64_u *)&local_158[8] = 0;
        v63 = ((char *)(v61)) + v62;
        *(uint64_u *)local_158 = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_141b39b70)), 0, &local_158[8])));
        *(uint128_u *)(((char *)(v63)) + 456) = *(uint128_u *)local_158;
        *(uint64_u *)local_170 = 0;
        *(uint64_u *)local_178 = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_141916e60)), 0, local_170)));
        *(uint64_u *)(((char *)(v63)) + 472) = *(uint64_u *)local_178;
        *(uint64_u *)(((char *)(v63)) + 480) = *(uint64_u *)local_170;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_f8[8] = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_141739280)), 0, local_e8)));
        *(uint64_u *)(((char *)(v63)) + 488) = *(uint64_u *)&local_f8[8];
        *(uint64_u *)(((char *)(v63)) + 496) = *(uint64_u *)local_e8;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)&local_158[88] = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_141b399f0)), 0, local_f8)));
        *(uint64_u *)(((char *)(v63)) + 504) = *(uint64_u *)&local_158[88];
        *(uint64_u *)(((char *)(v63)) + 512) = *(uint64_u *)local_f8;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141c3cc80)(a1->f0x1e0_64, 240)   != 0) {
            ((void (*)(FD_ANYARGS))sub_14306e390)(v63, 240, 0);
            v64 = (struct s_1418d8ef0_32 *)a1->f0x1e0_64;
            if (v64 != NULL) {
                v64->f0x5a6_8 = v64->f0x5a6_8 & 0xdf;
            }
        }
        if (v53 == 0 && (v52 & ((*(uint8_t *)(((char *)(v63)) + 252) & 0x10) >> 4)) == 0) {
            ((void (*)(FD_ANYARGS))sub_1418d8ee0)(v63, 240, 0);
        }
        if (v54 == 0) {
            if (a3->f0x1a_8 == 1) {
                v65 = ((char *)(v63)) + 521;
                *(uint8_t *)v65 = *(uint8_t *)v65 | 8;
            }
            if (a3->f0x1b_8 == 1) {
                ((void (*)(FD_ANYARGS))sub_143059f20)(v63, 240, 0);
            }
            if (a3->f0x1c_8 == 1) {
                v66 = ((char *)(v63)) + 523;
                *(uint8_t *)v66 = *(uint8_t *)v66 | 2;
                ((uint64_t (*)(FD_ANYARGS))sub_1417bbfc0)(v63, 0, 0);
            }
            v67 = (struct s_14306e3a0_2 *)a3->f0x10_64;
            if (v67 != NULL) {
                sub_14306e3a0(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_170[16])), v67, *(uint32_u *)(((char *)(v63)) + 200), 0, a3->f0x18_8, a3->f0x19_8, 1);
            }
        }
        v55 = a1->f0x140_16;
    continue_b73:
        v54 = v54 + 1;
    } while (v54 < v55);
    return;
}

void *sub_1418d9770(struct s_1418d9770_0 *a1, struct s_1418d9770_1 *a2)
{
    uint32_t v1, v4, v9, v15, v18, v19, v20, v22, v23, v25, v27, v28;
    uint16_t v2;
    struct s_1418d9770_32 *v3, *v6;
    uint64_t v5, v7, v16, v24, v29, v30;
    void *v8, *v31;
    struct s_140d6c9c0_2 *v10;
    struct s_1418d9770_33 *v11;
    bool v12;
    struct s_142d9c3b0_0 *v13;
    struct s_1418d9770_34 *v14;
    struct s_1418d9770_35 *v17;
    struct s_1418d9770_36 *v21;
    struct s_1418d9770_37 *v26;
    uint8_t local_7e8[76];
    uint8_t local_798[217];
    uint8_t local_6b8[1447];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e59120(v1) != 0) {
        return NULL;
    }
    if ((uint8_t)sub_144ef4040(a1) != 0) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return NULL;
    }
    v3 = ((struct s_1418d9770_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = a2->f0x38_32;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_1418d9770_32 *)(v9 < v4 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v6->f0x0_32 != v4) {
        return NULL;
    }
    v10 = (struct s_140d6c9c0_2 *)v6->f0x8_64;
    if (v10 == NULL) {
        return NULL;
    }
    v11 = (struct s_1418d9770_33 *)sub_14549d080(v1);
    v12 = v11 == NULL;
    if (!v12) {
        if ((uint8_t)sub_140d6c9c0(v11->f0x124_32, ((void *)(v11->f0x128_64)), v10) != 0) {
            return NULL;
        }
    }
    if (a2->f0x7c_32 == 10) {
        if (__builtin_expect(!!(a2->f0x80_32 == 0), 0)) {
            v13 = (struct s_142d9c3b0_0 *)sub_144e23bb0(v1);
            if (v13 != NULL) {
                a2->f0x80_32 = (uint32_t)sub_142d9c3b0(v13);
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x53_8 == 0 && a2->f0x54_8 == 0), 0)) {
        if (__builtin_expect(!!(a2->f0x0_64 != 0), 0)) {
            sub_140a2ef30(((struct s_140a2ef30_0 *)(local_6b8)), a1, v10);
            v14 = (struct s_1418d9770_34 *)a2->f0x0_64;
            *(ptr_u *)&local_6b8[152] = v14;
            *(uint8_t *)&local_6b8[200] = a2->f0x52_8;
            *(uint32_u *)&local_6b8[192] = a2->f0x7c_32;
            *(uint8_t *)&local_6b8[208] = a2->f0x5e_8;
            v15 = v14->f0x5a8_32;
            if (v15 == 0x1ffff) {
                v16 = 0;
            } else {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v18 = v15 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) != 0) {
                    v16 = 0;
                } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v16 = 0;
                } else {
                    v16 = v18 * v17->f0x8_32 + v17->f0x0_64;
                }
            }
            *(uint64_u *)&local_6b8[160] = v16;
            *(uint8_t *)&local_6b8[204] = a2->f0x56_8;
            *(uint8_t *)&local_6b8[216] = a2->f0x63_8;
            if ((uint8_t)sub_1418d5c10(((struct s_1418d5c10_0 *)(local_6b8))) == 0) {
                return NULL;
            }
        } else {
            *(uint64_u *)local_7e8 = 0;
            *(uint32_u *)&local_7e8[8] = 0;
            *(uint64_u *)&local_7e8[24] = 0;
            *(uint64_u *)&local_7e8[52] = 0xffffffffffffffff;
            *(uint16_u *)&local_7e8[60] = 0;
            *(uint8_t *)&local_7e8[62] = 0;
            *(uint64_u *)&local_7e8[68] = 0xbf800000;
            *(ptr_u *)&local_7e8[16] = v10;
            *(uint32_u *)&local_7e8[48] = a2->f0x80_32;
            *(uint64_u *)&local_7e8[40] = a2->f0x20_64;
            v20 = a2->f0x8_32;
            if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                    v24 = 0;
                } else {
                    v24 = v22 * v21->f0x8_32 + v21->f0x0_64;
                }
            } else {
                v24 = 0;
            }
            *(uint64_u *)&local_7e8[32] = v24;
            *(uint8_t *)&local_7e8[64] = a2->f0x63_8;
            *(uint8_t *)&local_7e8[63] = a2->f0x5a_8;
            ((struct class_1463c0040 *)((struct class_1463c0040 *)local_6b8))->ctor(a1, ((struct s_1413e6540_2 *)(local_7e8)));
            if (a2->f0x7c_32 == 10) {
                *(uint8_t *)&local_6b8[1446] = *(uint8_t *)&local_6b8[1446] | 2;
            }
            sub_140a2ef30(((struct s_140a2ef30_0 *)(local_798)), a1, v10);
            *(ptr_u *)&local_798[152] = local_6b8;
            *(uint8_t *)&local_798[200] = a2->f0x52_8;
            *(uint8_t *)&local_798[204] = a2->f0x56_8;
            *(uint32_u *)&local_798[192] = a2->f0x7c_32;
            v25 = a2->f0x8_32;
            if (__builtin_expect(!!(v25 != 0x1ffff), 0)) {
                v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v27 = v25 & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                if ((~v28 & v26->f0x30_32) != 0) {
                    v29 = 0;
                } else if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                    v29 = 0;
                } else {
                    v29 = v27 * v26->f0x8_32 + v26->f0x0_64;
                }
            } else {
                v29 = 0;
            }
            *(uint64_u *)&local_798[160] = v29;
            *(uint8_t *)&local_798[216] = a2->f0x63_8;
            v30 = sub_1418d5c10(((struct s_1418d5c10_0 *)(local_798)));
            ((struct class_1463c0040 *)((struct class_1463c0040 *)local_6b8))->dtor();
            if ((uint8_t)v30 == 0) {
                return NULL;
            }
        }
        a2->f0x53_8 = 1;
    }
    v31 = (void *)sub_1418d9b60(a1, a2, 0, 0);
    if (v12) {
        return v31;
    }
    sub_1418d9b50(((struct class_1463036d0 *)(v11)));
    return v31;
}

void sub_1418d9b50(struct s_1418d9b50_0 *a1)
{
    sub_140d6bcd0(a1, ((struct s_140d6bcd0_1 *)(a1->f0x140_64))); return;
}
