#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c746a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/system/system_140f36790.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe380.h"
#include "americas/src/sub_story/game/animation/animation_141aee4c0.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce550.h"
#include "americas/src/sub_story/game/scene/scene_1454837f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145897bc0.h"
#include "americas/src/sub_story/game/script/script_14594db20.h"
#include "americas/src/sub_story/game/animation/animation_145972a60.h"

void sub_141c746a0(struct s_141c746a0_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1, v8, v10, v17, v20, v23, v40, v50, v53, v55;
    uint32_t v2, v7, v9, v45, v46;
    void *v3, *v4, *v5, *v15, *v16, *v18, *v42, *v52, *v54;
    float v6, v11, v12, v13, v14, v39, v41, v43, v44, v47;
    v256_t v19, v21, v22, v26, v27, v28, v29, v31, v34, v35, v36;
    uint128_t v24, v25, v30, v32, v33, v37, v38, v51;
    int32_t v48;
    uint8_t v49;
    uint8_t local_e8[24];
    uint8_t local_c8[32];

    if (a1->f0x0_64 == 0) {
        return;
    }
    a1->f0xb8_32 = a2;
    ((void (*)(FD_ANYARGS))sub_141c74c40)(a1, a2, a1->f0xc_32 == 0,   &v1);
    if (a1->f0xc_32 == 0) {
        return;
    }
    v2 = a1->f0x1c_32;
    v3 = (void *)a1->f0x30_64;
    v4 = (void *)a1->f0x20_64;
    v5 = ((char *)((void *)a1)) + 8;
    v6 = 1.0f;
    v7 = 1;
    v8 = (uint64_t)(v2 - 1) + 1;
    for (;;) {
        if (v2 == v7) {
            v9 = v2;
            break;
        }
        v10 = v8 << 2;
        v11 = (as_f32((uint32_t)a2) + *(float_u *)(((char *)(v3)) + v10 - 4)) / a1->f0xc0_f32;
        v12 = as_f32((uint32_t)as_u128(sinf(~insert128(a2, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3fc90fdb, as_u32(1.5707964f * f32_min_x86(1.0f, v11)), 0, 32))));
        v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
        v14 = v6 * (1.0f - v13);
        *(float_u *)(((char *)(v4)) + v10 - 4) = v6 * v13;
        v8 = v8 - 1;
        if (0.001f > v14) {
            v15 = (void *)a1->f0x10_64;
            sub_14594db20(((struct s_140003fc0_0 *)(v5)), v15, ((char *)(v15)) + (v8 << 3));
            v16 = (void *)a1->f0x20_64;
            v17 = v8 << 2;
            memmove(v16, ((char *)(v16)) + v17, (a1->f0x1c_32 - v8) << 2);
            a1->f0x1c_32 = a1->f0x1c_32 - (uint32_t)v8;
            v18 = (void *)a1->f0x30_64;
            ((void * (*)(FD_ANYARGS))memmove)(v18, ((char *)(v18)) + v17, (a1->f0x2c_32 - v8) << 2,   &v1);
            a1->f0x2c_32 = a1->f0x2c_32 - (uint32_t)v8;
            v4 = (void *)a1->f0x20_64;
            v9 = a1->f0x1c_32;
            break;
        }
        v6 = v14;
        v7 = v7 + 1;
        v1 = __clobbered_rax;
    }
    *(float_u *)v4 = v6;
    if ((int32_t)v9 >= 1) {
        v1 = v9;
        v19 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v20 = (v9 + 7) & 0xfffffff8;
        v21 = zext256_64(v1 - 1);
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        v24 = 0;
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v28 = v_shuffle64x4(v27, v27, 0, 2, 1, 3);
            v29 = xor256(v28, v_eq32x8(v19, v19));
            v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
            v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v23,   v4,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
            v23 = v23 + 8;
            v34 = concat256_128(v25, v24);
            v35 = v_fadd32x8(concat256_128(v32, v33), v34);
            v24 = trunc128_256(v35);
            v25 = extract128_256(v35, 128);
        } while (v20 != v23);
        v36 = v_select32x8(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v34, v35);
        v37 = v_fadd32x4(v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v36, 128), trunc128_256(v36), 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), 1.0f);
        v40 = 0;
        v41 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.999f < v39) & as_u32(1.0f - v39));
        do {
            v42 = ((char *)(v4)) + (v40 << 2);
            v43 = *(float_u *)v42;
            v44 = v43 + v41;
            if (!(v44 > 0.001f)) {
                v45 = 0;
                v46 = 0;
            } else {
                v47 = v43 / v44;
                v45 = (uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47));
                v46 = as_u32(v44);
            }
            *(uint32_u *)v42 = v45;
            v40 = v40 + 1;
            v41 = as_f32(v46);
        } while (v1 != v40);
    }
    v48 = a1->f0xc_32;
    if (v48 < 1) {
        return;
    }
    v49 = 1;
    v50 = (int64_t)v48 + 1;
    do {
        if ((v49 & 1) != 0) {
            if (a1->f0xd1_8 == 0) {
                v51 = *(uint32_u *)(a1->f0x20_64 + (v50 << 2) - 8);
            } else {
                v51 = 0x3f800000;
            }
            v52 = *(ptr_u *)(a1->f0x10_64 + (v50 << 3) - 16);
            *(v256_u *)local_c8 = *(v256_u *)a3;
            v53 = (uint64_t)local_c8;
        } else {
            v52 = *(ptr_u *)(a1->f0x10_64 + (v50 << 3) - 16);
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[16] = 0;
            v53 = (uint64_t)local_e8;
            v51 = 0x3f800000;
        }
        VCALL(v52, 4)(v52, a2, v53, v51);
        v54 = (void *)a1->f0x30_64;
        v55 = (uint64_t)v54 + (v50 << 2) - 8;
        *(float_u *)v55 = as_f32((uint32_t)a2) + *(float_u *)v55;
        v50 = v50 - 1;
        v49 = a1->f0xd1_8 ^ 1;
    } while (v50 > 1);
    return;
}

