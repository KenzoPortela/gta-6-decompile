#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_14077e450.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/physics/physics_1453c1460.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"
#include "americas/src/sub_story/game/camera/camera_145400f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140877700(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140877700_33 *v1;
    uint8_t v2;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    uint32_t v5, v6, v19;
    uint16_t v16;
    uint8_t local_68[40];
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
    *(uint64_u *)&local_68[32] = a3;
    v1 = (struct s_140877700_33 *)sub_144febb80(((void *)(a1)));
    v2 = v1->f0xe8_8;
    v3 = (uint32_t)(((uint64_t)((uint32_t)((uint64_t)v2 - 1) >> 5) << 2) + 19) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_68 - v3;
    v5 = (uint64_t)v2 + 31;
    v6 = v5 >> 5;
    *(uint64_u *)local_68 = v4;
    *(uint16_u *)&local_68[10] = v2;
    *(uint16_u *)&local_68[8] = (uint16_t)(v5 >> 5);
    if (v1->f0xe0_32 != 0) {
        *(uint64_u *)&local_68[24] = a1;
        *(uint64_u *)&local_68[16] = a2;
        if (v2 == 0) {
            return;
        }
        v7 = 8;
        v8 = 0;
        do {
            v9 = v1->f0xd8_64 + v7;
            v10 = *(uint64_u *)(v9 - 8);
            v11 = *(uint64_u *)v9;
            if (__builtin_expect(!!(v10 == 0), 1)) {
                v12 = ((fn_t)v11)(*(uint64_u *)&local_68[32]);
            } else {
                v12 = ((fn_t)v11)(v10, *(uint64_u *)&local_68[32]);
            }
            v13 = v4 + ((uint64_t)((uint32_t)v8 >> 5) << 2);
            v14 = v8 + 1;
            *(uint32_u *)v13 = (*(uint32_u *)v13 & ~((uint32_t)1 << ((uint32_t)v8 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v8 & 0x1f)) & -(uint32_t)(uint8_t)v12);
            v7 = v7 + 16;
            v8 = v14;
        } while (v2 != v8);
        a2 = *(uint64_u *)&local_68[16];
        a1 = *(uint64_u *)&local_68[24];
        v15 = 0;
        while (*(uint32_u *)(v4 + (v15 << 2)) == 0) {
            v15 = v15 + 1;
            if (v6 == v15) {
                return;
            }
        }
        if (__builtin_expect(!!(v6 != 1), 0)) {
            v16 = v6 - 1;
            v17 = (uint32_t)(v16 + (uint64_t)(v16 == 0)) << 2;
            v18 = 0;
            for (;;) {
                if (*(uint32_u *)(v4 + v18) != -1) {
                    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520) = local_68;
                    goto L_b11;
                }
                v18 = v18 + 4;
                if (v17 == v18) break;
            }
        }
        v19 = (uint32_t)v2 & 0x1f;
        if (*(uint32_u *)(v4 + ((uint64_t)v6 << 2) - 4) != (-(int32_t)(v19 == 0) | ~shl32(0xffffffff, (uint8_t)v19))) {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520) = local_68;
        }
    }
L_b11:
    sub_140877f60(((struct s_140877f60_0 *)(a1)), ((struct s_1407800a0_0 *)(a2)), ((struct s_14002cd70_0 *)(*(uint64_u *)&local_68[32])));
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520) = 0;
    return;
}

int8_t sub_1408778d0(struct s_1408778d0_0 *a1, struct s_1408778d0_1 *a2)
{
    struct s_145400f20_0 *v1;
    uint128_t v2, v4, v5;
    struct s_1408778d0_33 *v3;
    float v6, v7, v8;

    v1 = (struct s_145400f20_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_145400f20(v1, a2) != 0) {
            v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 64));
            v3 = ((struct s_140049ac0_43 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v8 = v3->f0x14_f32;
            return !(v8 + v8 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))));
        }
    }
    return 0;
}

void sub_140877970(void *a1, struct s_140877970_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a2->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    v8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v2, v4), v6);
    v9 = v_fmax_x86_32x4(v_fmax_x86_32x4(v2, v4), v6);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, 1, 5), v_fsub32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v8, v9)), 0, 4, 1, 5);
    return;
}

