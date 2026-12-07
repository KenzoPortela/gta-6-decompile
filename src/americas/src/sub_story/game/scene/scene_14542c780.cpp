#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542c780.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/physics/physics_140962100.h"
#include "americas/src/sub_story/game/scene/scene_140962120.h"
#include "americas/src/sub_story/game/streaming/streaming_1409622b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14542c780(struct s_14542c780_0 *a1, struct s_14542c780_1 *a2, struct s_14542c780_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    struct s_14542c780_36 *v1;
    uint32_t v2, v3, v4, v33, v34, v37, v38, v39, v40, v41, v42, v44, v59, v66, v68, v70, v73, v75, v78;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v19, v20, v23, v24, v26, v28, v29, v35, v36, v43,
        v45, v47, v48, v49, v51, v52, v54, v55, v56, v58, v60, v63, v64, v69, v71, v72, v77;
    uint128_t v13, v17, v80, v81, v82, v83, v85, v86, v87, v88, v89;
    v256_t v15, v16, v18, v21, v22, v25, v27, v30, v31;
    struct s_14542c780_37 *v32;
    int32_t v46, v53;
    void *v50, *v57;
    struct s_14542c780_34 *v61, *v79, *v84, *v90;
    struct s_14542c780_38 *v62, *v65;
    struct s_14542c780_39 *v67;
    bool v74, v76;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[96];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    if (a3 != NULL) {
        v1 = ((struct s_14036d750_34 *)(*(ptr_u *)(a3->f0x100_64 + 48)));
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            v3 = v2 & 0xff;
            if (v3 == 0) {
                v4 = v2;
                v5 = 0;
                v6 = 0;
            } else {
                v7 = (uint64_t)(((v3 * 100 + 74) * 0xda75) >> 22) - 1;
                v8 = (v7 >> 1) | v7;
                v9 = (v8 >> 2) | v8;
                v10 = (v9 >> 4) | v9;
                v11 = (((v10 >> 8) | v10) + 1) * 448;
                __chkstk();
                v5 = (uint64_t)&local_128 - v11;
                v12 = (uint32_t)__clobbered_r10;
                v13 = v_eq32x4(xmm4, xmm4);
                v14 = (v12 + 7) & 0x1fffffff8;
                v15 = zext256_64(v12 - 1);
                v16 = v_shuffle64x4(v15, v15, 0, 0, 0, 0);
                v17 = trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000);
                v18 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v19 = 0;
                v20 = v5;
                do {
                    v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                    v22 = or256(v21, v256(0x3, 0x2, 0x1, 0x0));
                    v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                    v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v13);
                    if (((uint8_t)v24 & 1) != 0) {
                        *(uint32_u *)v20 = 0;
                    }
                    if (((uint8_t)(v24 >> 16) & 1) != 0) {
                        *(uint32_u *)(v20 + 448) = 0;
                    }
                    v25 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                    v26 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v13);
                    if (((uint8_t)v26 & 1) != 0) {
                        *(uint32_u *)(v20 + 896) = 0;
                    }
                    if (((uint8_t)(v26 >> 16) & 1) != 0) {
                        *(uint32_u *)(v20 + 1344) = 0;
                    }
                    v27 = or256(v21, v256(0x7, 0x6, 0x5, 0x4));
                    v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                    v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v13);
                    if (((uint8_t)(v29 >> 32) & 1) != 0) {
                        *(uint32_u *)(v20 + 1792) = 0;
                    }
                    if (((uint8_t)(v29 >> 48) & 1) != 0) {
                        *(uint32_u *)(v20 + 2240) = 0;
                    }
                    v30 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18);
                    v31 = concat256_128(v_truncsats32to16x8(v30), u128(0x700000006, 0x500000004));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                        *(uint32_u *)(v20 + 2688) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                        *(uint32_u *)(v20 + 3136) = 0;
                    }
                    v19 = v19 + 8;
                    v20 = v20 + 3584;
                } while (v14 != v19);
                v4 = v1->f0x14_32;
                v6 = __clobbered_r10;
            }
            *(ptr_u *)&local_f8[64] = a3;
            if (v4 != 0) {
                v32 = (struct s_14542c780_37 *)v1->f0x18_64;
                *(uint64_u *)&local_f8[88] = 0;
                *(ptr_u *)&local_f8[56] = ((char *)((void *)v32)) + (uint64_t)v4 * 432;
                *(v256_u *)&local_f8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                for (;;) {
                    v33 = v32->f0x184_32;
                    *(ptr_u *)&local_f8[48] = v32;
                    *(uint32_u *)&local_f8[76] = v33;
                    if ((uint32_t)v6 == 0) break;
                    v34 = v6 - 1;
                    v35 = v33 & v34;
                    v36 = v5 + v35 * 448;
                    v37 = *(uint32_u *)v36;
                    if (v37 != v33) {
                        v38 = v37;
                        while (v38 != 0) {
                            v35 = ((uint32_t)((v36 - v5 + 448) >> 6) * 0xb6db6db7) & v34;
                            v36 = v5 + v35 * 448;
                            v39 = *(uint32_u *)v36;
                            if (v39 == v33) goto L_b38;
                            v38 = v39;
                        }
                        if (*(uint32_u *)&local_f8[88] == (uint32_t)v6 * 75 / 100) break;
                        *(uint32_u *)v36 = v33;
                        v40 = (uint32_t)((v36 - v5) >> 6) * 0xb6db6db7;
                        v41 = v6;
                        if ((uint32_t)v6 != v40) {
                            v42 = v40;
                            for (;;) {
                                v43 = v42;
                                if (*(uint32_u *)(v5 + v43 * 448) != 0) break;
                                v44 = v42 + 1;
                                if ((uint32_t)v6 == v44) goto L_b50;
                                v42 = v44;
                            }
                            v41 = v43;
                        }
                    L_b50:
                        v45 = v5 + (uint64_t)v41 * 448;
                        *(uint64_u *)(v45 + 32) = v32->f0x10_64;
                        *(uint128_t *)(v45 + 16) = *(uint128_t *)v32;
                        v46 = v32->f0x78_32;
                        *(uint32_u *)(v45 + 136) = v46;
                        if (v46 != 0) {
                            v47 = v45 + 40;
                            v48 = ((int64_t)v46 << 2) + ((int64_t)v46 << 3);
                            v49 = 0;
                            do {
                                v50 = ((char *)((void *)v32)) + v49;
                                v51 = v47 + v49;
                                *(uint32_u *)(v51 + 8) = *(uint32_u *)(((char *)(v50)) + 32);
                                *(uint64_u *)v51 = *(uint64_u *)(((char *)(v50)) + 24);
                                v49 = v49 + 12;
                            } while (v48 != v49);
                        }
                        *(uint32_u *)(v45 + 140) = v32->f0x7c_32;
                        v52 = v32->f0x80_64;
                        *(uint64_u *)(v45 + 149) = v32->f0x85_64;
                        *(uint64_u *)(v45 + 144) = v52;
                        *(uint128_t *)(v45 + 160) = *(uint128_t *)(((char *)((void *)v32)) + 144);
                        *(uint64_u *)(v45 + 176) = v32->f0xa0_64;
                        v53 = v32->f0x108_32;
                        *(uint32_u *)(v45 + 280) = v53;
                        if (v53 != 0) {
                            v54 = v45 + 184;
                            v55 = ((int64_t)v53 << 2) + ((int64_t)v53 << 3);
                            v56 = 0;
                            do {
                                v57 = ((char *)((void *)v32)) + v56;
                                v58 = v54 + v56;
                                *(uint32_u *)(v58 + 8) = *(uint32_u *)(((char *)(v57)) + 176);
                                *(uint64_u *)v58 = *(uint64_u *)(((char *)(v57)) + 168);
                                v56 = v56 + 12;
                            } while (v55 != v56);
                        }
                        v59 = *(uint64_u *)&local_f8[88];
                        *(uint32_u *)(v45 + 284) = v32->f0x10c_32;
                        *(uint64_u *)&local_f8[88] = v59 + 1;
                        v60 = v32->f0x115_64;
                        *(uint64_u *)(v45 + 288) = v32->f0x110_64;
                        *(uint64_u *)(v45 + 293) = v60;
                        memcpy(((void *)(v45 + 304)), ((char *)((void *)v32)) + 288, 142);
                        goto continue_b41;
                    }
                L_b38:
                    if ((uint32_t)v6 == (uint32_t)v35) goto continue_b41;
                    for (;;) {
                        if (*(uint32_u *)(v5 + (uint64_t)(uint32_t)v35 * 448) != 0) break;
                        if (v34 != (uint32_t)v35) {
                            v35 = (uint32_t)(v35 + 1);
                        } else {
                            break;
                        }
                    }
                continue_b41:
                    v32 = ((struct s_14542c780_37 *)(((char *)((void *)v32)) + 432));
                    if ((uint64_t)v32 == *(uint64_u *)&local_f8[56]) goto L_b58;
                }
                __trap("bp");
            }
            *(uint64_u *)&local_f8[88] = 0;
        L_b58:
            if (a2->f0x40_8 != 0) {
                v61 = (struct s_14542c780_34 *)a1->f0x100_64;
                v62 = (struct s_14542c780_38 *)v61->f0x30_64;
                if (v62 != NULL) {
                    v63 = v62->f0x18_64;
                    v62->f0x14_32 = 0;
                    if (v63 != 0) {
                        sub_144d9c130(v63);
                    }
                    v62->f0x10_32 = 0;
                    v62->f0x18_64 = 0;
                    v62->f0x4_32 = 0;
                    v64 = v62->f0x8_64;
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 32);
                    v61 = (struct s_14542c780_34 *)a1->f0x100_64;
                }
                v61->f0x30_64 = 0;
            }
            sub_14521a560(a1);
            v65 = ((struct s_14036d750_34 *)(*(ptr_u *)(a1->f0x100_64 + 48)));
            if (v65 != NULL) {
                v66 = v65->f0x14_32;
                if (v66 != 0) {
                    v67 = (struct s_14542c780_39 *)v65->f0x18_64;
                    v68 = v6 - 1;
                    *(uint64_u *)&local_f8[16] = v68;
                    *(uint64_u *)&local_f8[80] = v5 + 448;
                    v69 = (uint64_t)v66 * 432 + (uint64_t)v67;
                    do {
                        if ((uint32_t)v6 == 0) goto continue_b81;
                        v70 = v67->f0x184_32;
                        if (v70 == 0) goto continue_b81;
                        v71 = v68 & v70;
                        for (;;) {
                            v72 = v71 * 448;
                            v73 = *(uint32_u *)(v5 + v72);
                            v74 = v73 == 0;
                            if (v74 || v73 == v70) break;
                            v71 = ((uint32_t)((v72 + *(uint64_u *)&local_f8[80] - v5) >> 6) * 0xb6db6db7) & *(uint32_u *)&local_f8[16];
                        }
                        if (v74) goto continue_b81;
                        v75 = (uint32_t)(v72 >> 6) * 0xb6db6db7;
                        for (;;) {
                            v76 = (uint32_t)v6 == v75;
                            if (v76) break;
                            v77 = v5 + (uint64_t)v75 * 448;
                            if (*(uint32_u *)v77 == 0) goto continue_14542d45f;
                            if (v76) break;
                            sub_141032780(((struct s_141032780_0 *)(v67)), ((struct s_14036e490_2 *)(v77 + 16)));
                            break;
                        continue_14542d45f:
                            v75 = v75 + 1;
                        }
                    continue_b81:
                        v67 = ((struct s_14542c780_37 *)(((char *)((void *)v67)) + 432));
                    } while ((uint64_t)v67 != v69);
                }
            }
            v78 = *(uint64_u *)&local_f8[88];
            a3 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_f8[64]));
            while (v78 != 0) {
                if (*(uint32_u *)v5 != 0) {
                    *(uint32_u *)v5 = 0;
                    v78 = v78 - 1;
                }
                v5 = v5 + 448;
            }
        }
    }
    if (a2->f0x40_8 != 0) {
        return;
    }
    sub_14542c750(a1, ((struct s_14002eb40_35 *)(a1->f0x108_64)));
    ((struct class_146622850 *)((struct class_146622850 *)a1))->vf3(((struct s_140038650_32 *)(*(uint64_u *)(a2->f0x0_64 + 16))));
    v79 = (struct s_14542c780_34 *)a1->f0x100_64;
    v80 = *(uint128_t *)(((char *)((void *)v79)) + 96);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v_shuffle32x4(v80, *(uint128_u *)(((char *)((void *)v79)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = (uint32_t)v81;
    v83 = a1->f0x4c_32;
    *(uint128_t *)local_f8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle32x4(v83, v83, 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 2, 2, 6, 6)));
    sub_140962100(a1, local_f8);
    v84 = (struct s_14542c780_34 *)a1->f0x100_64;
    v85 = *(uint128_t *)(((char *)((void *)v84)) + 96);
    v86 = v_fadd32x4(v85, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v87 = v_fadd32x4(v_shuffle32x4(v85, v_shuffle32x4(v85, *(uint128_u *)(((char *)((void *)v84)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v88 = v_fmul32x4(v86, v86);
    v89 = (uint32_t)v87;
    local_128 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 3, 3, 7, 7), *(uint128_u *)(((char *)((void *)a1)) + 64)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle32x4(v89, v89, 0, 0, 0, 0)), v_shuffle32x4(v87, v87, 2, 2, 6, 6)));
    ((struct class_1466227b0 *)((struct class_1466227b0 *)a1))->vf14(&local_128, 0xffff);
    sub_144ec6720();
    sub_1451f3770(((struct s_14002cd70_0 *)(a1->f0x100_64)), ((struct class_146622850 *)(a1)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_144ec6670();
    v90 = (struct s_14542c780_34 *)a1->f0x100_64;
    if (a3 != NULL && *(uint64_u *)(a1->f0x108_64 + 136) != 0) {
        sub_1409622b0(((struct class_146208640 *)(v90)));
        v90 = (struct s_14542c780_34 *)a1->f0x100_64;
        *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)(((char *)((void *)v90)) + 248);
    }
    if (a1->f0x154_16 == a1->f0x188_16) {
        local_118 = 0;
        local_108 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v90, 190))(v90, &local_108, &local_118)   == 0) {
            return;
        }
        v90 = (struct s_14542c780_34 *)a1->f0x100_64;
    }
    sub_1402b17b0(v90);
    sub_1402b3bd0(((struct s_14002cd70_0 *)(a1->f0x100_64)), 0);
    return;
}
