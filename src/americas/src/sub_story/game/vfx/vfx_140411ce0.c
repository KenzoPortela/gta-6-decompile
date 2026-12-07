#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140411ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14523a850.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_140411ce0(struct s_140411ce0_0 *a1)
{
    void *v1, *v2, *v31, *v34, *v44, *v47, *v52, *v57;
    uint128_t v3, v5, v6, v10, v11, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v4, v13, v14, v29, v32, v33, v35, v37, v40, v50, v54, v56, v59, v61;
    uint32_t v7, v30, v49;
    struct s_140411ce0_33 *v8, *v9, *v27, *v42;
    uint8_t v12, v15;
    struct s_140740520_0 *v23;
    struct s_140411ce0_35 *v24;
    struct s_140411ce0_36 *v25;
    float v26, v48;
    uint16_t v28, v36, v38, v39, v41, v43, v46, v53, v58;
    struct s_140411ce0_38 *v45;
    struct s_140411ce0_40 *v51;
    struct s_140411ce0_37 *v55, *v60;
    uint64_t local_21b8;
    uint64_t local_21b0;
    uint64_t local_21a8;
    uint64_t local_21a0;
    uint8_t local_2198[64];
    uint8_t local_2150[16];
    uint8_t local_2138[208];
    uint8_t local_2068[8192];

    __chkstk();
    sub_145487a00((void *)a1 + 1184);
    a1->f0x4c0_64 = 0;
    v1 = (void *)a1 + 1232;
    v2 = (void *)a1 + 1264;
    v3 = *(uint128_t *)v2;
    v4 = *(uint64_u *)&g_14abbf348;
    *(v256_u *)local_2198 = *(v256_u *)v1;
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)((void *)a1 + 1248);
    *(uint128_t *)&local_2198[32] = v_fsub32x4(v_fmin_x86_32x4(v5, v6), v3);
    *(uint128_t *)&local_2198[48] = v_fadd32x4(v_fmax_x86_32x4(v5, v6), v3);
    v7 = a1->f0x8_32;
    if (v7 != 2) {
        v8 = (struct s_140411ce0_33 *)a1->f0x10_64;
        if (v8 != NULL) {
            if ((int32_t)v8->f0x0_32 >= 1) {
                if (v7 == 0) goto L_140411ff3;
                if (v7 != 1) goto L_b8;
                v8->f0x10_16 = 0;
                v8->f0x20_16 = 0;
                v3 = *(uint128_t *)v2;
                goto L_b8;
            }
        }
        if (v7 == 0) {
            v9 = (struct s_140411ce0_33 *)a1->f0x18_64;
            if (v9 != NULL && (int32_t)v9->f0x0_32 >= 1) goto L_140411ff3;
        }
        a1->f0x8_32 = 2;
    }
