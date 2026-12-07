#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172dd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b790.h"
#include "americas/src/sub_story/game/scene/scene_141d992d0.h"
#include "americas/src/sub_story/game/audio/audio_141f8e280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8e4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8e780.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d71d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14172dd70(struct s_14172dd70_0 *a1, struct s_14172dd70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14172dd70_33 *v1;
    uint64_t v2, v5, v7, v9, v10, v13, v54, v55, v60, v61, v62, v65, v66, v67, v71, v72, v73, v75, v78,
        v79, v80, v85, v92, v93, v95, v96, v98, v99, v101, v102;
    uint128_t v3;
    void *v4, *v15, *v35, *v52, *v84, *v87;
    struct s_14172dd70_36 *v6;
    int32_t v8, v14, v45, v46;
    int64_t v11;
    uint8_t v12, v25, v28, v30, v36, v41, v42, v47, v56, v90, v91;
    uint32_t v16, v26, v29, v31, v32, v33, v34, v39, v40, v43, v44, v81, v97;
    struct s_14172dd70_38 *v17;
    struct s_14172dd70_39 *v18, *v23;
    struct s_14172dd70_41 *v19;
    struct s_14172dd70_42 *v20;
    struct s_14172dd70_43 *v21;
    struct s_14172dd70_44 *v22;
    struct s_14172dd70_45 *v24;
    struct s_14172dd70_46 *v27;
    struct s_14172dd70_48 *v37;
    struct s_14172dd70_49 *v38;
    float v48, v49, v50;
    uint16_t v51, v58, v63, v70, v74, v94, v100;
    struct s_14172dd70_51 *v53, *v57, *v64, *v68;
    struct s_14172dd70_55 *v59;
    struct s_14172dd70_60 *v69;
    struct s_14172dd70_62 *v76;
    struct s_14172dd70_63 *v77;
    struct s_14172dd70_65 *v82;
    struct s_14517acd0_3 *v83;
    struct s_14172dd70_67 *v86;
    struct s_14172dd70_70 *v88;
    struct s_14172dd70_71 *v89;
    uint8_t local_3f9;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[160];
    uint8_t local_318[424];
    uint8_t local_158[160];

    if (a5 == 0 || a4 == 0) {
        return 0;
    }
    if (a2->f0x700_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1425d71d0(a2) == 0) {
        v1 = *(ptr_u *)&g_149aae570;
        if (v1 == NULL) {
            local_3e8 = 0;
        } else if (v1->f0x99e1_8 != 1) {
            local_3e8 = 0;
        } else if (v1->f0x99e2_8 != 1) {
            local_3e8 = 0;
        } else if (v1->f0x9eb0_8 != 1) {
            local_3e8 = 0;
        } else {
            local_3e8 = sub_1406fe130(v1->f0x9e48_64);
        }
        v2 = a6;
        if ((uint8_t)a3 == 0) {
            v3 = sub_141d992d0();
        } else {
            v3 = 0x3f800000;
        }
        local_3f0 = a4;
        if (v2 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4776;
            v6 = *(ptr_u *)v5;
            *(uint64_u *)local_318 = local_3f0;
            sub_1452b8c20(v6, 1, local_318, 0, 1, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)v5 + 0x1237c;
            if (*(uint8_t *)v7 == 1) {
                *(uint8_t *)v7 = 0;
            }
        }
        v8 = a2->f0x700_32;
        if (v8 < 1) {
            return *(uint64_u *)(local_3f0 + 8);
        }
        v9 = a5;
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_3c0 = (uint64_t)a1 + 38;
        local_3dc = (uint32_t)(uint8_t)a3 | 2;
        local_3f9 = a3;
        local_3f8 = v10 + 4776;
        local_3c8 = v9 + 24;
        local_3d0 = (uint64_t)a1 + 8;
        v11 = 0;
        v12 = a3;
        v13 = 0;
        v14 = v8;
        do {
            v15 = (void *)a2 + v11 * 224;
            if (0.0f >= *(float_u *)(v15 + 100)) goto continue_b121;
            if ((v_fcmp_ugt32x4(*(uint128_t *)(v15 + 112), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b121;
            *(uint32_u *)local_3b8 = 0x1000001;
            *(uint8_t *)&local_3b8[4] = 0;
            *(v256_u *)&local_3b8[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[72] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[8] = v256(0, 0, 0, 0);
            v16 = *(uint32_u *)(v15 + 156);
            if (v12 != 0) {
                if ((uint8_t)sub_143a1b7a0(v16) == 0) goto L_b28;
            }
            *(uint8_t *)&local_3b8[4] = 1;
            *(uint32_u *)local_3b8 = 0x1010101;
        L_b28:
            if (v16 == 0) {
                if (*(uint64_u *)(v15 + 144) == 0) goto continue_b121;
            } else {
                v13 = sub_1425d7320(v16);
                if (v13 == 0) goto continue_b121;
            }
            v17 = (struct s_14172dd70_38 *)a5;
            sub_1425d7330(a1, local_3f0, v17);
            v18 = (struct s_14172dd70_39 *)sub_144e6b070();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = (struct s_14172dd70_41 *)v17->f0x8_64;
            if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v20 = (struct s_14172dd70_42 *)local_3c8;
                v21 = *(ptr_u *)local_3f8;
                *(uint16_u *)&local_318[4] = v20->f0x4_16;
                *(uint32_u *)local_318 = v20->f0x0_32;
                v21->f0x121a4_8 = 1;
                sub_144dbce00(v21, 0, v19, local_318, 259);
            }
            v22 = (struct s_14172dd70_44 *)local_3f0;
            if (!(*(float_u *)(v15 + 128) > 0.0f)) {
                local_3e0 = 0;
                v23 = NULL;
            } else {
                v24 = (struct s_14172dd70_45 *)v22->f0x8_64;
                v25 = ((uint32_t)v22->f0x12_8 >> 1) & 0xf;
                v26 = lshr32((uint32_t)v24->f0x38_16, v25);
                v27 = (struct s_14172dd70_46 *)v18->f0x8_64;
                v28 = ((uint32_t)v18->f0x12_8 >> 1) & 0xf;
                v29 = lshr32((uint32_t)v27->f0x38_16, v28);
                if (v26 + (v26 == 0) != v29 + (v29 == 0)) {
                    v30 = 0;
                    v23 = NULL;
                } else {
                    v31 = lshr32((uint32_t)v24->f0x3a_16, v25);
                    v32 = v31 + (v31 == 0);
                    v33 = lshr32((uint32_t)v27->f0x3a_16, v28);
                    v34 = v33 + (v33 == 0);
                    v30 = v32 == v34;
                    v23 = v32 != v34 ? NULL : v18;
                }
                local_3e0 = v30;
            }
            local_3d8 = v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = (void *)local_3f8;
            *(ptr_u *)local_318 = v22;
            sub_1452b8c20(*(uint64_u *)v35, 1, local_318, v23, 0, 0, 0, 0);
            if ((uint8_t)sub_144fd22c0() != 0) {
                v36 = 0;
            } else {
                v36 = *(uint64_u *)(v15 + 144) == 0;
            }
            v37 = (struct s_14172dd70_48 *)local_3f0;
            v38 = (struct s_14172dd70_49 *)v37->f0x8_64;
            v39 = v38->f0x3a_16;
            v40 = v38->f0x38_16;
            v41 = v37->f0x12_8 >> 1;
            *(uint64_u *)&local_318[416] = 0;
            v42 = v41 & 0xf;
            v43 = lshr32(v39, v42);
            v44 = lshr32(v40, v42);
            *(v256_u *)&local_318[288] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[256] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
            v45 = v43 + (v43 == 0);
            v46 = v44 + (v44 == 0);
            if (*(uint8_t *)(v15 + 214) != 1) {
                v47 = 0;
            } else {
                v47 = (uint8_t)sub_144fd22c0();
            }
            v48 = as_f32((uint32_t)v3) * *(float_u *)(v15 + 180);
            v49 = 1.0f / (float)v45;
            v50 = 1.0f / (float)v46;
            memcpy(local_158, local_3b8, 160);
            sub_141f8e280(a1, local_318, local_158, v48, v36, v47);
            sub_14156b790(a1, local_318, v15, ((uint64_t)as_u32(v49) << 32) | as_u32(v50));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v51 = a1->f0x28_16;
            v52 = (void *)local_3f8;
            if (v51 != 0) {
                v53 = *(ptr_u *)v52;
                v54 = (uint32_t)v51 >> 2;
                sub_144da8e20(v53, v51, sub_144e3d460(v53, v51, local_318, 448));
                *(uint16_u *)((void *)v53 + (v54 << 1) + 0x70c0) = 0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v15 + 192))) & 3) != 0) {
                v55 = local_3c0;
            } else {
                v55 = *(int32_u *)(v15 + 140) + local_3d0;
            }
            v56 = *(uint8_t *)v55;
            *(uint32_u *)local_318 = *(uint64_u *)&local_3b8[40] == 0 ? local_3dc : 4;
            if (*(uint64_u *)(v15 + 144) == 0) {
                *(uint32_u *)local_318 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v57 = *(ptr_u *)v52;
                v58 = a1->f0x2a_16;
                v59 = (struct s_14172dd70_55 *)local_3d8;
                if (v59 == NULL) {
                    v60 = 0;
                } else {
                    v60 = v59->f0x28_64;
                }
                if (v58 != 0) {
                    v61 = (uint32_t)v58 >> 2;
                    v62 = (uint64_t)v57 + (v61 << 3) + 64;
                    if (*(uint64_u *)v62 != v60) {
                        *(uint64_u *)v62 = v60;
                        v57->f0x20_64 = v57->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
                        sub_144d9dcb0(v57, v58, 0);
                        *(uint16_u *)((void *)v57 + (v61 << 1) + 0x6200) = 0;
                    }
                }
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_141f8e4a0(a1, local_3b8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_141f8e780(a1, v15, local_318);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v63 = a1->f0x3a_16;
            if (v63 != 0) {
                v64 = *(ptr_u *)v52;
                v65 = (uint32_t)v63 >> 2;
                v66 = *(uint64_u *)(*(uint64_u *)(a5 + 8) + 40);
                v67 = (uint64_t)v64 + (v65 << 3) + 64;
                if (*(uint64_u *)v67 != v66) {
                    *(uint64_u *)v67 = v66;
                    v64->f0x20_64 = v64->f0x20_64 | ((uint64_t)1 << ((uint8_t)v63 & 3));
                    sub_144d9dcb0(v64, v63, 0);
                    *(uint16_u *)((void *)v64 + (v65 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v68 = *(ptr_u *)v52;
            if (*(uint8_t *)(v15 + 213) != 0) {
                v69 = (struct s_14172dd70_60 *)a7;
            } else {
                v69 = *(ptr_u *)&g_149f361d0;
            }
            v70 = a1->f0x3c_16;
            if (v69 == NULL) {
                v71 = 0;
            } else {
                v71 = v69->f0x28_64;
            }
            if (v70 != 0) {
                v72 = (uint32_t)v70 >> 2;
                v73 = (uint64_t)v68 + (v72 << 3) + 64;
                if (*(uint64_u *)v73 != v71) {
                    *(uint64_u *)v73 = v71;
                    v68->f0x20_64 = v68->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
                    sub_144d9dcb0(v68, v70, 0);
                    *(uint16_u *)((void *)v68 + (v72 << 1) + 0x6200) = 0;
                }
            }
            v74 = a1->f0x40_16;
            if (v74 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v75 = v74;
                } else {
                    sub_1455db994();
                    v75 = a1->f0x40_16;
                }
                v76 = (struct s_14172dd70_62 *)local_3e8;
                v77 = *(ptr_u *)local_3f8;
                if (v76 == NULL) {
                    v76 = *(ptr_u *)&g_149dd6f30;
                }
                if (v76 == NULL) {
                    v78 = 0;
                } else {
                    v78 = v76->f0x28_64;
                }
                if ((uint16_t)v75 != 0) {
                    v79 = (uint32_t)(uint16_t)v75 >> 2;
                    v80 = (uint64_t)v77 + (v79 << 3) + 64;
                    if (*(uint64_u *)v80 != v78) {
                        *(uint64_u *)v80 = v78;
                        v77->f0x20_64 = v77->f0x20_64 | ((uint64_t)1 << ((uint8_t)v75 & 3));
                        sub_144d9dcb0(v77, v75, 0);
                        *(uint16_u *)((void *)v77 + (v79 << 1) + 0x6200) = 0;
                    }
                }
            }
            v81 = *(uint32_u *)local_318;
            v82 = (struct s_14172dd70_65 *)a1->f0x0_64;
            v83 = (struct s_14517acd0_3 *)sub_1425d7620(a1, *(uint8_t *)(local_3f0 + 19), local_3e0, v56, v81);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v84 = (void *)local_3f8;
            sub_14517acd0(v82->f0xc68_64, v82->f0xc70_64, *(uint64_u *)v84, v83, v56, v81);
            v85 = sub_1400c4de0(0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v86 = *(ptr_u *)v84;
            v12 = local_3f9;
            if (v86->f0x12320_64 != 0) {
                v86->f0x12320_64 = 0;
                v86->f0x12522_8 = v86->f0x12522_8 | 0x80;
            }
            if (v86->f0x12530_32 != 0) {
                *(v256_t *)((void *)v86 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v86 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v86 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v86 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v86 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v86 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v86 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v86 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v86 + 0x12618) = v256(0, 0, 0, 0);
                v86->f0x12523_8 = v86->f0x12523_8 | 0x20;
            }
            v86->f0x12530_32 = 0;
            sub_14517acc0(v86, 3, 0);
            v13 = local_3d8;
            if ((*(uint32_u *)v86->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v86) != 0) {
                    v87 = (void *)v86->f0x12198_64;
                    while ((*(uint32_u *)v87 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v87, 0, 1);
                    }
                    sub_140056cb0(v86, __noarg, __noarg);
                }
            }
            sub_144f5da20((uint32_t)v85);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v88 = *(ptr_u *)local_3f8;
            v89 = (struct s_14172dd70_71 *)v88->f0x12748_64;
            if (v89 != NULL) {
                v90 = v89->f0xa_8;
                if ((v90 & 0xf) != 0) {
                    if ((v90 & 1) != 0) {
                        v91 = v88->f0x12750_8;
                        if (v88->f0x1236c_8 != v91) {
                            v88->f0x1236c_8 = v91;
                            v92 = v88->f0x12520_64;
                            if (v88->f0x123ec_8 == v91) {
                                v93 = v92 & 0xfffffffffff7ffff;
                            } else {
                                v93 = v92 | 0x80000;
                            }
                            v88->f0x12520_64 = v93;
                        }
                    }
                    if ((v90 & 2) != 0) {
                        v94 = v88->f0x12752_16;
                        if (v88->f0x1236e_16 != v94) {
                            v88->f0x1236e_16 = v94;
                            v95 = v88->f0x12520_64;
                            if (v88->f0x123ee_16 == v94) {
                                v96 = v95 & 0xffffffffffefffff;
                            } else {
                                v96 = v95 | 0x100000;
                            }
                            v88->f0x12520_64 = v96;
                        }
                    }
                    if ((v90 & 8) != 0) {
                        v97 = v88->f0x12758_32;
                        if (v88->f0x12368_32 != v97) {
                            v88->f0x12368_32 = v97;
                            v98 = v88->f0x12520_64;
                            if (v88->f0x123e8_32 == v97) {
                                v99 = v98 & 0xfffffffffdffffff;
                            } else {
                                v99 = v98 | 0x2000000;
                            }
                            v88->f0x12520_64 = v99;
                        }
                    }
                    if ((v90 & 4) != 0) {
                        v100 = v88->f0x12754_16;
                        if (v88->f0x12378_16 != v100) {
                            v88->f0x12378_16 = v100;
                            v88->f0x12522_8 = v88->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v88->f0x12748_64 = 0;
            if (v88->f0x12330_64 != 0) {
                v88->f0x12330_64 = 0;
                v101 = v88->f0x12520_64;
                v88->f0x12520_64 = v88->f0x123b0_64 == 0 ? v101 & 0xfffffff37f46ffff : v101 | 0x480b90000;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v88 = *(ptr_u *)local_3f8;
            }
            if (v88->f0x1237c_8 == 1) {
                v88->f0x1237c_8 = 0;
            }
            v14 = a2->f0x700_32;
        continue_b121:
            v11 = v11 + 1;
        } while (v11 < v14);
        v102 = *(uint64_u *)(local_3f0 + 8);
    } else {
        v102 = a2->f0x90_64;
    }
    return v102;
}
