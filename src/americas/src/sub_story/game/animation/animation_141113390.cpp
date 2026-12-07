#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141113390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/control/control_141037380.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ac500.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/animation/animation_144fb2620.h"
#include "americas/src/sub_story/game/task/ai_145007760.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/animation/animation_1455c00d0.h"

void sub_141113390(void)
{
    struct s_141113390_32 *r13;
    uint128_t v1, v2, v9, v22, v30, v36, v37, v38, v39;
    struct s_141113390_33 *v3;
    uint32_t v4, v7, v8, v11, v26, v33, v34, v47, v51, v52, v53, v68, v73, v74, v75, v76, v77;
    uint64_t v5, v13, v16, v28, v29, v43, v44, v48, v56, v59;
    void *v6, *v12, *v14, *v15, *v21, *v27, *v55, *v60, *v62;
    float v10, v18, v20, v23, v40, v41, v45, v46, v49;
    struct s_141113390_34 *v17;
    uint8_t v19, v25, v31, v35, v54, v58, v61, v63, v64, v65, v66, v69, v70, v71, v72;
    struct s_141113390_35 *v24;
    struct s_141113390_36 *v32;
    struct s_141113390_37 *v42;
    struct s_141113390_38 *v50;
    int32_t v57, v67;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    sub_144f2b0e0(&local_108);
    v1 = sub_1453d3cd0();
    v2 = sub_140ae6ec0(v1);
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf30));
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return;
    }
    v9 = local_108;
    local_14c = v4;
    local_148 = 0x149e39c00;
    v10 = 1.0f / as_f32((uint32_t)v1);
    v11 = v4;
    do {
        v12 = (void *)v3->f0x0_64;
        v13 = v3->f0x8_32 * (uint32_t)v5;
        v14 = ((char *)(v12)) + v13;
        v15 = *(ptr_u *)(((char *)(v14)) + 48);
        if (v15 != NULL) {
            v16 = *(uint64_u *)&g_149e39c50;
            if (v16 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v16))(local_148, *(uint64_u *)(((char *)(v14)) + 8) & 0xfffffffffffffff0)   != 0) goto L_b48;
            }
            v17 = (struct s_141113390_34 *)sub_145007fc0(v15, 4);
            if (v17 != NULL) {
                *(float_u *)&g_148009fe0 = *(float_u *)&g_148009fe0 + v17->f0xb8_f32;
            }
            sub_144fb2620();
            v18 = *(float_u *)&g_14abbef4c;
            v19 = *(uint8_t *)(((char *)(v14)) + 474) & 1;
            local_140 = (uint64_t)v15;
            if (v19 != 0 || *(uint8_t *)(((char *)(v14)) + 473) == 0) {
                v20 = v18;
            } else {
                v20 = v18 + *(float_u *)(((char *)(v14)) + 468);
            }
            *(float_u *)(((char *)(v14)) + 468) = v20;
            local_138 = v13;
            v21 = (void *)(*(uint64_u *)(((char *)(v14)) + 8) & 0xfffffffffffffff0);
            v22 = VCALL(v21, 67)(v21, local_f8);
            v23 = as_f32((uint32_t)v22) + as_f32((uint32_t)v22);
            v24 = (struct s_141113390_35 *)sub_145162130(*(uint32_u *)(((char *)(v21)) + 156));
            local_130 = (uint64_t)v12;
            if (v24 == NULL) {
                v25 = 0;
            } else {
                v26 = v24->f0x2c_32;
                if (v26 == 0) {
                    v25 = 0;
                } else {
                    v27 = (void *)v24->f0x30_64;
                    v28 = (uint64_t)v26 << 3;
                    v29 = 0;
                    v25 = 0;
                    do {
                        r13 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v27)) + v29)));
                        if (r13 != NULL) {
                            v30 = ((struct class_14646fe50 *)((struct class_14646fe50 *)r13))->vf67(&local_128);
                            v31 = r13->f0x30_8;
                            v32 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                            r13 = ((struct s_14003d350_38 *)(((char *)((void *)r13)) - v32->f0x0_64));
                            v33 = (uint32_t)((uint64_t)r13 / v32->f0x8_32) << 2;
                            v34 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v31 << 4)) + ((uint64_t)(v33 >> 5) << 2)) >> ((uint8_t)v33 & 0x1f);
                            v23 = f32_max_x86(v23, as_f32((uint32_t)v30) + as_f32((uint32_t)v30));
                            v25 = v25 | (uint8_t)(((v34 & 4) >> 2) | v34);
                        }
                        v29 = v29 + 8;
                    } while (v28 != v29);
                }
            }
            local_118 = *(uint128_t *)(((char *)(v21)) + 112);
            sub_144dc3790(&local_118, &local_128);
            v35 = *(uint8_t *)(((char *)(v21)) + 48);
            v36 = v_fsub32x4(local_128, v9);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32(rsqrtss((uint32_t)v39));
            v41 = f32_fma(-0.5f, v40 * v40 * as_f32((uint32_t)v39), 0.5f);
            if (v35 != 4) {
                v42 = (struct s_141113390_37 *)60;
            } else if ((*(uint8_t *)(((char *)(v21)) + 258) & 0x40) != 0) {
                v42 = (struct s_141113390_37 *)64;
            } else {
                v42 = (struct s_141113390_37 *)60;
            }
            v43 = local_130;
            v44 = local_138;
            v45 = *(float_u *)(g_147bde724 + (uint64_t)v42);
            v46 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v39)), 0, 32) & insert128(v39, as_u32(f32_fma(v41, v40, v40) * as_f32((uint32_t)v39)), 0, 32))) * as_f32((uint32_t)v2);
            if (v23 + v45 >= v46) {
                v47 = (uint32_t)(uint64_t)&local_128;
                v11 = local_14c;
                v48 = 0x147bde602;
                r13 = NULL;
            } else {
                v49 = *(float_u *)(v43 + v44 + 464);
                v11 = local_14c;
                r13 = (struct s_141113390_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                if (v23 + f32_max_x86(v45, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v49), (uint128_t)as_u32(v49), u128(0x41c8000041c80000, 0x41c8000041c80000)))) >= v46) {
                    v47 = (uint32_t)(uint64_t)&local_128;
                    v48 = 0x147bde602;
                } else {
                    v50 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                    v51 = (uint32_t)(((uint64_t)v21 - v50->f0x0_64) / v50->f0x8_32) << 2;
                    v52 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v35 << 4)) + ((uint64_t)(v51 >> 5) << 2)) >> ((uint8_t)v51 & 0x1f);
                    v53 = (v52 >> 2) | v52 | ((v52 & 2) >> 1);
                    v54 = (uint8_t)v53 | v25;
                    v47 = ((uint64_t)v53 & 0xffffffffffffff00) | v54;
                    if ((v54 & 1) == 0) {
                        v48 = 0;
                    } else {
                        v55 = (void *)local_140;
                        v56 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
                        v57 = 0xff000000;
                        do {
                            v47 = v57 + 16777216;
                            v58 = *(uint8_t *)(((char *)(v55)) + ((v57 >> 24) + v56) + 24);
                            v57 = v47;
                        } while (v58 == 30);
                        if (*(uint8_t *)(*(uint64_u *)(((char *)(v55)) + ((uint64_t)v58 << 3) + 160) + 169) < 2) {
                            v48 = 0x147bde602;
                            r13 = NULL;
                        } else {
                            v48 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((as_f32((uint32_t)as_u128(atanf(v23 / v46))) * 57.29578f * v10 >= 0.01f) << 1);
                            v47 = __clobbered_rdx;
                        }
                    }
                }
            }
            v59 = v43 + v44;
            v60 = (void *)(v59 + 474);
            v61 = *(uint8_t *)v60;
            v62 = (void *)(v59 + 472);
            v63 = *(uint8_t *)v62;
            v64 = v63;
            v65 = (v61 & 0x20) == 0 ? (uint32_t)((v61 & 0xfd) | (uint8_t)v48) : (uint32_t)((v61 & 0xdd) | 2);
            if (v63 < 2) {
                if ((uint8_t)(uint64_t)r13 == 0) {
                    *(uint8_t *)v62 = 1;
                    v64 = 1;
                    v66 = *(uint8_t *)(v59 + 473);
                } else if ((v65 & 0xc) == 0) {
                    v66 = *(uint8_t *)(v59 + 473);
                } else {
                    *(uint8_t *)v62 = 3;
                    v67 = *(uint32_u *)&g_1492510a8;
                    *(uint32_u *)&g_1492510a8 = v67 + 1;
                    v68 = (mulhi_s32((uint32_t)v67, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v67 * 1431655766) >> 63)) * 3;
                    v64 = 3;
                    v66 = v67 - v68;
                }
            } else {
                v69 = (v65 & 0xc) != 0;
                if (((uint8_t)(uint64_t)r13 & v69) != 0) {
                    v66 = *(uint8_t *)(v59 + 473);
                } else {
                    *(uint8_t *)v62 = 1;
                    v64 = 1;
                    v66 = *(uint8_t *)(v59 + 473);
                }
            }
            v70 = v64 - 1;
            if (v66 == 0) {
                v71 = v70;
            } else {
                v72 = v66 - 1;
                v71 = v72 < v70 ? (uint32_t)v72 : (uint32_t)v70;
            }
            *(uint8_t *)(v59 + 473) = v71;
            *(uint8_t *)v60 = (v65 & 0x10) == 0 ? (uint32_t)(v65 & 0xfe) : (uint32_t)(uint8_t)((v65 & 0xee) + 1);
        }
    L_b48:
        v73 = v3->f0xc_32;
        v74 = v5 + 1;
        v75 = v73 > v74 ? v73 : v74;
        v76 = v75 - 1;
        for (;;) {
            if (v76 == (uint32_t)v5) {
                v5 = v75;
                break;
            }
            v77 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v77 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v77;
                break;
            }
            v5 = v77;
        }
    } while ((uint32_t)v5 != v11);
    return;
}
