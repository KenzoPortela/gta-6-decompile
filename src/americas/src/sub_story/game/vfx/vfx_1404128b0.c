#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/animation/animation_140a1f090.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14559a400.h"
#include "americas/src/sub_story/game/peds/peds_1455cdb60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_1404128b0(struct s_1404128b0_0 *a1)
{
    void *v1, *v2, *v4, *v52, *v55, *v66, *v68, *v74, *v79;
    v256_t v3, v30, v32, v40, v41, v42, v43;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v56;
    uint64_t v31, v38, v39, v50, v53, v54, v57, v59, v62, v72, v76, v78, v81, v83;
    uint32_t v33, v51, v71;
    struct s_1404128b0_33 *v34, *v35, *v48, *v64;
    uint8_t v36, v37;
    struct s_14002dab0_0 *v44;
    struct s_1404128b0_35 *v45;
    struct s_1404128b0_36 *v46;
    float v47, v70;
    uint16_t v49, v58, v60, v61, v63, v65, v69, v75, v80;
    struct s_1404128b0_38 *v67;
    struct s_1404128b0_40 *v73;
    struct s_1404128b0_37 *v77, *v82;
    uint16_t local_230a;
    uint64_t local_2308;
    uint64_t local_2300;
    uint64_t local_22f8;
    uint64_t local_22f0;
    uint8_t local_22e8[256];
    uint8_t local_21e8[64];
    uint8_t local_2168[208];
    uint8_t local_2098[8208];

    __chkstk();
    v1 = (void *)a1 + 1184;
    sub_145487a00(v1);
    a1->f0x4c0_64 = 0x3f8000003f800000;
    sub_144440c60(v1);
    v2 = (void *)a1 + 1232;
    v3 = *(v256_u *)v2;
    v4 = (void *)a1 + 1264;
    *(v256_u *)&local_22e8[32] = *(v256_u *)v4;
    *(v256_u *)local_22e8 = v3;
    if (a1->f0x590_8 != 0) {
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)((void *)a1 + 1248);
        v7 = *(uint128_t *)v2;
        v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v11, v_fmul32x4(v8, v10));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
            v5 = v12;
        }
        v13 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v_fneg32x4(v14), v10, v_fmul32x4(v13, v11));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v8, v_fmul32x4(v9, v14));
        v17 = v_shuffle32x4(v_fmul32x4(v5, v12), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = rcpps(v20);
        v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
        v23 = v_shuffle32x4(v16, v12, 0, 4, 1, 5);
        v24 = a1->f0x500_32;
        v25 = v_shuffle32x4(v_shuffle32x4(v16, v12, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v26 = v_shuffle32x4(v23, v19, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v23, v19, 2, 6, 3, 7);
        v28 = a1->f0x504_32;
        v29 = a1->f0x508_32;
        *(uint128_t *)&local_22e8[64] = v_fmul32x4(v26, v22);
        *(uint128_t *)&local_22e8[80] = v_fmul32x4(v27, v22);
        *(uint128_t *)&local_22e8[96] = v_fmul32x4(v25, v22);
        *(uint128_t *)&local_22e8[112] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v24, v24, 0, 0, 0, 0))))), v22);
    } else {
        *(v256_u *)&local_22e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_22e8[64] = v256(0, 0, 0, 0);
    }
    v30 = *(v256_u *)((void *)a1 + 1296);
    v31 = *(uint64_u *)&g_14abbf348;
    *(v256_u *)&local_22e8[160] = *(v256_u *)((void *)a1 + 1328);
    *(v256_u *)&local_22e8[128] = v30;
    v32 = *(v256_u *)((void *)a1 + 1360);
    *(v256_u *)&local_22e8[224] = *(v256_u *)((void *)a1 + 1392);
    *(v256_u *)&local_22e8[192] = v32;
    v33 = a1->f0x8_32;
    if (v33 != 2) {
        v34 = (struct s_1404128b0_33 *)a1->f0x10_64;
        if (v34 != NULL) {
            if ((int32_t)v34->f0x0_32 >= 1) {
                if (v33 == 0) goto L_140412d3b;
                if (v33 != 1) goto L_1404129e8;
                v34->f0x10_16 = 0;
                v34->f0x20_16 = 0;
                goto L_1404129e8;
            }
        }
        if (v33 == 0) {
            v35 = (struct s_1404128b0_33 *)a1->f0x18_64;
            if (v35 != NULL && (int32_t)v35->f0x0_32 >= 1) goto L_140412d3b;
        }
        a1->f0x8_32 = 2;
    }
