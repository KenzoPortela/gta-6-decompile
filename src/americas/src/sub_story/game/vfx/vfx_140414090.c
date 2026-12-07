#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140414090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/stats/stats_140b4bd30.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14559a400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_140414090(struct s_140414090_0 *a1)
{
    void *v1, *v35, *v38, *v49, *v52, *v57, *v62;
    uint128_t v2, v3, v4, v5, v8, v9, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v39;
    float v6, v30, v53;
    uint64_t v7, v16, v17, v33, v36, v37, v40, v42, v45, v55, v59, v61, v64, v66;
    uint32_t v10, v34, v54;
    struct s_140414090_33 *v11, *v12, *v31, *v47;
    uint8_t v15, v18;
    struct s_14002dab0_0 *v27;
    struct s_140414090_35 *v28;
    struct s_140414090_36 *v29;
    uint16_t v32, v41, v43, v44, v46, v48, v51, v58, v63;
    struct s_140414090_38 *v50;
    struct s_140414090_40 *v56;
    struct s_140414090_37 *v60, *v65;
    uint64_t local_21d8;
    uint64_t local_21d0;
    uint64_t local_21c8;
    uint64_t local_21c0;
    uint8_t local_21b8[64];
    uint8_t local_2170[16];
    uint8_t local_2158[208];
    uint8_t local_2088[8208];

    __chkstk();
    sub_145487a00((void *)a1 + 1184);
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v1 = (void *)a1 + 1232;
    v2 = a1->f0x4f4_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x4f0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x4f0_f32;
    v7 = *(uint64_u *)&g_14abbf348;
    *(v256_u *)local_21b8 = *(v256_u *)v1;
    v8 = *(uint128_t *)v1;
    v9 = *(uint128_t *)((void *)a1 + 1248);
    *(uint128_t *)&local_21b8[32] = v_fmin_x86_32x4(v_fsub32x4(v8, v5), v_fsub32x4(v9, v3));
    *(uint128_t *)&local_21b8[48] = v_fmax_x86_32x4(v_fadd32x4(v8, v5), v_fadd32x4(v9, v3));
    v10 = a1->f0x8_32;
    if (v10 != 2) {
        v11 = (struct s_140414090_33 *)a1->f0x10_64;
        if (v11 != NULL) {
            if ((int32_t)v11->f0x0_32 >= 1) {
                if (v10 == 0) goto L_140414402;
                if (v10 != 1) goto L_140414185;
                v11->f0x10_16 = 0;
                v11->f0x20_16 = 0;
                goto L_140414185;
            }
        }
        if (v10 == 0) {
            v12 = (struct s_140414090_33 *)a1->f0x18_64;
            if (v12 != NULL && (int32_t)v12->f0x0_32 >= 1) goto L_140414402;
        }
        a1->f0x8_32 = 2;
    }
L_140414185:
    v13 = *(uint128_t *)local_21b8;
    v14 = *(uint128_t *)&local_21b8[16];
    v15 = a1->f0x48c_8;
    v16 = a1->f0x470_64;
    v17 = a1->f0x478_64;
    v18 = a1->f0x493_8;
    v19 = (uint128_t)as_u32(f32_max_x86(v6, as_f32((uint32_t)v3)));
    *(uint32_u *)&local_2158[128] = 3;
    v20 = v_fsub32x4(v14, v13);
    *(uint128_t *)local_2158 = v13;
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v25, v23);
    *(uint128_t *)&local_2158[16] = v_fcmp_une32x4(v26, 0) & v_fmul32x4(v25, v20);
    *(uint128_t *)&local_2158[32] = v26;
    *(uint128_t *)&local_2158[48] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint64_u *)&local_2158[144] = v16;
    *(uint64_u *)&local_2158[152] = 0;
    *(uint64_u *)&local_2158[160] = v17;
    *(uint8_t *)&local_2158[168] = v15;
    *(uint32_u *)&local_2158[172] = 0;
    *(uint8_t *)&local_2158[176] = 1;
    *(uint8_t *)&local_2158[177] = v18;
    *(ptr_u *)&local_2158[200] = local_2088;
    *(uint64_u *)&local_2158[192] = 512;
    *(uint64_u *)&local_2088[8192] = 0x3f8000003f800000;
    *(uint64_u *)&local_2088[8200] = 0x3f8000003f800000;
    sub_14559a400(local_2170, v7, local_2158);
    v27 = *(ptr_u *)&local_2170[8];
    v28 = (struct s_140414090_35 *)sub_144e29640(*(uint64_u *)(*(uint64_u *)local_2170 + 0x141a8), v27);
    if (v28 != NULL) {
        v29 = (struct s_140414090_36 *)sub_144febb80(a1);
        for (;;) {
            v30 = v29->f0x20_f32;
            v29->f0x24_f32 = v30;
            v29->f0x1c_16 = 0xffff;
            if (v30 == -3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v31 = (struct s_140414090_33 *)a1->f0x10_64;
            v32 = v31->f0x10_16;
            if (v32 >= v31->f0x12_16) {
                if (v32 == 0) {
                    v33 = 0;
                } else {
                    v34 = (uint32_t)v32 - 1;
                    v35 = (void *)v31->f0x8_64;
                    v31->f0x10_16 = v34;
                    v31->f0x20_16 = *(uint16_u *)(v35 + ((uint64_t)(uint16_t)v34 << 3) + 4);
                    v33 = v34;
                }
            } else {
                v33 = v32;
            }
            v36 = v31->f0x20_16;
            v37 = v28->f0x10_32;
            v38 = (void *)v31->f0x8_64;
            v31->f0x10_16 = v33 + 1;
            *(uint64_u *)(v38 + ((uint64_t)(uint16_t)v33 << 3)) = (v36 << 32) | v37;
        continue_b15:
            sub_140b4bd30(a1, local_21b8, v28);
            v39 = v29->f0x20_32;
            *(uint128_t *)&local_2088[8192] = v_fmin_x86_32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)&local_2088[8192]);
            v28 = (struct s_140414090_35 *)sub_14002dab0(v27);
            if (v28 == NULL) break;
        }
    }
    sub_144441020(local_2170);
    *(uint32_u *)&local_2158[196] = 0;
    v40 = *(uint64_u *)&local_2158[200];
    if ((uint64_t)local_2088 != v40 && v40 != 0) {
        sub_144d9c130(v40);
    }
    return a1->f0x4ba_16;
