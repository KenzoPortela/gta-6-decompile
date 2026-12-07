#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/audio/audio_144f28be0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14559a400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_140411110(struct s_140411110_0 *a1)
{
    void *v1, *v2, *v31, *v34, *v45, *v48, *v53, *v58;
    uint128_t v3, v5, v6, v10, v11, v16, v17, v18, v19, v20, v21, v22, v35;
    uint64_t v4, v13, v14, v29, v32, v33, v36, v38, v41, v51, v55, v57, v60, v62;
    uint32_t v7, v30, v50;
    struct s_140411110_33 *v8, *v9, *v27, *v43;
    uint8_t v12, v15;
    struct s_14002dab0_0 *v23;
    struct s_140411110_35 *v24;
    struct s_140411110_36 *v25;
    float v26, v49;
    uint16_t v28, v37, v39, v40, v42, v44, v47, v54, v59;
    struct s_140411110_38 *v46;
    struct s_140411110_40 *v52;
    struct s_140411110_37 *v56, *v61;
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
    v2 = (void *)a1 + 1264;
    v3 = *(uint128_t *)v2;
    v4 = *(uint64_u *)&g_14abbf348;
    *(v256_u *)local_21b8 = *(v256_u *)v1;
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)((void *)a1 + 1248);
    *(uint128_t *)&local_21b8[32] = v_fsub32x4(v_fmin_x86_32x4(v5, v6), v3);
    *(uint128_t *)&local_21b8[48] = v_fadd32x4(v_fmax_x86_32x4(v5, v6), v3);
    v7 = a1->f0x8_32;
    if (v7 != 2) {
        v8 = (struct s_140411110_33 *)a1->f0x10_64;
        if (v8 != NULL) {
            if ((int32_t)v8->f0x0_32 >= 1) {
                if (v7 == 0) goto L_140411467;
                if (v7 != 1) goto L_b8;
                v8->f0x10_16 = 0;
                v8->f0x20_16 = 0;
                v3 = *(uint128_t *)v2;
                goto L_b8;
            }
        }
        if (v7 == 0) {
            v9 = (struct s_140411110_33 *)a1->f0x18_64;
            if (v9 != NULL && (int32_t)v9->f0x0_32 >= 1) goto L_140411467;
        }
        a1->f0x8_32 = 2;
    }
L_b8:
    v10 = *(uint128_t *)local_21b8;
    v11 = *(uint128_t *)&local_21b8[16];
    v12 = a1->f0x48c_8;
    v13 = a1->f0x470_64;
    v14 = a1->f0x478_64;
    v15 = a1->f0x493_8;
    *(uint32_u *)&local_2158[128] = 3;
    v16 = v_fsub32x4(v11, v10);
    *(uint128_t *)local_2158 = v10;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v21, v19);
    *(uint128_t *)&local_2158[16] = v_fcmp_une32x4(v22, 0) & v_fmul32x4(v21, v16);
    *(uint128_t *)&local_2158[32] = v22;
    *(uint128_t *)&local_2158[48] = v3;
    *(uint64_u *)&local_2158[144] = v13;
    *(uint64_u *)&local_2158[152] = 0;
    *(uint64_u *)&local_2158[160] = v14;
    *(uint8_t *)&local_2158[168] = v12;
    *(uint32_u *)&local_2158[172] = 0;
    *(uint8_t *)&local_2158[176] = 1;
    *(uint8_t *)&local_2158[177] = v15;
    *(ptr_u *)&local_2158[200] = local_2088;
    *(uint64_u *)&local_2158[192] = 512;
    *(uint64_u *)&local_2088[8192] = 0x3f8000003f800000;
    *(uint64_u *)&local_2088[8200] = 0x3f8000003f800000;
    sub_14559a400(local_2170, v4, local_2158);
    v23 = *(ptr_u *)&local_2170[8];
    v24 = (struct s_140411110_35 *)sub_144e29640(*(uint64_u *)(*(uint64_u *)local_2170 + 0x141a8), v23);
    if (v24 != NULL) {
        v25 = (struct s_140411110_36 *)sub_144febb80(a1);
        for (;;) {
            v26 = v25->f0x20_f32;
            v25->f0x24_f32 = v26;
            v25->f0x1c_16 = 0xffff;
            if (v26 == -3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v27 = (struct s_140411110_33 *)a1->f0x10_64;
            v28 = v27->f0x10_16;
            if (v28 >= v27->f0x12_16) {
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v30 = (uint32_t)v28 - 1;
                    v31 = (void *)v27->f0x8_64;
                    v27->f0x10_16 = v30;
                    v27->f0x20_16 = *(uint16_u *)(v31 + ((uint64_t)(uint16_t)v30 << 3) + 4);
                    v29 = v30;
                }
            } else {
                v29 = v28;
            }
            v32 = v27->f0x20_16;
            v33 = v24->f0x10_32;
            v34 = (void *)v27->f0x8_64;
            v27->f0x10_16 = v29 + 1;
            *(uint64_u *)(v34 + ((uint64_t)(uint16_t)v29 << 3)) = (v32 << 32) | v33;
        continue_b15:
            sub_144f28be0(a1, local_21b8, v24);
            v35 = v25->f0x20_32;
            *(uint128_t *)&local_2088[8192] = v_fmin_x86_32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_2088[8192]);
            v24 = (struct s_140411110_35 *)sub_14002dab0(v23);
            if (v24 == NULL) break;
        }
    }
    sub_144441020(local_2170);
    *(uint32_u *)&local_2158[196] = 0;
    v36 = *(uint64_u *)&local_2158[200];
    if ((uint64_t)local_2088 != v36 && v36 != 0) {
        sub_144d9c130(v36);
    }
    return a1->f0x4ba_16;