L_1404129e8:
    v36 = a1->f0x493_8;
    v37 = a1->f0x48c_8;
    v38 = a1->f0x470_64;
    v39 = a1->f0x478_64;
    v40 = *(v256_u *)&local_22e8[128];
    v41 = *(v256_u *)&local_22e8[160];
    v42 = *(v256_u *)&local_22e8[192];
    v43 = *(v256_u *)&local_22e8[224];
    *(uint32_u *)&local_2168[128] = 8;
    *(v256_u *)local_2168 = v40;
    *(v256_u *)&local_2168[32] = v41;
    *(v256_u *)&local_2168[64] = v42;
    *(v256_u *)&local_2168[96] = v43;
    *(uint64_u *)&local_2168[144] = v38;
    *(uint64_u *)&local_2168[152] = 0;
    *(uint64_u *)&local_2168[160] = v39;
    *(uint8_t *)&local_2168[168] = v37;
    *(uint32_u *)&local_2168[172] = 0;
    *(uint8_t *)&local_2168[176] = 1;
    *(uint8_t *)&local_2168[177] = v36;
    *(ptr_u *)&local_2168[200] = local_2098;
    *(uint64_u *)&local_2168[192] = 512;
    *(v256_u *)&local_21e8[32] = v41;
    *(v256_u *)local_21e8 = v40;
    *(uint64_u *)&local_2098[8192] = 0x3f8000003f800000;
    *(uint64_u *)&local_2098[8200] = 0x3f8000003f800000;
    sub_14559a400(local_21e8, v31, local_2168);
    v44 = *(ptr_u *)&local_21e8[8];
    v45 = (struct s_1404128b0_35 *)sub_144e29640(*(uint64_u *)(*(uint64_u *)local_21e8 + 0x141a8), v44);
    if (v45 != NULL) {
        v46 = (struct s_1404128b0_36 *)sub_144febb80(a1);
        for (;;) {
            v47 = v46->f0x20_f32;
            v46->f0x24_f32 = v47;
            v46->f0x1c_16 = 0xffff;
            if (v47 == -3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b17;
            v48 = (struct s_1404128b0_33 *)a1->f0x10_64;
            v49 = v48->f0x10_16;
            if (v49 >= v48->f0x12_16) {
                if (v49 == 0) {
                    v50 = 0;
                } else {
                    v51 = (uint32_t)v49 - 1;
                    v52 = (void *)v48->f0x8_64;
                    v48->f0x10_16 = v51;
                    v48->f0x20_16 = *(uint16_u *)(v52 + ((uint64_t)(uint16_t)v51 << 3) + 4);
                    v50 = v51;
                }
            } else {
                v50 = v49;
            }
            v53 = v48->f0x20_16;
            v54 = v45->f0x10_32;
            v55 = (void *)v48->f0x8_64;
            v48->f0x10_16 = v50 + 1;
            *(uint64_u *)(v55 + ((uint64_t)(uint16_t)v50 << 3)) = (v53 << 32) | v54;
        continue_b17:
            sub_140a1f090(a1, local_22e8, v45);
            v56 = v46->f0x20_32;
            *(uint128_t *)&local_2098[8192] = v_fmin_x86_32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)&local_2098[8192]);
            v45 = (struct s_1404128b0_35 *)sub_14002dab0(v44);
            if (v45 == NULL) break;
        }
    }
    sub_144441020(local_21e8);
    *(uint32_u *)&local_2168[196] = 0;
    v57 = *(uint64_u *)&local_2168[200];
    if ((uint64_t)local_2098 != v57 && v57 != 0) {
        sub_144d9c130(v57);
    }
    sub_1455cdb60(v1);
    return a1->f0x4ba_16;
L_140412d3b:
    v58 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    local_230a = v58;
    if (v58 == 0) {
        v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v60 = *(uint16_u *)v59;
        local_22f0 = v59;
        *(uint16_u *)v59 = (uint32_t)v60 + 1;
        if (v60 == 0) {
            local_2300 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
        } else {
            local_2300 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_22f0 = 0;
        local_2300 = 0;
    }
    v61 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v61 == 0) {
        v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v63 = *(uint16_u *)v62;
        local_22f8 = v62;
        *(uint16_u *)v62 = (uint32_t)v63 + 1;
        if (v63 == 0) {
            local_2308 = (uint64_t)&g_14a95de00;
            sub_1400716e0(&g_14a95de00);
        } else {
            local_2308 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_2308 = 0;
        local_22f8 = 0;
    }
    v64 = (struct s_1404128b0_33 *)a1->f0x18_64;
    if (v64 == NULL) {
        v64 = (struct s_1404128b0_33 *)a1->f0x10_64;
    }
    v65 = v64->f0x10_16;
    if (v65 != 0) {
        v66 = (void *)v64->f0x8_64;
        v67 = (struct s_1404128b0_38 *)sub_144febb80(a1);
        v68 = v66;
        v69 = v65;
        do {
            v70 = v67->f0x20_f32;
            v67->f0x24_f32 = v70;
            v67->f0x1c_16 = 0xffff;
            if (v70 == -3.4028235e38f) break;
            v71 = *(uint32_u *)v66;
            v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v71 << 4);
            if (*(uint16_u *)(v72 + 8) != (uint16_t)(v71 >> 16)) goto continue_b50;
            v73 = *(ptr_u *)v72;
            if (v73 == NULL) goto continue_b50;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v73 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b50;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v73->f0x156_8 & 0x1f)) & 1) {
                sub_140a1f090(a1, local_22e8, v73);
                v69 = v64->f0x10_16;
                v68 = (void *)v64->f0x8_64;
            }
        continue_b50:
            v66 = v66 + 8;
        } while ((uint64_t)v66 != (uint64_t)v68 + ((uint64_t)v69 << 3));
    }
    if (v61 == 0) {
        v74 = (void *)local_22f8;
        v75 = *(uint16_u *)v74;
        *(uint16_u *)v74 = v75 - 1;
        if (v75 == 1) {
            v76 = *(uint64_u *)(local_2308 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v77 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v77->f0x1440_8 = 1;
                v78 = sub_1400063f0();
                v77->f0x1438_64 = v78;
            } else {
                v78 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v78 != v76) {
                sub_1402c59f0(local_2308);
            }
        }
    }
    if (local_230a != 0) {
        sub_1455cdb60(v1);
        return a1->f0x4ba_16;
    }
    v79 = (void *)local_22f0;
    v80 = *(uint16_u *)v79;
    *(uint16_u *)v79 = v80 - 1;
    if (v80 != 1) {
        sub_1455cdb60(v1);
        return a1->f0x4ba_16;
    }
    v81 = *(uint64_u *)(local_2300 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v82->f0x1440_8 = 1;
        v83 = sub_1400063f0();
        v82->f0x1438_64 = v83;
    } else {
        v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v83 == v81) {
        sub_1455cdb60(v1);
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(local_2300);
    sub_1455cdb60(v1);
    return a1->f0x4ba_16;
}