int8_t class_146535930::vf97(struct s_142689eb0_1 *a2)
{
    struct s_1408779c0_33 *v1;
    void *v2, *v35, *v57, *v62;
    uint64_t v3, v4, v9, v11, v17, v18, v19, v20, v22, v23, v24, v25, v31, v33, v34, v37, v40, v41, v43,
        v44, v46, v47, v48, v49, v59, v63, v66, v77, v82, v83, v86, v87, v88, v89;
    int8_t v5, v15, v45, v71, v72, v78, v79;
    struct s_1408779c0_36 *v6;
    bool v7, v14, v21, v26, v30, v39, v54, v61, v65, v67, v70, v76, v81, v90, v92, v97, v101;
    uint16_t v8, v10, v13, v16, v29, v32, v75, v80, v84, v85;
    uint32_t v12, v27, v28, v36, v38, v50, v51, v52, v53, v55, v56, v64, v73, v74, v91, v93, v95;
    struct s_1408779c0_35 *v42;
    int64_t v58, v60, v68, v69, v94, v96, v98, v99, v100;
    uint8_t local_58[24];

    v1 = (struct s_1408779c0_33 *)this->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0), 1)) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_14999ec04;
            v4 = sub_144e8f430(((char *)(v2)) + 16, v3);
            if (v4 != 0) {
                return 1;
            }
        }
        *(ptr_u *)&local_58[8] = this;
        *(ptr_u *)&local_58[16] = a2;
        if ((uint8_t)((struct class_146208640 *)((struct class_146208640 *)this))->vf97(a2) == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_1408779c0_36 *)sub_1450bb780(v1->f0x9c_32);
        v7 = v6 == NULL;
        if (v7 || v5 == 0) {
            if (v7) {
                return 0;
            }
        } else {
            v8 = v6->f0x214_16;
            v9 = (uint64_t)v8 & 0xff;
            if (v9 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1)) {
                v10 = ((uint32_t)v8 & 0xffffff00) + v9 + 256;
                v11 = v8;
                v12 = v8;
                for (;;) {
                    v13 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v11, v10);
                    v14 = (uint16_t)v11 == v13;
                    v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
                    if (v14) break;
                    v10 = (uint32_t)v11 + 256;
                    v12 = v11;
                }
                if ((uint16_t)v12 > 255) {
                    if ((uint8_t)v12 != 255) {
                        v15 = v12;
                    } else {
                        do {
                            v16 = v6->f0x214_16;
                        } while ((uint8_t)v16 == 255);
                        v15 = v16;
                    }
                } else {
                    for (;;) {
                    continue_140877b30:
                        v17 = *(uint64_u *)&g_14a9b3da8;
                        v15 = v17 >> 32;
                        if ((uint16_t)(v17 >> 32) == 64) continue;
                        v18 = v17 >> 48;
                        v19 = (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48));
                        v20 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, v19);
                        v21 = v17 == v20;
                        if (__builtin_expect(!!(!v21), 0)) {
                            v22 = v21 ? v17 : v20;
                            for (;;) {
                                v15 = v22 >> 32;
                                if ((uint16_t)(v22 >> 32) == 64) goto continue_140877b30;
                                v23 = v22 >> 48;
                                v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                                v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                                v26 = v22 == v25;
                                if (v22 != v25) {
                                    v22 = v26 ? v22 : v25;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v15 <= 63) break;
                    }
                    v27 = v15;
                    v28 = v12 | 0x100;
                    v29 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v28, (uint16_t)(v27 | 0x100));
                    v30 = (uint16_t)v28 == v29;
                    v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
                    while (!v30) {
                        v32 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v31, (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27));
                        v30 = (uint16_t)v31 == v32;
                        v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
                    }
                }
                v33 = (uint64_t)v15 * 24;
                v34 = v33 + (uint64_t)g_14a9b3708;
                v35 = ((char *)((void *)g_14a9b3710)) + v33;
                v36 = *(uint32_u *)v34;
                for (;;) {
                    v37 = v36;
                    if (__builtin_expect(!!((v36 & 0x1ff0000) == 0), 1)) {
                        v38 = atomic_cas32(v34, v36, v36 + 1);
                        v39 = v36 == v38;
                        if (v36 != v38) {
                            v36 = v39 ? v37 : (uint64_t)v38;
                            continue;
                        }
                        v40 = *(uint64_u *)&local_58[8];
                        v41 = *(uint64_u *)&local_58[16];
                        v42 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v43 = (uint64_t)v42 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
                        *(uint64_u *)v43 = *(uint64_u *)v43 | ((uint64_t)1 << (v15 & 0x3f));
                        v44 = VCALL(v6, 49)(v6, v40, v41);
                        v45 = v6->f0x214_16;
                        v46 = (uint64_t)v42 + ((uint64_t)((uint32_t)v45 >> 6) << 3) + 5016;
                        *(uint64_u *)v46 = *(uint64_u *)v46 & rol64(0xfffffffffffffffe, v45 & 0x3f);
                        v47 = (uint8_t)v6->f0x214_16;
                        v48 = v47 * 24;
                        v49 = v48 + (uint64_t)g_14a9b3708;
                        v50 = atomic_add32(v49, 0xffffffff);
                        v51 = v50 - 1;
                        if ((uint8_t)v51 == 0) {
                            if (__builtin_expect(!!((v51 & 0xff0000) == 0), 0)) {
                                if ((v51 & 0xff00) != 0) {
                                    v52 = *(uint32_u *)v49;
                                    for (;;) {
                                        v53 = atomic_cas32(v49, v52, v52 & 0xffff00ff);
                                        v54 = v52 == v53;
                                        v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                                        if (v52 != v53) {
                                            v52 = v55;
                                        } else {
                                            break;
                                        }
                                    }
                                    v56 = (v55 >> 8) & 0xff;
                                    if (v56 != 0) {
                                        v57 = ((char *)((void *)g_14a9b3710)) + v48;
                                        v59 = (uint64_t)v56 << 32;
                                        v58 = *(uint64_u *)v57;
                                        *(uint64_u *)local_58 = v58;
                                        for (;;) {
                                            if (v58 < 0) {
                                                if ((uint8_t)sub_1400062d0(v57, v56, local_58) != 0) break;
                                                v58 = *(uint64_u *)local_58;
                                            } else {
                                                v60 = atomic_cas64((uint64_t)v57, (uint64_t)v58, v58 + v59);
                                                v61 = v58 == v60;
                                                v58 = v61 ? v58 : v60;
                                                if (*(uint64_u *)local_58 == (uint64_t)v58) break;
                                                *(uint64_u *)local_58 = v58;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v62 = ((char *)((void *)g_14a9b3718)) + v48;
                                v63 = v51;
                                for (;;) {
                                    if (((uint32_t)v63 & 0xff0000) == 0) break;
                                    v64 = atomic_cas32(v49, (uint32_t)v63, (uint32_t)(v63 - 0x10000));
                                    v65 = (uint32_t)v63 == v64;
                                    v66 = v65 ? (uint64_t)(uint32_t)v63 : (uint64_t)v64;
                                    v67 = (uint32_t)v63 != v64;
                                    if (__builtin_expect(!!(v67), 0)) {
                                        v63 = v66;
                                    } else {
                                        v68 = *(uint64_u *)v62;
                                        for (;;) {
                                            *(uint64_u *)local_58 = v68;
                                            for (;;) {
                                                if (v68 > -1) {
                                                    v69 = atomic_cas64((uint64_t)v62, (uint64_t)v68, (uint64_t)(v68 + 4294967296));
                                                    v70 = v68 == v69;
                                                    v68 = v70 ? v68 : v69;
                                                    if (*(uint64_u *)local_58 == (uint64_t)v68) goto break_b68;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v62, 1, local_58) != 0) goto break_b68;
                                                v68 = *(uint64_u *)local_58;
                                            }
                                        }
                                    }
                                break_b68:
                                    if (!v67) break;
                                }
                            }
                        }
                        v71 = v6->f0x215_8;
                        v72 = v6->f0x214_8;
                        v73 = (uint64_t)v71 - 1;
                        v74 = ((uint32_t)v71 << 8) | v72;
                        v75 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v74, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v73 == 0) | v72) | ((uint32_t)(uint8_t)v73 << 8)));
                        v76 = (uint16_t)v74 == v75;
                        v77 = v76 ? (uint64_t)v74 : ((uint64_t)v74 & 0xffffffffffff0000) | v75;
                        if (v76) {
                            v78 = v73;
                        } else {
                            for (;;) {
                                v79 = (uint8_t)(v77 >> 8) - 1;
                                v80 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v77, (uint16_t)(((uint8_t)(v77 >> 8) == 1 ? 255 : (uint32_t)v77 & 0xff) | ((uint32_t)v79 << 8)));
                                v81 = (uint16_t)v77 == v80;
                                v82 = v81 ? v77 : (v77 & 0xffffffffffff0000) | v80;
                                if ((uint16_t)v77 != v80) {
                                    v77 = v82;
                                } else {
                                    v78 = v79;
                                    v77 = v82;
                                    break;
                                }
                            }
                        }
                        if (v78 == 0) {
                            v83 = v47 << 32;
                            v84 = *(uint16_u *)&g_14a9b3dac;
                            v85 = *(uint16_u *)&g_14a9b3dae;
                            v77 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v86 = v84;
                                *(uint16_u *)(g_14a9b3d20 + (v47 << 1)) = v84;
                                v87 = (uint32_t)v77;
                                v88 = (v86 << 32) | ((uint64_t)v85 << 48) | v87;
                                v89 = atomic_cas64((uint64_t)&g_14a9b3da8, v88, (v86 << 48) | v83 | v87);
                                v90 = v88 == v89;
                                v77 = v90 ? v88 : v89;
                                v84 = v77 >> 32;
                                v85 = v77 >> 48;
                            } while (v88 != v89);
                        }
                        if ((uint8_t)v44 != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    v91 = atomic_cas32(v34, v36, v36 + 256);
                    v92 = v36 == v91;
                    if (v36 != v91) {
                        v36 = v92 ? v37 : (uint64_t)v91;
                        continue;
                    }
                    v93 = ((uint32_t)*(uint64_u *)v35 >> 7) & 0xffffff;
                    v94 = *(uint64_u *)v35;
                    v95 = v93;
                    while (v95 != 0) {
                        if (__builtin_expect(!!(v94 < 4294967296), 0)) {
                            pause();
                            v94 = *(uint64_u *)v35;
                        } else {
                            v96 = atomic_cas64((uint64_t)v35, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                            v97 = v94 == v96;
                            v98 = v97 ? v94 : v96;
                            if (v94 == v98) goto L_b46;
                            v94 = v98;
                        }
                        v95 = v95 - 1;
                    }
                    v99 = *(uint64_u *)v35;
                    do {
                        *(uint64_u *)local_58 = v99;
                        for (; v99 <= 4294967295; v99 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v35, 1, local_58) != 0) goto L_b46;
                        }
                        v100 = atomic_cas64((uint64_t)v35, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                        v101 = v99 == v100;
                        v99 = v101 ? v99 : v100;
                    } while (*(uint64_u *)local_58 != (uint64_t)v99);
                L_b46:
                    v36 = v37;
                }
            }
        }
        v77 = VCALL(v6, 49)(v6, *(uint64_u *)&local_58[8], *(uint64_u *)&local_58[16]);
    } else {
        v77 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf97(a2);
    }
    if ((uint8_t)v77 == 0) {
        return 0;
    }
    return 1;
}

