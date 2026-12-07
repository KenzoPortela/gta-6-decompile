#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548af80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140433960.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/control/control_140bbdbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_141430f30.h"
#include "americas/src/sub_story/game/camera/camera_143391aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/network/network_1456f5420.h"

uint64_t sub_14548af80(struct s_14548af80_0 *a1)
{
    struct s_14548af80_33 *v1;
    struct s_14548af80_34 *v2;
    uint64_t v3, v5, v9, v23, v24, v33, v36, v37, v63, v65, v73, v76;
    struct s_14548af80_35 *v4, *v66;
    uint32_t v6, v7, v10, v13, v14, v31, v32, v35, v61, v64, v67, v68, v69, v70, v72, v77;
    bool v8, v11, v16, v20, v25, v71, v75, v78, v79, v81;
    int64_t v12, v15, v17, v18, v19, v74, v80;
    struct s_14548af80_36 *v21, *v22;
    struct s_144e40a00_0 *v26;
    struct s_1400746e0_0 *v27;
    struct s_14548af80_37 *v28;
    float v29, v38, v39, v42;
    uint16_t v30;
    struct s_14548af80_38 *v34;
    struct s_14548af80_39 *v40;
    struct s_14548af80_40 *v41;
    uint128_t v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_14010a630_0 *v62;
    uint32_t local_1e0;
    uint8_t local_1d9[1];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[104];
    uint8_t local_160[56];
    uint8_t local_128[32];
    uint8_t local_108[60];

    v1 = (struct s_14548af80_33 *)a1->f0x0_64;
    v2 = (struct s_14548af80_34 *)a1->f0x8_64;
    v3 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4->f0x1440_8 = 1;
        v5 = sub_1400063f0();
        v4->f0x1438_64 = v5;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v5 != v3) {
        v6 = *(uint32_u *)&g_14ab4e8d0;
        for (;;) {
        continue_b6:
            if ((v6 & 0x1ff0000) == 0) {
                v7 = atomic_cas32((uint64_t)&g_14ab4e8d0, v6, v6 + 1);
                v8 = v6 == v7;
                if (v8) break;
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = atomic_cas32((uint64_t)&g_14ab4e8d0, v6, v6 + 256);
                v11 = v6 == v10;
                if (v6 != v10) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = *(uint64_u *)&g_14ab4e8d8;
                v13 = ((uint32_t)*(uint64_u *)&g_14ab4e8d8 >> 7) & 0xffffff;
                v14 = v13;
                while (v14 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_14ab4e8d8;
                    } else {
                        v15 = atomic_cas64((uint64_t)&g_14ab4e8d8, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v16 = v12 == v15;
                        v17 = v16 ? v12 : v15;
                        if (v12 == v17) {
                            v6 = v9;
                            goto continue_b6;
                        }
                        v12 = v17;
                    }
                    v14 = v14 - 1;
                }
                v18 = *(uint64_u *)&g_14ab4e8d8;
                do {
                    *(uint64_u *)local_1c8 = v18;
                    for (; v18 <= 4294967295; v18 = *(uint64_u *)local_1c8) {
                        if ((uint8_t)sub_140006180(&g_14ab4e8d8, 1, local_1c8) != 0) {
                            v6 = v9;
                            goto continue_b6;
                        }
                    }
                    v19 = atomic_cas64((uint64_t)&g_14ab4e8d8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (*(uint64_u *)local_1c8 != (uint64_t)v18);
                v6 = v9;
            }
        }
    }
    v21 = *(ptr_u *)&g_14ab4e8f8;
    if (v21 != NULL) {
        v22 = NULL;
        for (;;) {
            v23 = v21->f0x20_64;
            if (v23 < (uint64_t)v1 || (v23 <= (uint64_t)v1 && (int32_t)v21->f0x28_32 <= -2)) {
                v21 = (struct s_14548af80_36 *)(v21->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v22 = v21;
                v21 = (struct s_14548af80_36 *)v21->f0x10_64;
            }
            if (v21 == NULL) break;
        }
        if (v22 != NULL) {
            v24 = v22->f0x20_64;
            v25 = v24 < (uint64_t)v1;
            if (v24 <= (uint64_t)v1 && (v25 || (int32_t)v22->f0x28_32 <= -1)) {
                sub_1402c59f0(&g_14ab4e8d0);
                v26 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
                if (v26 != NULL) {
                    sub_144e40a00(v26, local_1c8);
                }
                v27 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
                if (v27 == NULL) {
                    return (uint64_t)v27;
                }
                v28 = (struct s_14548af80_37 *)sub_144dd1230(v1->f0x9c_32);
                if (v28 == NULL || (v28->f0x10_8 & 1) == 0) {
                    v29 = -100000000.0f;
                } else if (v28->f0x14_32 == 0) {
                    v29 = -100000000.0f;
                } else {
                    v29 = v28->f0x18_f32;
                }
                v30 = v2->f0x8_16;
                if (v30 == 0) {
                    return v30;
                }
                v31 = (uint32_t)(((uint64_t)v22 ^ (uint64_t)v1) >> 8) + 1;
                v32 = 0;
                v33 = v30;
                do {
                    if ((v22->f0x2cc_32 >> (v32 & 0x1f)) & 1) goto continue_b60;
                    v34 = (struct s_14548af80_38 *)sub_141430f30(v2->f0x0_64, v32);
                    if ((uint8_t)sub_1400746e0(v27, v34->f0x4_32, &local_1e0) != 0) {
                        v35 = local_1e0;
                        *(ptr_u *)&local_160[48] = v27;
                        sub_145025b00(local_108, v1, v35, 0, 0, 1);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_108)) & 7) != 0 && !(v29 >= *(float_u *)&local_108[56])) {
                            sub_144e523e0(&local_1d0, v31);
                            v36 = local_1d0;
                            v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                            local_1d0 = v37;
                            v38 = v34->f0x38_f32;
                            v39 = v34->f0x3c_f32;
                            *(ptr_u *)local_128 = local_1d9;
                            *(ptr_u *)&local_128[8] = (void *)sub_143391aa0;
                            *(ptr_u *)&local_128[16] = (void *)sub_140004380;
                            local_1d8 = 0;
                            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                            if ((uint8_t)sub_140bbdbb0(v22, v35, v34->f0x40_32, &local_1d8, local_128) != 0) {
                                v40 = *(ptr_u *)&g_14a9b33c0;
                                v41 = (struct s_14548af80_40 *)local_1d8;
                                v42 = f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fffff), (v39 - v38) * 1.1920929e-7f, v38);
                                *(uint128_t *)&local_1c8[32] = 0;
                                *(uint64_u *)&local_1c8[48] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_1c8[56] = 0x7fc000007fc00000;
                                *(v256_u *)&local_1c8[64] = v256(0, 0, 0, 0);
                                *(uint64_u *)local_160 = 0xffffffff00000000;
                                *(uint128_t *)local_1c8 = *(uint128_t *)((void *)v34 + 16);
                                v43 = *(uint128_t *)((void *)v34 + 32);
                                v44 = v_fmul32x4(v43, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                                v45 = (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, v45));
                                v47 = v_sitof32x4(v46);
                                v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v43, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                                v49 = v_fmul32x4(v48, v48);
                                v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
                                v51 = v46 & u128(0x100000001, 0x100000001);
                                v52 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v53 = v_select32x4(v_eq32x4(v51, 0), v50, v52);
                                v54 = v_select32x4(v_sub32x4(0, v51), v50, v52);
                                v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v56 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v57 = (uint32_t)v56;
                                v58 = (uint32_t)v55;
                                v59 = v_shuffle32x4(v55, v56, 2, 2, 6, 6);
                                v60 = v_shuffle32x4(v56, v55, 2, 2, 6, 6);
                                *(uint128_t *)&local_1c8[16] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v56, 1, 1, 5, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0)), v_shuffle32x4(v59, v59, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v56, v55, 1, 1, 5, 5)), v_shuffle32x4(v60, v60, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                *(ptr_u *)&local_1c8[64] = v1;
                                *(ptr_u *)&local_1c8[88] = v41;
                                *(uint64_u *)&local_1c8[96] = v40->f0x210_64;
                                *(uint32_u *)&local_160[8] = v32;
                                *(float_u *)&local_160[12] = v42;
                                v61 = local_1e0;
                                *(uint32_u *)&local_160[16] = v34->f0x30_32;
                                *(float_u *)&local_160[20] = v42 * v34->f0x34_f32;
                                *(uint32_u *)&local_160[28] = v61;
                                *(uint8_t *)&local_160[32] = 1;
                                if (v41 != NULL) {
                                    *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)v41 + 32);
                                    *(uint128_t *)&local_1c8[48] = *(uint128_t *)((void *)v41 + 80);
                                    *(uint64_u *)&local_1c8[72] = sub_1410cdb50(v41->f0xa0_32);
                                    *(uint64_u *)&local_1c8[80] = sub_144de7c70(v41->f0x90_32);
                                }
                                v62 = (struct s_14010a630_0 *)sub_144e258f0(v1);
                                if (v62 != NULL) {
                                    v63 = sub_14010a630(v62, v34->f0x4_32);
                                    sub_14540c4c0(v62, local_160, (uint32_t)v63);
                                }
                                if (sub_1456f5420(local_1c8) != 0) {
                                    v22->f0x2cc_32 = v22->f0x2cc_32 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
                                }
                            }
                        }
                        v27 = *(ptr_u *)&local_160[48];
                    }
                    v33 = v2->f0x8_16;
                continue_b60:
                    v64 = v32 + 1;
                    v32 = v64;
                } while (v32 < (uint16_t)v33);
                return v33;
            }
        }
    }
    v65 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v66->f0x1440_8 = 1;
        v27 = (struct s_1400746e0_0 *)sub_1400063f0();
        v66->f0x1438_64 = (uint64_t)v27;
    } else {
        v27 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v27 == v65) {
        return (uint64_t)v27;
    }
    v67 = atomic_add32((uint64_t)&g_14ab4e8d0, 0xffffffff);
    v68 = v67 - 1;
    if ((uint8_t)v68 != 0) {
        return (uint64_t)v27;
    }
    if ((v68 & 0xff0000) == 0) {
        if ((v68 & 0xff00) == 0) {
            return (uint64_t)v27;
        }
        v69 = *(uint32_u *)&g_14ab4e8d0;
        for (;;) {
            v70 = atomic_cas32((uint64_t)&g_14ab4e8d0, v69, v69 & 0xffff00ff);
            v71 = v69 == v70;
            v27 = (struct s_1400746e0_0 *)(v71 ? (uint64_t)v69 : (uint64_t)v70);
            if (v69 != v70) {
                v69 = (uint32_t)(uint64_t)v27;
            } else {
                break;
            }
        }
        v72 = ((uint32_t)(uint64_t)v27 >> 8) & 0xff;
        if (v72 == 0) {
            return (uint64_t)v27;
        }
        v27 = *(ptr_u *)&g_14ab4e8d8;
        v73 = (uint64_t)v72 << 32;
        *(ptr_u *)local_1c8 = v27;
        for (;;) {
            if ((int64_t)v27 < 0) {
                v27 = (struct s_1400746e0_0 *)sub_1400062d0(&g_14ab4e8d8, v72, local_1c8);
                if ((uint8_t)(uint64_t)v27 != 0) {
                    return (uint64_t)v27;
                }
                v27 = *(ptr_u *)local_1c8;
            } else {
                v74 = atomic_cas64((uint64_t)&g_14ab4e8d8, (uint64_t)v27, (uint64_t)v27 + v73);
                v75 = (uint64_t)v27 == (uint64_t)v74;
                v27 = (struct s_1400746e0_0 *)(v75 ? (uint64_t)v27 : (uint64_t)v74);
                if (*(uint64_u *)local_1c8 == (uint64_t)v27) {
                    return (uint64_t)v27;
                }
                *(ptr_u *)local_1c8 = v27;
            }
        }
    }
    v76 = v68;
    do {
        if (((uint32_t)v76 & 0xff0000) == 0) {
            return (uint64_t)v27;
        }
        v77 = atomic_cas32((uint64_t)&g_14ab4e8d0, (uint32_t)v76, (uint32_t)(v76 - 0x10000));
        v78 = (uint32_t)v76 == v77;
        v27 = (struct s_1400746e0_0 *)(v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77);
        v79 = (uint32_t)v76 != v77;
        if (v79) {
            v76 = (uint64_t)v27;
        } else {
            v27 = *(ptr_u *)&g_14ab4e8e0;
            for (;;) {
                *(ptr_u *)local_1c8 = v27;
                for (;;) {
                    if ((int64_t)v27 > -1) {
                        v80 = atomic_cas64((uint64_t)&g_14ab4e8e0, (uint64_t)v27, (uint64_t)v27 + 0x100000000);
                        v81 = (uint64_t)v27 == (uint64_t)v80;
                        v27 = (struct s_1400746e0_0 *)(v81 ? (uint64_t)v27 : (uint64_t)v80);
                        if (*(uint64_u *)local_1c8 == (uint64_t)v27) goto break_b39;
                        break;
                    }
                    v27 = (struct s_1400746e0_0 *)sub_1400062d0(&g_14ab4e8e0, 1, local_1c8);
                    if ((uint8_t)(uint64_t)v27 != 0) goto break_b39;
                    v27 = *(ptr_u *)local_1c8;
                }
            }
        }
    break_b39:;
    } while (v79);
    return (uint64_t)v27;
}