L_140411467:
    v37 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v37 == 0) {
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v39 = *(uint16_u *)v38;
        local_21c0 = v38;
        *(uint16_u *)v38 = (uint32_t)v39 + 1;
        if (v39 == 0) {
            local_21d0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
        } else {
            local_21d0 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_21c0 = 0;
        local_21d0 = 0;
    }
    v40 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v40 == 0) {
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v42 = *(uint16_u *)v41;
        local_21c8 = v41;
        *(uint16_u *)v41 = (uint32_t)v42 + 1;
        if (v42 == 0) {
            local_21d8 = (uint64_t)&g_14a95de00;
            sub_1400716e0(&g_14a95de00);
        } else {
            local_21d8 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_21d8 = 0;
        local_21c8 = 0;
    }
    v43 = (struct s_140411110_33 *)a1->f0x18_64;
    if (v43 == NULL) {
        v43 = (struct s_140411110_33 *)a1->f0x10_64;
    }
    v44 = v43->f0x10_16;
    if (v44 != 0) {
        v45 = (void *)v43->f0x8_64;
        v46 = (struct s_140411110_38 *)sub_144febb80(a1);
        v47 = v44;
        v48 = v45;
        do {
            v49 = v46->f0x20_f32;
            v46->f0x24_f32 = v49;
            v46->f0x1c_16 = 0xffff;
            if (v49 == -3.4028235e38f) break;
            v50 = *(uint32_u *)v45;
            v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v50 << 4);
            if (*(uint16_u *)(v51 + 8) != (uint16_t)(v50 >> 16)) goto continue_b45;
            v52 = *(ptr_u *)v51;
            if (v52 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v52 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v52->f0x156_8 & 0x1f)) & 1) {
                sub_144f28be0(a1, local_21b8, v52);
                v47 = v43->f0x10_16;
                v48 = (void *)v43->f0x8_64;
            }
        continue_b45:
            v45 = v45 + 8;
        } while ((uint64_t)v45 != (uint64_t)v48 + ((uint64_t)v47 << 3));
    }
    if (v40 == 0) {
        v53 = (void *)local_21c8;
        v54 = *(uint16_u *)v53;
        *(uint16_u *)v53 = v54 - 1;
        if (v54 == 1) {
            v55 = *(uint64_u *)(local_21d8 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v56 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v56->f0x1440_8 = 1;
                v57 = sub_1400063f0();
                v56->f0x1438_64 = v57;
            } else {
                v57 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v57 != v55) {
                sub_1402c59f0(local_21d8);
            }
        }
    }
    if (v37 != 0) {
        return a1->f0x4ba_16;
    }
    v58 = (void *)local_21c0;
    v59 = *(uint16_u *)v58;
    *(uint16_u *)v58 = v59 - 1;
    if (v59 != 1) {
        return a1->f0x4ba_16;
    }
    v60 = *(uint64_u *)(local_21d0 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v61->f0x1440_8 = 1;
        v62 = sub_1400063f0();
        v61->f0x1438_64 = v62;
    } else {
        v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v62 == v60) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(local_21d0);
    return a1->f0x4ba_16;
}