void sub_140877f60(struct s_140877f60_0 *a1, struct s_1453c1f60_0 *a2, struct s_140877f60_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v6;
    uint64_t v2, v3, v4, v7, v12, v13;
    struct s_140877f60_33 *v5;
    v256_t v8, v14, v15;
    void *v9;
    uint128_t v10, v11;
    uint32_t v16;
    uint8_t local_1d8[256];
    uint8_t local_d8[64];
    uint8_t local_98[72];
    uint8_t local_50[10];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    if ((uint8_t)sub_144e4ae00(a1, a3, a1->f0x492_8) == 0) {
        return;
    }
    if (a1->f0x48e_8 == 1) {
        v2 = a1->f0x430_64;
        v3 = a1->f0x438_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a3);
        } else {
            v4 = ((fn_t)v3)(v2, a3);
        }
        if ((uint8_t)v4 == 0) {
            return;
        }
    }
    if ((v1 | (a1->f0x493_8 ^ 1)) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return;
    }
    v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a3->f0x8_64 + 32)));
    if (v5->f0x10_8 != 6 || v5->f0x88_64 == 0) {
        if ((a1->f0x480_64 & a3->f0xf8_64) != 0) {
            return;
        }
    }
    v6 = *(uint8_t *)(((char *)(sub_144febb80(a1))) + 31);
    v7 = ((uint64_t)(sub_1451d7080(v6, v5, ((struct class_14667b090 *)(local_1d8)))));
    v8 = *(v256_u *)(((char *)((void *)a3)) + 80);
    v9 = ((char *)((void *)a1)) + 1184;
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)local_d8 = v8;
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    v12 = ((uint64_t)a1->f0x56c_32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v13 = (uint64_t)local_1d8 - v12;
    sub_1453c1460(((struct s_1400d0610_32 *)(v9)), a2, ((struct s_140096f50_193 *)(v13)), ((struct s_14029a420_1 *)(local_d8)));
    v14 = *(v256_u *)local_d8;
    v15 = *(v256_u *)&local_d8[32];
    *(uint64_u *)local_50 = 0xffffffff00000000;
    *(uint16_u *)&local_50[8] = 0xffff;
    v16 = a3->f0x10_32;
    *(v256_u *)&local_98[32] = v15;
    *(v256_u *)local_98 = v14;
    *(ptr_u *)&local_98[64] = a3;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_50)), v16);
    *(ptr_u *)(v13 - 16) = local_98;
    sub_14077e450(((struct s_140095710_0 *)(a1)), ((struct s_1407800a0_0 *)(v13)), ((uint64_t)(a2)), ((struct s_14077e560_2 *)(v7)), __unset(stack_28));
    return;
}
