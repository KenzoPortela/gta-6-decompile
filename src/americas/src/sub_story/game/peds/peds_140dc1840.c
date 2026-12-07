#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc1840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140dc1840(struct s_140dc1840_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v13, v17, v18, v19, v26, v28, v29, v32, v38;
    struct s_140dc1b30_1 *v8, *v12, *v33;
    uint32_t v9, v24, v27, v30;
    struct s_140dc1b30_1 *v14;
    v256_t v15, v16, v21, v22, v34, v35, v36;
    void *v20, *v23, *v25, *v37;
    bool v31;
    uint8_t local_78[8];
    uint8_t local_70[56];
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
    if (a1->f0x20e2c_32 == 0) {
        return;
    }
    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v2 = v1 + 1;
    if (v1 == 0xffff) {
        v3 = 0;
        v4 = (uint64_t)local_78;
    } else {
        v5 = (uint32_t)(((uint64_t)v2 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v3 = (uint64_t)local_78 - v5;
        v4 = v3;
    }
    __chkstk();
    v6 = v4 - 256;
    __chkstk();
    v7 = v4 - 8448;
    *(uint16_u *)(v4 - 8464) = 64;
    sub_14527dee0(local_70, v3, v2, v6, __unset(stack_28));
    *(uint64_u *)&local_70[48] = v7;
    v8 = (struct s_140dc1b30_1 *)a1->f0x20e30_64;
    v9 = a1->f0x20e2c_32;
    v10 = ((uint64_t)a1->f0x20e2c_32 << 7) + (uint64_t)v8;
    if (v9 != 0) {
        v11 = (uint64_t)v9 << 7;
        v12 = (void *)v8 + v11;
        v13 = v11 - 128;
        for (;;) {
            if ((uint8_t)sub_140dc1b30(local_70, v8) != 0) break;
            if (v13 == 0) {
                v8 = v12;
                goto L_b9;
            }
            v8 = (void *)v8 + 128;
            v13 = v13 - 128;
        }
        if (v13 != 0) {
            v14 = (void *)v8 + 128;
            for (;;) {
                if ((uint8_t)sub_140dc1b30(local_70, v14) == 0) {
                    v15 = *(v256_u *)v14;
                    v16 = *(v256_u *)((void *)v14 + 32);
                    *(v256_u *)((void *)v8 + 64) = *(v256_u *)((void *)v14 + 64);
                    *(v256_u *)((void *)v8 + 32) = v16;
                    *(v256_u *)v8 = v15;
                    *(uint128_t *)((void *)v8 + 96) = *(uint128_t *)((void *)v14 + 96);
                    *(uint128_t *)((void *)v8 + 112) = *(uint128_t *)((void *)v14 + 112);
                    v8 = (void *)v8 + 128;
                }
                v14 = (void *)v14 + 128;
                v17 = v13 - 128;
                if (v13 == 128) break;
                v13 = v17;
            }
        }
    }
L_b9:
    if ((uint64_t)v8 != v10) {
        v18 = ((uint64_t)a1->f0x20e2c_32 << 7) + a1->f0x20e30_64;
        if (v10 != v18) {
            v19 = 0;
            for (;;) {
                v20 = (void *)(v10 + v19);
                v21 = *(v256_u *)v20;
                v22 = *(v256_u *)(v20 + 32);
                v23 = (void *)v8 + v19;
                *(v256_u *)(v23 + 64) = *(v256_u *)(v20 + 64);
                *(v256_u *)(v23 + 32) = v22;
                *(v256_u *)v23 = v21;
                *(uint128_t *)(v23 + 96) = *(uint128_t *)(v20 + 96);
                *(uint128_t *)(v23 + 112) = *(uint128_t *)(v20 + 112);
                v19 = v19 + 128;
                if ((uint64_t)v20 + 128 == v18) break;
            }
        }
        v24 = atomic_sub32((uint64_t)&a1->f0x20e2c_32, (uint32_t)((v10 - (uint64_t)v8) >> 7));
    }
    if ((uint16_t)*(uint32_u *)&local_70[20] != 0) {
        v25 = *(ptr_u *)&local_70[48];
        v26 = 0;
        for (;;) {
            v27 = a1->f0x20e28_32;
            v28 = (v26 << 7) + (uint64_t)v25;
            v29 = a1->f0x20e2c_32;
            for (;;) {
                if ((uint32_t)v29 == v27) break;
                v30 = atomic_cas32((uint64_t)&a1->f0x20e2c_32, (uint32_t)v29, (uint32_t)(v29 + 1));
                v31 = (uint32_t)v29 == v30;
                v32 = v31 ? v29 : (uint64_t)v30;
                if ((uint32_t)v29 == v30) {
                    v33 = (struct s_140dc1b30_1 *)a1->f0x20e30_64;
                    if (v33 == NULL) break;
                    v34 = *(v256_u *)v28;
                    v35 = *(v256_u *)(v28 + 32);
                    v36 = *(v256_u *)(v28 + 64);
                    v37 = (void *)v33 + ((uint64_t)(uint32_t)v32 << 7);
                    *(v256_u *)(v37 + 96) = *(v256_u *)(v28 + 96);
                    *(v256_u *)(v37 + 64) = v36;
                    *(v256_u *)(v37 + 32) = v35;
                    *(v256_u *)v37 = v34;
                    break;
                }
                v29 = v32;
            }
            v26 = v26 + 1;
            if (v26 >= (uint16_t)*(uint32_u *)&local_70[20]) break;
        }
    }
    if (*(uint8_t *)&local_70[40] == 1) {
        v38 = *(uint64_u *)&local_70[48];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    sub_14527df60(local_70);
    return;
}

int32_t sub_140dc1b30(struct s_140dc1b30_0 *a1, struct s_140dc1b30_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v12, v46, v47, v51, v53;
    void *v2, *v3, *v6, *v15, *v22, *v26, *v28, *v33;
    struct s_140dc1b30_34 *v4;
    struct s_140dc1b30_35 *v7;
    struct s_140dc1b30_37 *v8;
    struct s_140dc1b30_38 *v9;
    struct s_140dc1b30_39 *v10, *v30;
    uint64_t v11, v13, v16, v21, v23, v25, v27, v29, v32, v36, v38, v39, v40, v41, v43, v45, v48, v49,
        v52, v55, v59, v61;
    uint16_t v14, v17, v34, v42, v50, v56;
    struct s_140dc1b30_42 *v18;
    uint8_t v19, v20;
    struct s_140dc1b30_43 *v24;
    struct s_140dc1b30_44 *v31;
    struct s_140dc1b30_46 *v35;
    struct s_140dc1b30_40 *v37, *v44;
    bool v54;
    v256_t v57, v58, v71, v72;
    uint128_t v60, v62, v63, v64, v65, v66, v67;
    float v68, v69, v70;
    uint64_t local_60;

    if ((a2->f0x7e_8 & 2) == 0) {
        if ((a2->f0x7c_8 & 1) != 0) {
            return 0;
        }
        v1 = a2->f0x30_32;
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
            return 0;
        }
        v4 = *(ptr_u *)v3;
        if (v4 == NULL || v4->f0x156_8 == 1 || (v4->f0x1a_8 & 0x40) == 0) {
            return 0;
        }
        v5 = a2->f0x38_32;
        v6 = v2 + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            return 0;
        }
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            return 0;
        }
        v8 = *(ptr_u *)(v4->f0x38_64 + 136);
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_140dc1b30_38 *)v8->f0x80_64;
        if ((void *)v9 == v7) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        v10 = (struct s_140dc1b30_39 *)v7->f0x38_64;
        if (v10 == NULL) {
            return 0;
        }
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v11 != 0) {
            v12 = 0xffffffff;
        } else {
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v14 = *(uint16_u *)v13;
            if (v14 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v10 = (struct s_140dc1b30_39 *)v7->f0x38_64;
                *(uint16_u *)v13 = *(uint16_u *)v13 + 1;
                if (v10 == NULL) {
                    if (*(uint16_u *)v11 != 0) {
                        return 0;
                    }
                    v7 = NULL;
                    goto L_b61;
                }
            } else {
                *(uint16_u *)v13 = v14 + 1;
            }
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint64_u *)v15 + 4842;
            v17 = *(uint16_u *)v16;
            v18 = *(ptr_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v19 = v18->f0x8_8;
            v20 = v19;
            if (v17 != 0) {
                local_60 = v11;
                v21 = v10->f0xa8_64;
                if (v19 == 0) {
                    v20 = 0;
                    v22 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v23 = 0;
                    for (;;) {
                        if (v20 == 0) {
                            sub_1455db994();
                            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v20 = v24->f0x8_8;
                        }
                        if (*(uint64_u *)v22 == v21) break;
                        v25 = *(uint16_u *)v16;
                        v23 = v23 + 1;
                        if (v23 >= v25) goto L_b43;
                        v22 = v22 + 16;
                    }
                } else {
                    v26 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v23 = 0;
                    while (*(uint64_u *)v26 != v21) {
                        v23 = v23 + 1;
                        if (v17 == v23) {
                            *(uint16_u *)v16 = v17 + 1;
                            v25 = v17;
                            goto L_b45;
                        }
                        v26 = v26 + 16;
                    }
                }
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v23 << 4) + 4856;
                *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
                v12 = (uint16_t)v23;
                goto L_b47;
            }
            v25 = 0;
        L_b43:
            *(uint16_u *)v16 = v25 + 1;
            if (v20 == 0) {
                sub_1455db994();
            }
        L_b45:
            v28 = (void *)v10->f0xa8_64;
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v25 << 4);
            *(ptr_u *)(v29 + 4848) = v28;
            *(uint16_u *)(v29 + 4856) = 1;
            sub_1400716e0(v28 + 8);
            v12 = (uint16_t)v25;
        }
    L_b47:
        v30 = (struct s_140dc1b30_39 *)v7->f0x38_64;
        if (v30 == NULL) {
            v7 = NULL;
        } else {
            v31 = (struct s_140dc1b30_44 *)v9->f0x38_64;
            if (v31 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_140dc1b30_35 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v30->f0xa8_64 == v31->f0xa8_64));
            }
        }
        if (*(uint16_u *)v11 != 0) {
            if ((uint8_t)(uint64_t)v7 == 0) {
                return 0;
            }
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        if ((int32_t)v12 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v12 << 4);
            v33 = (void *)(v32 + 4856);
            v34 = *(uint16_u *)v33;
            *(uint16_u *)v33 = v34 - 1;
            if (v34 == 1) {
                v35 = *(ptr_u *)(v32 + 4848);
                v36 = v35->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v37->f0x1440_8 = 1;
                    v38 = sub_1400063f0();
                    v37->f0x1438_64 = v38;
                } else {
                    v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v38 == v36) {
                    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v39 = *(uint16_u *)v39 - 1;
                } else {
                    sub_1402c59f0((void *)v35 + 8);
                    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v40 = *(uint16_u *)v40 - 1;
                }
            }
        }
    L_b61:
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v42 = *(uint16_u *)v41;
        *(uint16_u *)v41 = v42 - 1;
        if (v42 == 1) {
            v43 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v44->f0x1440_8 = 1;
                v45 = sub_1400063f0();
                v44->f0x1438_64 = v45;
            } else {
                v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v45 != v43) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
        if ((uint8_t)(uint64_t)v7 == 0) {
            return 0;
        }
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    v46 = a2->f0x30_32;
    v47 = (rsi & 0xffffffffffffff00) | 1;
    v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v46 << 4);
    if (*(uint16_u *)(v48 + 8) != (uint16_t)(v46 >> 16) || *(uint64_u *)v48 == 0) {
        return v47;
    }
    v49 = a1->f0x8_64 + ((uint64_t)(uint16_t)v46 << 1);
    v50 = *(uint16_u *)v49;
    if (v50 >= (uint16_t)a1->f0x14_32 || *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v50 << 2)) != v46) {
        if (v50 >= (uint16_t)a1->f0x14_32 || *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v50 << 2)) != v46) {
            v51 = a1->f0x10_32;
            if ((uint16_t)a1->f0x14_32 >= (uint16_t)v51) {
                return v47;
            }
            *(uint16_u *)v49 = a1->f0x14_32;
            v52 = a1->f0x14_32;
            for (;;) {
                if ((uint32_t)v52 == v51) break;
                v53 = atomic_cas32((uint64_t)&a1->f0x14_32, (uint32_t)v52, (uint32_t)(v52 + 1));
                v54 = (uint32_t)v52 == v53;
                v55 = v54 ? v52 : (uint64_t)v53;
                if ((uint32_t)v52 == v53) {
                    *(uint32_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v55 << 2)) = v46;
                    break;
                }
                v52 = v55;
            }
        }
        v56 = *(uint16_u *)v49;
        if (v56 != 0xffff) {
            v57 = *(v256_u *)a2;
            v58 = *(v256_u *)((void *)a2 + 32);
            v59 = a1->f0x30_64 + ((uint32_t)v56 << 7);
            *(v256_u *)(v59 + 64) = *(v256_u *)((void *)a2 + 64);
            *(v256_u *)(v59 + 32) = v58;
            *(v256_u *)v59 = v57;
            *(uint128_t *)(v59 + 96) = *(uint128_t *)((void *)a2 + 96);
            *(uint128_t *)(v59 + 112) = *(uint128_t *)((void *)a2 + 112);
        }
    } else {
        v60 = *(uint128_t *)a2;
        v61 = a1->f0x30_64 + ((uint32_t)v50 << 7);
        v62 = *(uint128_t *)v61;
        v63 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v68 = as_f32(rsqrtss((uint32_t)v67));
        v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
        v70 = as_f32(rsqrtss(as_u32(v69)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v67)), 0, 32) & insert128(v67, as_u32(f32_fma(f32_fma(-0.5f, v68 * v68 * as_f32((uint32_t)v67), 0.5f), v68, v68) * as_f32((uint32_t)v67)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v69) & as_u32(f32_fma(f32_fma(-0.5f, v70 * v70 * v69, 0.5f), v70, v70) * v69))) {
            v71 = *(v256_u *)a2;
            v72 = *(v256_u *)((void *)a2 + 32);
            *(v256_u *)(v61 + 64) = *(v256_u *)((void *)a2 + 64);
            *(v256_u *)(v61 + 32) = v72;
            *(v256_u *)v61 = v71;
            *(uint128_t *)(v61 + 96) = *(uint128_t *)((void *)a2 + 96);
            *(uint128_t *)(v61 + 112) = *(uint128_t *)((void *)a2 + 112);
        }
    }
    return v47;
}