L_b8:
    v10 = *(uint128_t *)local_2198;
    v11 = *(uint128_t *)&local_2198[16];
    v12 = a1->f0x48c_8;
    v13 = a1->f0x470_64;
    v14 = a1->f0x478_64;
    v15 = a1->f0x493_8;
    *(uint32_u *)&local_2138[128] = 3;
    v16 = v_fsub32x4(v11, v10);
    *(uint128_t *)local_2138 = v10;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v21, v19);
    *(uint128_t *)&local_2138[16] = v_fcmp_une32x4(v22, 0) & v_fmul32x4(v21, v16);
    *(uint128_t *)&local_2138[32] = v22;
    *(uint128_t *)&local_2138[48] = v3;
    *(uint64_u *)&local_2138[144] = v13;
    *(uint64_u *)&local_2138[152] = 0;
    *(uint64_u *)&local_2138[160] = v14;
    *(uint8_t *)&local_2138[168] = v12;
    *(uint32_u *)&local_2138[172] = 0;
    *(uint8_t *)&local_2138[176] = 1;
    *(uint8_t *)&local_2138[177] = v15;
    *(ptr_u *)&local_2138[200] = local_2068;
    *(uint64_u *)&local_2138[192] = 1024;
    sub_1453b1680(local_2150, v4, local_2138);
    v23 = *(ptr_u *)&local_2150[8];
    v24 = (struct s_140411ce0_35 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2150 + 0x141a8), v23);
    if (v24 != NULL) {
        v25 = (struct s_140411ce0_36 *)sub_144febb80(a1);
        for (;;) {
            v26 = v25->f0x20_f32;
            v25->f0x24_f32 = v26;
            v25->f0x1c_16 = 0xffff;
            if (v26 == 3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v27 = (struct s_140411ce0_33 *)a1->f0x10_64;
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
            sub_14523a850(a1, local_2198, v24);
            v24 = (struct s_140411ce0_35 *)sub_140740520(v23);
            if (v24 == NULL) break;
        }
    }
    sub_140740bc0(local_2150);
    *(uint32_u *)&local_2138[196] = 0;
    v35 = *(uint64_u *)&local_2138[200];
    if ((uint64_t)local_2068 != v35 && v35 != 0) {
        sub_144d9c130(v35);
    }
    return a1->f0x4ba_16;
L_140411ff3:
    v36 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v36 == 0) {
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v38 = *(uint16_u *)v37;
        local_21a0 = v37;
        *(uint16_u *)v37 = (uint32_t)v38 + 1;
        if (v38 == 0) {
            local_21b0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
        } else {
            local_21b0 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_21a0 = 0;
        local_21b0 = 0;
    }
    v39 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v39 == 0) {
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v41 = *(uint16_u *)v40;
        local_21a8 = v40;
        *(uint16_u *)v40 = (uint32_t)v41 + 1;
        if (v41 == 0) {
            local_21b8 = (uint64_t)&g_14a95de00;
            sub_1400716e0(&g_14a95de00);
        } else {
            local_21b8 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_21b8 = 0;
        local_21a8 = 0;
    }
    v42 = (struct s_140411ce0_33 *)a1->f0x18_64;
    if (v42 == NULL) {
        v42 = (struct s_140411ce0_33 *)a1->f0x10_64;
    }
    v43 = v42->f0x10_16;
    if (v43 != 0) {
        v44 = (void *)v42->f0x8_64;
        v45 = (struct s_140411ce0_38 *)sub_144febb80(a1);
        v46 = v43;
        v47 = v44;
        do {
            v48 = v45->f0x20_f32;
            v45->f0x24_f32 = v48;
            v45->f0x1c_16 = 0xffff;
            if (v48 == 3.4028235e38f) break;
            v49 = *(uint32_u *)v44;
            v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v49 << 4);
            if (*(uint16_u *)(v50 + 8) != (uint16_t)(v49 >> 16)) goto continue_b45;
            v51 = *(ptr_u *)v50;
            if (v51 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v51 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v51->f0x156_8 & 0x1f)) & 1) {
                sub_14523a850(a1, local_2198, v51);
                v46 = v42->f0x10_16;
                v47 = (void *)v42->f0x8_64;
            }
        continue_b45:
            v44 = v44 + 8;
        } while ((uint64_t)v44 != (uint64_t)v47 + ((uint64_t)v46 << 3));
    }
    if (v39 == 0) {
        v52 = (void *)local_21a8;
        v53 = *(uint16_u *)v52;
        *(uint16_u *)v52 = v53 - 1;
        if (v53 == 1) {
            v54 = *(uint64_u *)(local_21b8 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v55->f0x1440_8 = 1;
                v56 = sub_1400063f0();
                v55->f0x1438_64 = v56;
            } else {
                v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v56 != v54) {
                sub_1402c59f0(local_21b8);
            }
        }
    }
    if (v36 != 0) {
        return a1->f0x4ba_16;
    }
    v57 = (void *)local_21a0;
    v58 = *(uint16_u *)v57;
    *(uint16_u *)v57 = v58 - 1;
    if (v58 != 1) {
        return a1->f0x4ba_16;
    }
    v59 = *(uint64_u *)(local_21b0 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v60 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v60->f0x1440_8 = 1;
        v61 = sub_1400063f0();
        v60->f0x1438_64 = v61;
    } else {
        v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v61 == v59) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(local_21b0);
    return a1->f0x4ba_16;
}
