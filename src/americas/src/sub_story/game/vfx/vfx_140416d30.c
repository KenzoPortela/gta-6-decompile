#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140416d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/peds/peds_141ba9a20.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14559a400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_140416d30(struct s_140416d30_0 *a1)
{
    v256_t v1;
    uint64_t v2, v10, v11, v26, v29, v30, v33, v35, v38, v48, v52, v54, v57, v59;
    uint32_t v3, v27, v47;
    struct s_140416d30_33 *v4, *v5, *v24, *v40;
    uint128_t v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v32;
    uint8_t v9, v12;
    struct s_14002dab0_0 *v20;
    struct s_140416d30_35 *v21;
    struct s_140416d30_36 *v22;
    float v23, v46;
    uint16_t v25, v34, v36, v37, v39, v41, v44, v51, v56;
    void *v28, *v31, *v42, *v45, *v50, *v55;
    struct s_140416d30_38 *v43;
    struct s_140416d30_40 *v49;
    struct s_140416d30_37 *v53, *v58;
    uint64_t local_21e8;
    uint64_t local_21e0;
    uint64_t local_21d8;
    uint64_t local_21d0;
    uint8_t local_21c8[80];
    uint8_t local_2170[16];
    uint8_t local_2158[208];
    uint8_t local_2088[8208];

    __chkstk();
    sub_145487a00((void *)a1 + 1184);
    a1->f0x4c0_64 = 0x3f8000003f800000;
    a1->f0x550_8 = 0;
    v1 = *(v256_u *)((void *)a1 + 1232);
    v2 = *(uint64_u *)&g_14abbf348;
    *(v256_u *)&local_21c8[16] = *(v256_u *)((void *)a1 + 1248);
    *(v256_u *)local_21c8 = v1;
    *(v256_u *)&local_21c8[48] = *(v256_u *)((void *)a1 + 1280);
    v3 = a1->f0x8_32;
    if (v3 != 2) {
        v4 = (struct s_140416d30_33 *)a1->f0x10_64;
        if (v4 != NULL) {
            if ((int32_t)v4->f0x0_32 >= 1) {
                if (v3 == 0) goto L_140417079;
                if (v3 != 1) goto L_140416dfa;
                v4->f0x10_16 = 0;
                v4->f0x20_16 = 0;
                goto L_140416dfa;
            }
        }
        if (v3 == 0) {
            v5 = (struct s_140416d30_33 *)a1->f0x18_64;
            if (v5 != NULL && (int32_t)v5->f0x0_32 >= 1) goto L_140417079;
        }
        a1->f0x8_32 = 2;
    }
L_140416dfa:
    v6 = *(uint128_t *)&local_21c8[48];
    v7 = *(uint128_t *)&local_21c8[64];
    v8 = *(uint128_t *)((void *)a1 + 1344);
    v9 = a1->f0x48c_8;
    v10 = a1->f0x470_64;
    v11 = a1->f0x478_64;
    v12 = a1->f0x493_8;
    *(uint32_u *)&local_2158[128] = 3;
    v13 = v_fsub32x4(v7, v6);
    *(uint128_t *)local_2158 = v6;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v18, v16);
    *(uint128_t *)&local_2158[16] = v_fcmp_une32x4(v19, 0) & v_fmul32x4(v18, v13);
    *(uint128_t *)&local_2158[32] = v19;
    *(uint128_t *)&local_2158[48] = v8;
    *(uint64_u *)&local_2158[144] = v10;
    *(uint64_u *)&local_2158[152] = 0;
    *(uint64_u *)&local_2158[160] = v11;
    *(uint8_t *)&local_2158[168] = v9;
    *(uint32_u *)&local_2158[172] = 0;
    *(uint8_t *)&local_2158[176] = 1;
    *(uint8_t *)&local_2158[177] = v12;
    *(ptr_u *)&local_2158[200] = local_2088;
    *(uint64_u *)&local_2158[192] = 512;
    *(uint64_u *)&local_2088[8192] = 0x3f8000003f800000;
    *(uint64_u *)&local_2088[8200] = 0x3f8000003f800000;
    sub_14559a400(local_2170, v2, local_2158);
    v20 = *(ptr_u *)&local_2170[8];
    v21 = (struct s_140416d30_35 *)sub_144e29640(*(uint64_u *)(*(uint64_u *)local_2170 + 0x141a8), v20);
    if (v21 != NULL) {
        v22 = (struct s_140416d30_36 *)sub_14010a570(a1);
        for (;;) {
            v23 = v22->f0x20_f32;
            v22->f0x24_f32 = v23;
            v22->f0x1c_16 = 0xffff;
            if (v23 == -3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v24 = (struct s_140416d30_33 *)a1->f0x10_64;
            v25 = v24->f0x10_16;
            if (v25 >= v24->f0x12_16) {
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = (uint32_t)v25 - 1;
                    v28 = (void *)v24->f0x8_64;
                    v24->f0x10_16 = v27;
                    v24->f0x20_16 = *(uint16_u *)(v28 + ((uint64_t)(uint16_t)v27 << 3) + 4);
                    v26 = v27;
                }
            } else {
                v26 = v25;
            }
            v29 = v24->f0x20_16;
            v30 = v21->f0x10_32;
            v31 = (void *)v24->f0x8_64;
            v24->f0x10_16 = v26 + 1;
            *(uint64_u *)(v31 + ((uint64_t)(uint16_t)v26 << 3)) = (v29 << 32) | v30;
        continue_b15:
            sub_141ba9a20(a1, local_21c8, v21);
            v32 = v22->f0x20_32;
            *(uint128_t *)&local_2088[8192] = v_fmin_x86_32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_2088[8192]);
            v21 = (struct s_140416d30_35 *)sub_14002dab0(v20);
            if (v21 == NULL) break;
        }
    }
    sub_144441020(local_2170);
    *(uint32_u *)&local_2158[196] = 0;
    v33 = *(uint64_u *)&local_2158[200];
    if ((uint64_t)local_2088 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    return a1->f0x4ba_16;
L_140417079:
    v34 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v34 == 0) {
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v36 = *(uint16_u *)v35;
        local_21d0 = v35;
        *(uint16_u *)v35 = (uint32_t)v36 + 1;
        if (v36 == 0) {
            local_21e0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
        } else {
            local_21e0 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_21d0 = 0;
        local_21e0 = 0;
    }
    v37 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v37 == 0) {
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v39 = *(uint16_u *)v38;
        local_21d8 = v38;
        *(uint16_u *)v38 = (uint32_t)v39 + 1;
        if (v39 == 0) {
            local_21e8 = (uint64_t)&g_14a95de00;
            sub_1400716e0(&g_14a95de00);
        } else {
            local_21e8 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_21e8 = 0;
        local_21d8 = 0;
    }
    v40 = (struct s_140416d30_33 *)a1->f0x18_64;
    if (v40 == NULL) {
        v40 = (struct s_140416d30_33 *)a1->f0x10_64;
    }
    v41 = v40->f0x10_16;
    if (v41 != 0) {
        v42 = (void *)v40->f0x8_64;
        v43 = (struct s_140416d30_38 *)sub_14010a570(a1);
        v44 = v41;
        v45 = v42;
        do {
            v46 = v43->f0x20_f32;
            v43->f0x24_f32 = v46;
            v43->f0x1c_16 = 0xffff;
            if (v46 == -3.4028235e38f) break;
            v47 = *(uint32_u *)v42;
            v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
            if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) goto continue_b45;
            v49 = *(ptr_u *)v48;
            if (v49 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v49 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v49->f0x156_8 & 0x1f)) & 1) {
                sub_141ba9a20(a1, local_21c8, v49);
                v44 = v40->f0x10_16;
                v45 = (void *)v40->f0x8_64;
            }
        continue_b45:
            v42 = v42 + 8;
        } while ((uint64_t)v42 != (uint64_t)v45 + ((uint64_t)v44 << 3));
    }
    if (v37 == 0) {
        v50 = (void *)local_21d8;
        v51 = *(uint16_u *)v50;
        *(uint16_u *)v50 = v51 - 1;
        if (v51 == 1) {
            v52 = *(uint64_u *)(local_21e8 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v53 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v53->f0x1440_8 = 1;
                v54 = sub_1400063f0();
                v53->f0x1438_64 = v54;
            } else {
                v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v54 != v52) {
                sub_1402c59f0(local_21e8);
            }
        }
    }
    if (v34 != 0) {
        return a1->f0x4ba_16;
    }
    v55 = (void *)local_21d0;
    v56 = *(uint16_u *)v55;
    *(uint16_u *)v55 = v56 - 1;
    if (v56 != 1) {
        return a1->f0x4ba_16;
    }
    v57 = *(uint64_u *)(local_21e0 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v58 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v58->f0x1440_8 = 1;
        v59 = sub_1400063f0();
        v58->f0x1438_64 = v59;
    } else {
        v59 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v59 == v57) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(local_21e0);
    return a1->f0x4ba_16;
}
