#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14173da70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a260.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/control/control_14121aa40.h"
#include "americas/src/sub_story/game/peds/peds_14121ac60.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b5bb0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141390650.h"
#include "americas/src/sub_story/game/vfx/vfx_1415016a0.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/task/ai_14173ee40.h"
#include "americas/src/sub_story/game/task/ai_14173f020.h"
#include "americas/src/sub_story/game/network/network_141a78480.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcfff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0110.h"
#include "americas/src/sub_story/game/vfx/vfx_1420760b0.h"
#include "americas/src/sub_story/game/scene/scene_142c13d70.h"
#include "americas/src/sub_story/game/scene/scene_142c13f80.h"
#include "americas/src/sub_story/game/scene/scene_142c15f40.h"
#include "americas/src/sub_story/game/scene/scene_142c15f60.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fbd750.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14173da70(struct s_14173da70_0 *a1)
{
    sub_14173dac0(a1);
    sub_14173e330(a1);
    sub_141279be0(a1, 1);
    if ((*(uint32_u *)(a1->f0x40_64 + 52) & 0x280000) == 0x80000) {
        sub_143ae6a30(a1); return;
    }
    return;
}

void sub_14173dac0(struct s_14173dac0_0 *a1)
{
    uint64_t rsi;
    struct s_14173dac0_33 *v1;
    struct s_14173dac0_34 *v2, *v14, *v20, *v23, *v27, *v57, *v62, *v65, *v66, *v67;
    uint32_t v3, v4, v6, v7, v12, v15, v16, v17, v18, v43, v44, v49, v50, v52, v53, v54, v55, v58, v69;
    struct s_144e25a70_0 *v5;
    uint8_t v8, v9, v10, v13, v30, v31, v34, v35, v38, v39, v40, v42, v46, v48, v51, v64, v68;
    struct s_14173dac0_35 *v11;
    uint64_t v19, v22, v28, v29, v32, v33, v36, v37, v45, v47, v56, v63, v81;
    void *v21, *v80;
    struct s_14173dac0_37 *v24;
    struct s_14173dac0_38 *v25;
    struct s_14173dac0_39 *v26;
    struct s_14173dac0_36 *v41, *v61;
    struct s_14173dac0_42 *v59;
    struct s_14173dac0_45 *v60;
    uint128_t v70, v73, v74;
    float v71, v75;
    uint16_t v72;
    bool v76, v77, v78;
    struct s_14173dac0_43 *v79;
    struct s_14173dac0_44 *v82;
    uint8_t local_7d;
    uint8_t local_7c[4];
    uint8_t local_76;
    uint8_t local_75;
    uint8_t local_74[20];
    uint32_t local_5c;

    v1 = (struct s_14173dac0_33 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_14173dac0_34 *)a1->f0x40_64;
    if ((v2->f0x24_8 & 0x10) != 0) {
        v3 = (rsi & 0xffffffffffffff00) | 2;
    } else {
        v4 = v2->f0x20_32;
        if ((uint16_t)(v4 - 3) < 2) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v3 = (uint16_t)(v4 - 1) < 2 ? (uint32_t)0 : 7;
        }
    }
    v5 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    *(uint32_u *)local_7c = v3;
    if (v5 != NULL) {
        v6 = (uint32_t)sub_144e25b70(v1);
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        while (v6 != v7) {
            v11 = (struct s_14173dac0_35 *)sub_144e25850(v5, v7);
            if (v11 == NULL) goto continue_b20;
            v12 = v11->f0x184_32;
            if ((((v12 != 0xbca7812c) | v8) & 1) == 0) {
                v13 = v11->f0x8c_8;
                v14 = (struct s_14173dac0_34 *)a1->f0x40_64;
                if (v13 == 2) {
                    if ((uint16_t)(v14->f0x20_32 - 3) < 2) {
                        v15 = 5;
                    } else {
                        v15 = (v14->f0x24_8 & 0x10) != 0 ? 3 : (uint32_t)*(uint8_t *)local_7c;
                    }
                } else if (v13 != 0) {
                    v15 = *(uint32_u *)local_7c;
                } else {
                    v16 = v14->f0x20_32;
                    if ((uint16_t)(v16 - 1) < 2) {
                        v15 = 4;
                    } else {
                        v15 = (uint16_t)v16 == 5 ? 6 : (uint32_t)*(uint8_t *)local_7c;
                    }
                }
                v14->f0x3c_8 = v7;
                *(uint32_u *)local_7c = v15;
                v8 = 1;
            } else if ((((v12 != 0x609139d9) | v9) & 1) == 0) {
                *(uint8_t *)(a1->f0x40_64 + 61) = v7;
                v9 = 1;
            } else if ((((v12 != 0xd3da47be) | v10) & 1) == 0) {
                *(uint8_t *)(a1->f0x40_64 + 62) = v7;
                v10 = 1;
            }
        continue_b20:
            v17 = v7 + 1;
            v7 = v17;
        }
    }
    v18 = *(uint32_u *)local_7c;
    v19 = sub_142c13f80((uint8_t)v18);
    a1->f0x7e_8 = v19;
    a1->f0x96_8 = a1->f0x96_8 & 0x7f;
    sub_141fcfff0((void *)a1 + 118, a1->f0x50_64, (uint8_t)v19);
    sub_141fd0110((void *)a1 + 147, a1);
    sub_1415016a0(a1);
    sub_14120a260(a1);
    sub_1401e4ff0(a1);
    if ((a1->f0x96_8 & 4) == 0) {
        v20 = (struct s_14173dac0_34 *)a1->f0x40_64;
        v21 = (void *)sub_144fbe030(a1->f0x7e_8);
        v22 = VCALL(v21, 27)(v21, v1, a1);
        v20->f0x102_8 = (v20->f0x102_8 & 0xfe) | (uint8_t)v22;
        v23 = (struct s_14173dac0_34 *)a1->f0x40_64;
        if (v23->f0x20_16 == 1) {
            v24 = (struct s_14173dac0_37 *)sub_140686700(v23->f0x18_64);
            if (v24 != NULL) {
                v25 = (struct s_14173dac0_38 *)sub_1454aa3e0(v24->f0x2c_32);
                if (v25 != NULL) {
                    v26 = (struct s_14173dac0_39 *)sub_144fbbe70(v25->f0x9c_32);
                    if (v26 != NULL) {
                        v27 = (struct s_14173dac0_34 *)a1->f0x40_64;
                        v28 = v27->f0x10_64;
                        v29 = v27->f0x18_64;
                        v30 = *(uint8_t *)(v26->f0x40_64 + 258);
                        v27->f0x102_8 = (v27->f0x102_8 & 0xfe) | (v29 > v28);
                        if ((v26->f0x96_8 & 4) == 0) {
                            v31 = v29 <= v28;
                            v32 = v26->f0x40_64 + 258;
                            *(uint8_t *)v32 = (*(uint8_t *)v32 & 0xfe) | v31;
                            if (v31 != (v30 & 1)) {
                                sub_143ae6e70(v26->f0x8_64);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_145218c30(v1);
    sub_1409aec40(a1, 1);
    sub_145071210(v1);
    v33 = a1->f0x40_64 + 36;
    v34 = *(uint8_t *)v33;
    if ((v34 & 4) != 0) {
        *(uint8_t *)v33 = v34 | 1;
        sub_14153db10(a1);
        v35 = v18;
    } else {
        *(ptr_u *)&local_74[12] = v1;
        *(uint8_t *)v33 = v34 | 4;
        v36 = sub_140005970(*(uint16_u *)(a1->f0x50_64 + 6));
        v37 = *(uint64_t __seg_gs *)0x58;
        v38 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_7d = v38;
        if (v38 == 0) {
            sub_1455db994();
            v37 = *(uint64_t __seg_gs *)0x58;
            v39 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_7d = v39;
            if (v39 == 0) {
                sub_1455db994();
                v37 = *(uint64_t __seg_gs *)0x58;
                v40 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_7d = v40;
                if (v40 == 0) {
                    sub_1455db994();
                    v37 = *(uint64_t __seg_gs *)0x58;
                    local_7d = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
            }
        }
        v41 = (struct s_14173dac0_36 *)a1->f0x50_64;
        v42 = (uint8_t)sub_140005970((v37 & 0xffffffffffffff00) | v41->f0xb_8);
        v43 = ((uint32_t)(uint8_t)sub_140005970((v37 & 0xffffffffffffff00) | v41->f0xc_8) << 21) | v42;
        v44 = ((uint32_t)((sub_141390650(v41) != 0) | (uint8_t)v36) << 23) | v43;
        v45 = sub_141a78480(v41);
        v46 = v41->f0x8_8;
        v47 = (v45 & 0xffffffffffffff00) | v46;
        v48 = v46 << 6;
        v49 = (v48 & 0x40) | (((uint32_t)((v45 != 0) | (uint8_t)v36) << 24) | v44);
        v50 = (uint32_t)(int8_t)(v46 << 5) & 0x100;
        v51 = v41->f0x9_8;
        v52 = ((uint32_t)(int8_t)(v46 << 1) & 0x1000) | (((uint32_t)(int8_t)(v47 << 2) & 0x800) | (((uint32_t)(int8_t)(v47 << 3) & 0x400) | ((uint32_t)(int8_t)(v46 << 4) & 0x200)));
        v53 = -((uint32_t)v51 & 1) & 0x2000;
        v54 = (uint32_t)(int8_t)(v51 << 6) & 0x4000;
        v55 = ((uint32_t)(int8_t)(v51 << 2) & 0x40000) | (((uint32_t)(int8_t)((uint64_t)v51 << 3) & 0x20000) | (((uint32_t)(int8_t)(v51 << 4) & 0x10000) | ((uint32_t)(int8_t)(v51 << 5) & 0x8000)));
        v56 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v41->f0xe_8);
        v57 = (struct s_14173dac0_34 *)a1->f0x40_64;
        v58 = (v48 & 0x80) | v49 | v50 | (((uint32_t)(uint8_t)v56 << 1) | v52 | v53 | v54) | v55;
        if (local_7d == 0) {
            sub_1455db994();
            v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)local_74 = 0x7ffffff;
            if (v59->f0x8_8 == 0) {
                sub_1455db994();
                v1 = *(ptr_u *)&local_74[12];
                v35 = *(uint32_u *)local_7c;
                v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)&local_74[4] = v58;
                if (v60->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v1 = *(ptr_u *)&local_74[12];
                v35 = *(uint32_u *)local_7c;
                *(uint32_u *)&local_74[4] = v58;
            }
        } else {
            *(uint32_u *)local_74 = 0x7ffffff;
            v1 = *(ptr_u *)&local_74[12];
            v35 = *(uint32_u *)local_7c;
            *(uint32_u *)&local_74[4] = v58;
        }
        *(uint32_u *)&local_74[8] = 0;
        sub_141360120(v57, 0, local_74, 0);
        v61 = (struct s_14173dac0_36 *)a1->f0x50_64;
        if (v61->f0x94_32 == 0) {
            v62 = (struct s_14173dac0_34 *)a1->f0x40_64;
        } else {
            sub_140019da0(v61->f0x98_32, &local_5c);
            v63 = sub_142c13d70(local_5c);
            v62 = (struct s_14173dac0_34 *)a1->f0x40_64;
            v62->f0x104_8 = v63;
        }
        if (v62->f0x105_8 == 255) {
            sub_1412b5bb0(v62, sub_141390650(v61));
            v62 = (struct s_14173dac0_34 *)a1->f0x40_64;
            v61 = (struct s_14173dac0_36 *)a1->f0x50_64;
        }
        if (v62->f0x106_8 == 255) {
            v64 = v62->f0x107_8;
            sub_14173ca00(v62, sub_141a78480(v61), v64);
            v61 = (struct s_14173dac0_36 *)a1->f0x50_64;
        }
        if ((uint8_t)sub_140005970(v61->f0x6_16) != 0) {
            v65 = (struct s_14173dac0_34 *)a1->f0x40_64;
            if ((uint8_t)sub_141219290(v65->f0x105_8, v65->f0x106_8) == 0) {
                sub_1412b5bb0(v65, sub_142c15f40());
                v66 = (struct s_14173dac0_34 *)a1->f0x40_64;
                sub_14173ca00(v66, sub_142c15f60(), 0);
            }
        }
    }
    a1->f0x80_8 = 0;
    v67 = (struct s_14173dac0_34 *)a1->f0x40_64;
    sub_1412191d0(&local_75, v67);
    v68 = local_75;
    if ((v68 & 4) == 0) {
        v69 = v67->f0x34_32;
        if (((uint8_t)v69 & ((v69 & 0x280000) != 0x80000)) != 0) {
            v70 = 0;
        } else if ((v67->f0x24_8 & 2) != 0) {
            v71 = *(float_u *)(a1->f0x50_64 + 16);
            if (0.005f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v71) ^ u128(0x8000000080000000, 0x8000000080000000))), v71)) {
                v70 = (uint128_t)as_u32(v71);
            } else {
                sub_14173ca00(v67, sub_14036d6c0(0), 2);
                v70 = (uint128_t)as_u32(v71);
            }
        } else {
            v72 = v67->f0xee_16;
            a1->f0x66_8 = a1->f0x66_8 | 2;
            __unknown("unlifted vcvtph2ps",   v72,   &v70);
        }
        __unknown("unlifted vcvtps2ph",   v70,   &v73);
        a1->f0x8e_16 = v73;
        sub_14121aa40(a1);
        ((void (*)(FD_ANYARGS))sub_144fbd750)(a1,   &v74);
        v75 = as_f32((uint32_t)v70) - as_f32((uint32_t)v74);
        v67 = (struct s_14173dac0_34 *)a1->f0x40_64;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v70 ^ 0x80000000), as_f32((uint32_t)v70))), f32_max_x86(as_f32((uint32_t)(v74 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v74))) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v70, as_u32(v75), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v75))) {
            v76 = (v68 & 2) == 0;
            if (!v76) {
                v67->f0x36_8 = v67->f0x36_8 & 0xdf;
            }
            v77 = (v68 & 1) == 0;
            if (!v77) {
                v67->f0x36_8 = v67->f0x36_8 & 0xef;
            }
            v78 = (v68 & 8) == 0;
            if (!v78) {
                v67->f0x34_8 = v67->f0x34_8 & 0xfe;
            }
            v67->f0x102_8 = v67->f0x102_8 | 2;
            sub_14121ac60(a1);
            v67 = (struct s_14173dac0_34 *)a1->f0x40_64;
            if (!v76) {
                v67->f0x36_8 = v67->f0x36_8 | 0x20;
            }
            if (!v77) {
                v67->f0x36_8 = v67->f0x36_8 | 0x10;
            }
            if (!v78) {
                v67->f0x34_8 = v67->f0x34_8 | 1;
            }
        }
    }
    local_75 = local_75 & 0xf4;
    sub_141219170(v67, &local_75);
    v79 = (struct s_14173dac0_43 *)v1->f0x38_64;
    if (v79 == NULL || v79->f0x10_32 == 0) {
        return;
    }
    sub_143ae6e70(a1->f0x8_64);
    v80 = (void *)sub_144fbe030(a1->f0x7e_8);
    VCALL(v80, 0)(v80, v1, a1);
    v81 = sub_1450879c0(a1->f0x7e_8);
    if (v35 != 2 && (uint8_t)v81 == 0) {
        v82 = (struct s_14173dac0_44 *)sub_144e258f0(v1);
        if (v82 != NULL) {
            v82->f0x1b8_8 = v82->f0x1b8_8 | 1;
        }
    }
    if ((uint8_t)sub_1420760b0(a1, &local_76) != 0) {
        sub_14509c650(3, v1, (__clobbered_r8 & 0xffffffffffffff00) | local_76, 1);
    }
    return;
}