L_140414402:
    v41 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v41 == 0) {
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v43 = *(uint16_u *)v42;
        local_21c0 = v42;
        *(uint16_u *)v42 = (uint32_t)v43 + 1;
        if (v43 == 0) {
            local_21d0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
        } else {
            local_21d0 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_21c0 = 0;
        local_21d0 = 0;
    }
    v44 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v44 == 0) {
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v46 = *(uint16_u *)v45;
        local_21c8 = v45;
        *(uint16_u *)v45 = (uint32_t)v46 + 1;
        if (v46 == 0) {
            local_21d8 = (uint64_t)&g_14a95de00;
            sub_1400716e0(&g_14a95de00);
        } else {
            local_21d8 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_21d8 = 0;
        local_21c8 = 0;
    }
    v47 = (struct s_140414090_33 *)a1->f0x18_64;
    if (v47 == NULL) {
        v47 = (struct s_140414090_33 *)a1->f0x10_64;
    }
    v48 = v47->f0x10_16;
    if (v48 != 0) {
        v49 = (void *)v47->f0x8_64;
        v50 = (struct s_140414090_38 *)sub_144febb80(a1);
        v51 = v48;
        v52 = v49;
        do {
            v53 = v50->f0x20_f32;
            v50->f0x24_f32 = v53;
            v50->f0x1c_16 = 0xffff;
            if (v53 == -3.4028235e38f) break;
            v54 = *(uint32_u *)v49;
            v55 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v54 << 4);
            if (*(uint16_u *)(v55 + 8) != (uint16_t)(v54 >> 16)) goto continue_b45;
            v56 = *(ptr_u *)v55;
            if (v56 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v56 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v56->f0x156_8 & 0x1f)) & 1) {
                sub_140b4bd30(a1, local_21b8, v56);
                v51 = v47->f0x10_16;
                v52 = (void *)v47->f0x8_64;
            }
        continue_b45:
            v49 = v49 + 8;
        } while ((uint64_t)v49 != (uint64_t)v52 + ((uint64_t)v51 << 3));
    }
    if (v44 == 0) {
        v57 = (void *)local_21c8;
        v58 = *(uint16_u *)v57;
        *(uint16_u *)v57 = v58 - 1;
        if (v58 == 1) {
            v59 = *(uint64_u *)(local_21d8 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v60 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v60->f0x1440_8 = 1;
                v61 = sub_1400063f0();
                v60->f0x1438_64 = v61;
            } else {
                v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v61 != v59) {
                sub_1402c59f0(local_21d8);
            }
        }
    }
    if (v41 != 0) {
        return a1->f0x4ba_16;
    }
    v62 = (void *)local_21c0;
    v63 = *(uint16_u *)v62;
    *(uint16_u *)v62 = v63 - 1;
    if (v63 != 1) {
        return a1->f0x4ba_16;
    }
    v64 = *(uint64_u *)(local_21d0 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v65->f0x1440_8 = 1;
        v66 = sub_1400063f0();
        v65->f0x1438_64 = v66;
    } else {
        v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v66 == v64) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(local_21d0);
    return a1->f0x4ba_16;
}