uint64_t class_146680810::vf4(uint128_t a2, struct s_140014c50_0 *a3, float a4)
{
    struct s_141c74a30_32 *v1, *v4, *v11;
    float v2, v6, v15;
    uint128_t v3, v5, v7, v8, v9, v13, v14, v16;
    uint64_t v10, v17;
    struct s_141c74a30_33 *v12;
    uint8_t v18;
    uint8_t local_20b8[8228];

    __chkstk();
    v1 = (struct s_141c74a30_32 *)this->f0x20_64;
    v2 = this->f0x8_f32;
    v3 = VCALL(v1, 4)(v1);
    v4 = (struct s_141c74a30_32 *)this->f0x20_64;
    v5 = VCALL(v4, 4)(v4);
    v6 = as_f32((uint32_t)a2) + this->f0x8_f32;
    v7 = insert128(a2, as_u32(v6), 0, 32);
    if (this->f0x28_8 != 1) {
        v7 = ~insert128(a2, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v6)), 0, 32);
    } else if (0.0f > v6 || !(as_f32((uint32_t)v5) > v6)) {
        v8 = fmodf(v6, v5);
        v9 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v5)), 0, 32), v8);
        v7 = insert128(v9, (uint32_t)-(int32_t)!(as_f32((uint32_t)v9) < 0.0f), 0, 32) & (insert128(v5, (uint32_t)-(int32_t)!(as_f32((uint32_t)v5) <= as_f32((uint32_t)v9)), 0, 32) & v9);
    }
    this->f0x8_32 = v7;
    this->f0x10_f32 = f32_fma(this->f0xc_f32, as_f32((uint32_t)a2), this->f0x10_f32);
    v10 = a3->f0x10_64 | a3->f0x0_64;
    if (v10 == 0) {
        this->f0x29_8 = 0;
        return v10;
    }
    v11 = (struct s_141c74a30_32 *)this->f0x20_64;
    v12 = (struct s_141c74a30_33 *)v11->f0x40_64;
    if ((v12->f0x1c_32 & 0x7fffffff) != 0) {
        v13 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3));
        v14 = v13 & (uint128_t)as_u32(v2 / as_f32((uint32_t)v3));
        v15 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, v13));
        v16 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v15) & insert128(v7, as_u32(as_f32((uint32_t)v7) / v15), 0, 32);
        *(v256_u *)local_20b8 = *(v256_u *)a3;
        *(uint32_u *)&local_20b8[8224] = 0;
        v17 = this->f0x20_64;
        v18 = this->f0x28_8;
        if (this->f0x29_8 != 1) {
            v10 = sub_1451ce550(v12, v14, v16, v18, 1, (uint32_t)v5, a4, v17, ((uint64_t)(local_20b8)));
        } else {
            v10 = sub_1454837f0(v12, v14, v16, v18, 1, (uint32_t)v5, a4, v17, ((uint64_t)(local_20b8)));
        }
    }
    this->f0x29_8 = 0;
    return v10;
}