void sub_14173e330(struct s_14173e330_0 *a1)
{
    uint64_t v1, v12, v27, v28, v29, v30, v32, v38, v97;
    struct s_14173e330_32 *v2;
    uint32_t v3, v31, v94, v96;
    struct s_14173ee40_0 *v4;
    struct s_14173e330_34 *v5;
    v256_t v6;
    void *v7, *v10;
    uint128_t v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v34, v35,
        v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v59, v60, v61, v65, v66, v70, v71, v75, v76, v80, v81, v85, v86, v90, v91;
    struct s_14173e330_37 *v26;
    struct s_14173e330_39 *v33;
    float v56, v62, v67, v72, v77, v82, v87, v92;
    uint8_t v57, v58, v63, v64, v68, v69, v73, v74, v78, v79, v83, v84, v88, v89, v93, v95;
    uint8_t local_1200[8];
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint8_t local_11c8[32];
    uint8_t local_11a8[64];
    uint8_t local_1168[37];
    uint8_t local_1138[2032];
    uint8_t local_938[1584];
    uint8_t local_308[572];

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = (struct s_14173e330_32 *)sub_145310cd0(v1);
    if (v2->f0x38_64 == 0) {
        return;
    }
    v3 = *(uint32_u *)(a1->f0x40_64 + 52);
    if (((uint8_t)v3 & ((v3 & 0x280000) != 0x80000)) != 0) {
        return;
    }
    sub_140686e30(v1, local_11c8);
    if ((uint32_t)sub_1409c98b0(*(uint64_u *)&g_14ab72e08, local_11c8, local_1200, 1) == 0) {
        v4 = *(ptr_u *)&g_14a9ec940;
        *(uint32_u *)local_1168 = 128;
        *(uint32_u *)local_938 = 0;
        if ((uint32_t)sub_14173ee40(v4, local_11c8, local_1200, 1, local_1168, local_938) == 0) {
            return;
        }
    }
    *(uint32_u *)&local_938[1552] = 0;
    *(uint128_u *)&local_938[1560] = 0;
    *(ptr_u *)&local_938[1576] = local_308;
    *(uint32_u *)&local_938[1568] = 6;
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_308[568] = 0;
    sub_14173f020(local_938);
    *(ptr_u *)local_1168 = local_1138;
    *(uint128_u *)&local_1168[8] = 0;
    *(uint64_u *)&local_1168[24] = 0x20ffffffff;
    *(uint32_u *)&local_1168[32] = 0;
    *(uint8_t *)&local_1168[36] = 0;
    *(v256_u *)&local_1138[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[40] = 0xffff;
    *(v256_u *)&local_1138[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[104] = 0xffff;
    *(v256_u *)&local_1138[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[168] = 0xffff;
    *(v256_u *)&local_1138[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[232] = 0xffff;
    *(v256_u *)&local_1138[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[296] = 0xffff;
    *(v256_u *)&local_1138[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[360] = 0xffff;
    *(v256_u *)&local_1138[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[424] = 0xffff;
    *(v256_u *)&local_1138[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[488] = 0xffff;
    *(v256_u *)&local_1138[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[552] = 0xffff;
    *(v256_u *)&local_1138[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[616] = 0xffff;
    *(v256_u *)&local_1138[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[680] = 0xffff;
    *(v256_u *)&local_1138[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[744] = 0xffff;
    *(v256_u *)&local_1138[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[808] = 0xffff;
    *(v256_u *)&local_1138[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[872] = 0xffff;
    *(v256_u *)&local_1138[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[936] = 0xffff;
    *(v256_u *)&local_1138[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1000] = 0xffff;
    *(v256_u *)&local_1138[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1064] = 0xffff;
    *(v256_u *)&local_1138[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1128] = 0xffff;
    *(v256_u *)&local_1138[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1192] = 0xffff;
    *(v256_u *)&local_1138[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1256] = 0xffff;
    *(v256_u *)&local_1138[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1320] = 0xffff;
    *(v256_u *)&local_1138[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1384] = 0xffff;
    *(v256_u *)&local_1138[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1448] = 0xffff;
    *(v256_u *)&local_1138[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1512] = 0xffff;
    *(v256_u *)&local_1138[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1576] = 0xffff;
    *(v256_u *)&local_1138[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1640] = 0xffff;
    *(v256_u *)&local_1138[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1704] = 0xffff;
    *(v256_u *)&local_1138[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1768] = 0xffff;
    *(v256_u *)&local_1138[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1832] = 0xffff;
    *(v256_u *)&local_1138[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1896] = 0xffff;
    *(v256_u *)&local_1138[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1960] = 0xffff;
    *(v256_u *)&local_1138[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[2024] = 0xffff;
    sub_144f65410(local_938, local_1168);
    v5 = (struct s_14173e330_34 *)v2->f0x38_64;
    v6 = *(v256_u *)((void *)v5 + 80);
    v7 = *(ptr_u *)(v5->f0x8_64 + 32);
    *(v256_u *)&local_11a8[16] = *(v256_u *)((void *)v5 + 96);
    *(v256_u *)local_11a8 = v6;
    v8 = *(uint128_t *)((void *)v5 + 128);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_11a8[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v10 = (void *)sub_144febb80(local_938);
    v11 = *(uint128_t *)(v7 + 48);
    local_11e8 = *(uint128_t *)(v7 + 32);
    local_11d8 = v11;
    sub_14010a690(v10, local_11a8, &local_11d8, &local_11e8);
    v12 = *(uint64_u *)local_938 + 31;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xe7) | 8;
    *(uint64_u *)&local_938[1144] = 0x800000;
    *(uint64_u *)&local_938[1136] = 2688;
    sub_144f64030(local_938, v2, 0);
    if ((uint8_t)sub_1400d0610(local_938, 0) != 0) {
        local_11f8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_11f8, local_11a8);
        if (*(uint16_u *)&local_1168[28] != 0) {
            v13 = *(uint128_t *)((void *)v2 + 80);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
            v24 = v_fmuladd32x4(v23, u128(0x3eb333333eb33333, 0x3eb333333eb33333), *(uint128_u *)local_11a8);
            v25 = (uint32_t)v23;
            v26 = *(ptr_u *)&g_14abbf348;
            v27 = 32;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            do {
                v31 = *(uint32_u *)(*(uint64_u *)local_1168 + v27);
                v32 = v26->f0x28_64 + ((uint32_t)(uint16_t)v31 << 4);
                if (*(uint16_u *)(v32 + 8) == (uint16_t)(v31 >> 16) && *(uint64_u *)v32 != 0) {
                    if (sub_14540d1f0(v31) != 0) {
                        if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1168 + v27)) + 48) == 2) {
                            v26 = *(ptr_u *)&g_14abbf348;
                            v33 = *(ptr_u *)(v26->f0x28_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)local_1168 + v27) << 4));
                            v34 = *(uint128_t *)((void *)v33 + 80);
                            v35 = *(uint128_t *)((void *)v33 + 128);
                            v36 = *(uint128_t *)((void *)v33 + 96);
                            v37 = *(uint128_t *)((void *)v33 + 112);
                            v38 = *(uint64_u *)(v33->f0x8_64 + 32);
                            v39 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v41 = v_fadd32x4(v24, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)));
                            v42 = v_shuffle32x4(v34, v37, 0, 4, 1, 5);
                            v43 = v_shuffle32x4(v_shuffle32x4(v34, v37, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v44 = v_shuffle32x4(v42, v39, 0, 4, 1, 5);
                            v45 = v_shuffle32x4(v42, v39, 2, 6, 3, 7);
                            v46 = (uint32_t)v41;
                            v47 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v43, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v45, v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v44)));
                            v48 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44))), v47), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = *(uint128_t *)(v38 + 48);
                            v51 = v_shuffle32x4(v47, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
                            v52 = *(uint128_t *)(v38 + 32);
                            v53 = v_shuffle32x4(v52, 0x3f800000, 0, 1, 2, 4);
                            v54 = v_fmul32x4(v53, v51);
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                            v57 = !(0.0f > v56) | (uint8_t)v28;
                            v58 = (0.0f > v56) | (uint8_t)v29;
                            v28 = (v28 & 0xffffffffffffff00) | 1;
                            if ((v58 & 1) == 0 || (v57 & 1) == 0) {
                                v59 = v_shuffle32x4(v50, 0x3f800000, 0, 1, 2, 4);
                                v60 = v_fmul32x4(v_shuffle32x4(v59, v52, 0, 5, 6, 3), v51);
                                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                                v63 = (0.0f > v62) | v58;
                                v64 = !(0.0f > v62) | v57;
                                if ((v63 & 1) == 0 || (v64 & 1) == 0) {
                                    v65 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v59, v52, 0, 5, 2, 3), v50, 0, 1, 6, 3), v51);
                                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                                    v68 = (0.0f > v67) | v63;
                                    v69 = !(0.0f > v67) | v64;
                                    if ((v68 & 1) == 0 || (v69 & 1) == 0) {
                                        v70 = v_fmul32x4(v_shuffle32x4(v53, v50, 0, 1, 6, 3), v51);
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                                        v73 = (0.0f > v72) | v68;
                                        v74 = !(0.0f > v72) | v69;
                                        if ((v73 & 1) == 0 || (v74 & 1) == 0) {
                                            v75 = v_fmul32x4(v59, v51);
                                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                                            v78 = (0.0f > v77) | v73;
                                            v79 = !(0.0f > v77) | v74;
                                            if ((v78 & 1) == 0 || (v79 & 1) == 0) {
                                                v80 = v_fmul32x4(v_shuffle32x4(v53, v50, 0, 5, 6, 3), v51);
                                                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                                v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                                                v83 = (0.0f > v82) | v78;
                                                v84 = !(0.0f > v82) | v79;
                                                if ((v83 & 1) == 0 || (v84 & 1) == 0) {
                                                    v85 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v53, v50, 0, 5, 2, 3), v52, 0, 1, 6, 3), v51);
                                                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                                    v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                                                    v88 = (0.0f > v87) | v83;
                                                    v89 = !(0.0f > v87) | v84;
                                                    if ((v88 & 1) == 0 || (v89 & 1) == 0) {
                                                        v90 = v_fmul32x4(v_shuffle32x4(v59, v52, 0, 1, 6, 3), v51);
                                                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                                        v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                                                        v93 = (0.0f > v92) | v88;
                                                        v94 = (v38 & 0xffffffffffffff00) | v93;
                                                        v95 = !(0.0f > v92) | v89;
                                                        v96 = ((uint64_t)v33 & 0xffffffffffffff00) | v95;
                                                        if ((v93 & 1) == 0) goto continue_b23;
                                                        if ((v95 & 1) == 0) goto continue_b23;
                                                        v29 = (v29 & 0xffffffffffffff00) | 1;
                                                    } else {
                                                        v29 = (v29 & 0xffffffffffffff00) | 1;
                                                    }
                                                } else {
                                                    v29 = (v29 & 0xffffffffffffff00) | 1;
                                                }
                                            } else {
                                                v29 = (v29 & 0xffffffffffffff00) | 1;
                                            }
                                        } else {
                                            v29 = (v29 & 0xffffffffffffff00) | 1;
                                        }
                                    } else {
                                        v29 = (v29 & 0xffffffffffffff00) | 1;
                                    }
                                } else {
                                    v29 = (v29 & 0xffffffffffffff00) | 1;
                                }
                            } else {
                                v29 = (v29 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                    if (*(uint16_u *)(a1->f0x40_64 + 32) == 1) {
                        sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1168 + v27));
                    }
                    sub_143ae64c0(a1, 1.0f, 1, 0, 0);
                    v26 = *(ptr_u *)&g_14abbf348;
                }
                v96 = v28;
                v94 = v29;
            continue_b23:
                v30 = v30 + 1;
                v27 = v27 + 64;
                v28 = v96;
                v29 = v94;
            } while (v30 < *(uint16_u *)&local_1168[28]);
        }
    }
    sub_144e510e0(local_1168);
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_938[1572] = 0;
    v97 = *(uint64_u *)&local_938[1576];
    if ((uint64_t)local_308 != v97 && v97 != 0) {
        sub_144d9c130(v97);
    }
    *(uint32_u *)&local_938[1568] = 6;
    *(uint64_u *)&local_938[1576] = 0;
    sub_144f67c80(local_938);
    return;
}