void sub_141c74c40(struct s_141c74c40_0 *a1, float a2, uint8_t a3)
{
    float v1, v12, v13, v14, v20, v21, v22, v23;
    void *v2, *v4, *v16, *v17, *v26, *v32;
    uint128_t v3;
    uint32_t v5, v8, v15, v24, v27, v28, v30, v33, v34, v38, v39;
    struct s_141c74c40_32 *v6;
    struct s_141c74c40_33 *v7;
    struct s_141c74c40_34 *v9;
    uint64_t v10, v18, v19, v25, v29, v31, v35;
    uint8_t v11;
    struct s_141c74c40_37 *v36;
    struct s_141c74c40_38 *v37;
    uint32_t local_88;
    uint32_t local_7c;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[56];

    if (a3 == 0) {
        v1 = a2 + a1->f0xb4_f32;
        a1->f0xb4_f32 = v1;
        if (a1->f0xc4_f32 > v1) {
            return;
        }
    }
    a1->f0xb4_32 = 0;
    v2 = ((char *)((void *)a1)) + 56;
    ((struct class_146209118 *)((struct class_146209118 *)local_60))->ctor_14();
    *(uint32_u *)&local_60[16] = 1;
    *(v256_u *)&local_60[24] = v256(0, 0, 0, 0);
    *(ptr_u *)local_60 = (void *)&g_14668c160;
    sub_140f36790(((struct s_140f36790_0 *)(local_60)), ((struct s_140f36790_1 *)(v2)));
    *(ptr_u *)local_60 = (void *)&g_14668c160;
    ((void (*)(FD_ANYARGS))sub_145897bc0)(a1, local_60,   &v3);
    if (!(a1->f0xbc_f32 >= as_f32((uint32_t)v3))) {
        v4 = *(ptr_u *)(a1->f0x0_64 + 32);
        local_88 = v3;
        sub_1413fe380(v4);
        v5 = local_7c;
        if (v5 != -1) {
            if (as_f32(local_74) >= 0.0f) {
                v6 = (struct s_141c74c40_32 *)a1->f0x0_64;
                local_68 = v5;
                v7 = (struct s_141c74c40_33 *)sub_144830a20(((struct s_140075a70_38 *)(v6)), &local_68);
                if (v7 != NULL) {
                    v8 = a1->f0xc_32;
                    if (v8 != 0) {
                        v9 = ((struct s_141c74c40_34 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(v8 - 1) << 3))));
                        v10 = VCALL(v9, 1)(v9, a1);
                        if ((uint8_t)v10 == ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)) {
                            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, a1);
                            if (v11 == 1) {
                                if (v7->f0x18_16 != v9->f0x18_16) goto L_b27;
                                v12 = v7->f0x8_f32 - *(float_u *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 - 1) << 3)) + 8);
                                if (!(0.0f > v12)) {
                                    v13 = as_f32(a1->f0xc8_32);
                                    v14 = v12;
                                } else {
                                    v13 = as_f32(a1->f0xcc_32);
                                    v14 = as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000)));
                                }
                                if (!(v13 > v14)) goto L_b27;
                                v15 = v7->f0x1f8_32;
                                if (v15 != 0) {
                                    v16 = (void *)v7->f0x1f0_64;
                                    v17 = (void *)v9->f0x1f0_64;
                                    v18 = 0;
                                    do {
                                        v19 = v18 << 2;
                                        v20 = *(float_u *)(((char *)(v16)) + v19) - *(float_u *)(((char *)(v17)) + v19);
                                        if (!(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20))) goto L_b27;
                                        v18 = v18 + 1;
                                    } while (v15 != v18);
                                }
                            } else {
                                if (v11 != 0 || v9->f0x18_16 != v7->f0x18_16) goto L_b27;
                                v21 = v7->f0x8_f32 - *(float_u *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 - 1) << 3)) + 8);
                                if (!(0.0f > v21)) {
                                    v22 = as_f32(a1->f0xc8_32);
                                    v23 = v21;
                                } else {
                                    v22 = as_f32(a1->f0xcc_32);
                                    v23 = as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000)));
                                }
                                if (!(v22 > v23)) goto L_b27;
                            }
                            VCALL(v7, 0)(v7, 1);
                            goto L_b42;
                        }
                    }
                L_b27:
                    a1->f0xa8_32 = local_7c;
                    a1->f0xb0_32 = local_74;
                    local_70 = (uint64_t)v7;
                    sub_145972a60(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), &local_70);
                    v24 = a1->f0x1c_32;
                    if (v24 != a1->f0x18_32) {
                        v25 = v24;
                        v26 = (void *)a1->f0x20_64;
                    } else {
                        v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                        v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                        v28 = a1->f0x1c_32;
                        if (v28 != 0) {
                            memcpy(v26, ((void *)(a1->f0x20_64)), (uint64_t)v28 << 2);
                        }
                        v29 = a1->f0x20_64;
                        if (v29 != 0) {
                            sub_144d9c130(v29);
                        }
                        a1->f0x20_64 = (uint64_t)v26;
                        a1->f0x18_32 = v27;
                        v25 = a1->f0x1c_32;
                    }
                    a1->f0x1c_32 = v25 + 1;
                    *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 2)) = 0;
                    v30 = a1->f0x2c_32;
                    if (v30 != a1->f0x28_32) {
                        v31 = v30;
                        v32 = (void *)a1->f0x30_64;
                    } else {
                        v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
                        v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                        v34 = a1->f0x2c_32;
                        if (v34 != 0) {
                            memcpy(v32, ((void *)(a1->f0x30_64)), (uint64_t)v34 << 2);
                        }
                        v35 = a1->f0x30_64;
                        if (v35 != 0) {
                            sub_144d9c130(v35);
                        }
                        a1->f0x30_64 = (uint64_t)v32;
                        a1->f0x28_32 = v33;
                        v31 = a1->f0x2c_32;
                    }
                    a1->f0x2c_32 = v31 + 1;
                    *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 2)) = 0;
                }
            }
        }
    }
L_b42:
    *(ptr_u *)local_60 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_60))->vf3();
    *(ptr_u *)local_60 = (void *)&g_14669e9b0;
    v36 = ((struct s_141c74c40_37 *)(*(ptr_u *)&local_60[40]));
    if (v36 != NULL) {
        v37 = (struct s_141c74c40_38 *)v36->f0x18_64;
        v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
        if (v38 == 1) {
            VCALL(v36, 0)(v36, 1);
        }
        if (v37 != NULL) {
            v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            if (v39 == 1) {
                VCALL(v37, 0)(v37, 1);
            }
        }
    }
    *(ptr_u *)local_60 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_60)));
    return;
}
