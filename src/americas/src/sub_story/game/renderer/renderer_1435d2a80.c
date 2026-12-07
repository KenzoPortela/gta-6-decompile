#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d2a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c8710.h"
#include "americas/src/sub_story/game/renderer/renderer_1420356a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3f40.h"
#include "americas/src/sub_story/game/audio/audio_144dd42b0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1435d2a80(void)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v36, v37, v38;
    uint64_t v2, v16, v41, v42, v48, v51, v55, v56, v58, v62, v63;
    uint32_t v3, v4, v14, v15, v17, v18, v39, v40, v44, v49, v50, v53, v59, v64, v67, v68;
    struct s_1435d2a80_33 *v5;
    float v34, v35;
    void *v43, *v46, *v47, *v52, *v54, *v60, *v61, *v66;
    bool v45;
    uint16_t v57;
    int16_t v65;
    uint8_t local_69d8[16384];
    uint8_t local_29d8[8192];
    uint8_t local_9d8[256];
    uint8_t local_2a8[128];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[176];
    uint8_t local_148[32];
    uint8_t local_128[40];
    uint8_t local_100[20];
    uint8_t local_e9;

    memcpy(local_9d8, sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0), 1840);
    *(uint32_u *)&local_100[16] = 0;
    sub_144fa0510(local_9d8, 0.0, 0.0);
    sub_1410c8710(local_9d8, local_2a8);
    v1 = *(uint128_t *)&local_9d8[240];
    *(uint128_t *)&local_1f8[16] = v1;
    *(uint128_t *)local_148 = v1;
    v2 = sub_14525e770();
    v3 = atomic_add32((uint64_t)&g_148d3bbe8, 1);
    if (v2 != 0) {
        *(uint32_u *)&local_100[16] = *(uint32_u *)(sub_144db8000(v2) + 272);
    }
    *(uint64_u *)&local_148[24] = v2;
    __chkstk();
    *(ptr_u *)&local_100[8] = local_29d8;
    *(uint32_u *)local_100 = 4096;
    __chkstk();
    v4 = *(uint32_u *)&g_148d3b7d4;
    *(ptr_u *)&local_128[32] = local_69d8;
    if (v3 >= v4) {
        return;
    }
    v5 = (struct s_1435d2a80_33 *)sub_144ded1e0(&g_14a024230);
    v6 = *(uint128_t *)&local_2a8[96];
    v7 = *(uint128_t *)&local_2a8[16];
    v8 = *(uint128_t *)&local_2a8[32];
    v9 = *(uint128_t *)&local_2a8[64];
    v10 = *(uint128_t *)&local_2a8[80];
    v11 = *(uint128_t *)local_2a8;
    v12 = *(uint128_t *)&local_2a8[48];
    *(uint128_t *)&local_1f8[64] = *(uint128_t *)&local_2a8[112];
    *(uint128_t *)&local_1f8[96] = v8;
    *(uint128_t *)&local_1f8[32] = v7;
    *(uint128_t *)&local_1f8[48] = v12;
    *(uint128_t *)&local_1f8[80] = v_fcmp_olt32x4(0, v6);
    v13 = v_fcmp_olt32x4(0, v9);
    *(uint128_t *)&local_1f8[112] = v_fcmp_olt32x4(0, v10);
    *(uint128_t *)&local_1f8[144] = v_fcmp_olt32x4(0, v8);
    *(uint128_t *)&local_1f8[160] = v_fcmp_olt32x4(0, v7);
    *(uint128_t *)&local_1f8[128] = v13;
    v14 = v3;
    v15 = v4;
    do {
        v16 = *(uint64_u *)&g_148d3b7d8 + (uint64_t)v14 * 56;
        v17 = *(uint32_u *)(v16 + 48);
        v18 = v17 & 0x3fffff;
        if ((*(uint16_u *)(v5->f0x18_64 + ((uint64_t)(v18 != 0x3fffff ? v18 : 0xffffffff) << 1)) & 0x180) != 128) {
            sub_1452557a0(&g_14a0242f8, local_128, v17, v13);
            v19 = *(uint128_t *)local_128;
            v20 = *(uint128_t *)&local_128[16];
            v21 = *(uint32_u *)&local_128[16];
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = *(uint32_u *)&local_128[4];
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint32_u *)&local_128[20];
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint32_u *)&local_128[8];
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = *(uint32_u *)&local_128[24];
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_fmul32x4(v_fsub32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v32 = *(uint32_u *)local_128;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3))) + *(float_u *)&local_100[16];
            v35 = v34 * v34;
            v36 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v20, v19), *(uint128_u *)&local_1f8[16]);
            v37 = v_fmul32x4(v36, v36);
            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, v_select32x4(v_fcmp_olt32x4(0, v11), v33, v22), v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1f8[160], v24, v26), *(uint128_u *)&local_1f8[32], v_fmuladd32x4(*(uint128_t *)&local_1f8[96], v_select32x4(*(uint128_t *)&local_1f8[144], v28, v30), *(uint128_u *)&local_1f8[48]))), v_fmuladd32x4(v9, v_select32x4(*(uint128_t *)&local_1f8[128], v33, v22), v_fmuladd32x4(v10, v_select32x4(*(uint128_t *)&local_1f8[112], v24, v26), v_fmuladd32x4(v6, v_select32x4(*(uint128_t *)&local_1f8[80], v28, v30), *(uint128_u *)&local_1f8[64])))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v13 = v37;
            } else {
                *(uint128_t *)local_1f8 = v20;
                local_208 = v19;
                if ((uint8_t)sub_144dd42b0(&local_208, local_1f8, local_148) == 0) goto L_b9;
                v13 = __clobbered_xmm3;
            }
            if (v35 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
            L_b9:
                v38 = *(uint128_t *)local_148;
                *(uint32_u *)&local_100[4] = 0;
                local_e9 = 0;
                local_218 = v38;
                v39 = (uint32_t)sub_144dd3f40(*(uint64_u *)v16, &local_218, local_2a8, local_100, *(uint64_u *)&local_148[24], &local_e9);
                if (v39 == 0) {
                    if (v18 != 0x3fffff && local_e9 != 0) {
                        sub_144d9ed60(*(uint32_u *)&g_14a024238, v17);
                    }
                } else {
                    if (v18 != 0x3fffff) {
                        sub_144d9ed60(*(uint32_u *)&g_14a024238, v17);
                    }
                    v40 = *(uint32_u *)&g_148d3b7e0;
                    v41 = *(uint32_u *)&g_148d3b7e4;
                    for (;;) {
                        if ((uint32_t)v41 == v40) {
                            v42 = v40;
                            v43 = *(ptr_u *)&g_148d3b7e8;
                            break;
                        }
                        v44 = atomic_cas32((uint64_t)&g_148d3b7e4, (uint32_t)v41, (uint32_t)(v41 + 1));
                        v45 = (uint32_t)v41 == v44;
                        v42 = v45 ? v41 : (uint64_t)v44;
                        if ((uint32_t)v41 == v44) {
                            v43 = *(ptr_u *)&g_148d3b7e8;
                            if (v43 == NULL) break;
                            v46 = v43 + (uint64_t)(uint32_t)v42 * 24;
                            *(uint64_u *)v46 = 0;
                            *(uint32_u *)(v46 + 8) = 0;
                            break;
                        }
                        v41 = v42;
                    }
                    v47 = v43 + (uint64_t)(uint32_t)v42 * 24;
                    *(uint16_u *)(v47 + 20) = v14;
                    *(uint32_u *)(v47 + 16) = v39;
                    v48 = *(uint64_u *)v47;
                    v49 = *(uint32_u *)(*(uint64_u *)v16 + 4);
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    v50 = v49 + 31;
                    *(uint64_u *)v47 = 0;
                    *(uint16_u *)(v47 + 10) = v49;
                    *(uint16_u *)(v47 + 8) = (uint16_t)(v50 >> 5);
                    if ((v50 & 0x1fffe0) != 0) {
                        v51 = (uint32_t)(uint16_t)(v50 >> 5) << 2;
                        v52 = (void *)sub_144f97130(v51);
                        *(ptr_u *)v47 = v52;
                        if ((uint16_t)v49 != 0) {
                            memset(v52, 0, v51);
                        }
                    }
                    v53 = *(uint32_u *)&local_100[4];
                    if (v53 != 0) {
                        v54 = *(ptr_u *)&local_100[8];
                        v55 = (uint64_t)v53 << 1;
                        v56 = 0;
                        do {
                            v57 = *(uint16_u *)(v54 + v56);
                            if ((v57 >> 14) & 1) {
                                v58 = *(uint64_u *)v47 + ((uint64_t)(((uint32_t)v57 & 0x3fe0) >> 5) << 2);
                                *(uint32_u *)v58 = *(uint32_u *)v58 | ((uint32_t)1 << ((uint8_t)v57 & 0x1f));
                            }
                            v56 = v56 + 2;
                        } while (v55 != v56);
                    }
                }
                if (local_e9 != 1) {
                    v13 = __clobbered_xmm3;
                } else {
                    v59 = *(uint32_u *)&local_100[4];
                    if (v59 == 0) {
                        v13 = __clobbered_xmm3;
                    } else {
                        v60 = *(ptr_u *)&local_100[8];
                        v61 = *(ptr_u *)&local_128[32];
                        v62 = (uint64_t)v59 << 1;
                        v63 = 0;
                        v64 = 0;
                        do {
                            v65 = *(uint16_u *)(v60 + v63);
                            if (v65 <= -1) {
                                *(uint32_u *)(v61 + ((uint64_t)v64 << 2)) = (((uint32_t)(uint16_t)v65 & 0x3fff) << 16) | (uint16_t)v14;
                                v64 = v64 + 1;
                            }
                            v63 = v63 + 2;
                        } while (v62 != v63);
                        if (v64 == 0) {
                            v13 = __clobbered_xmm3;
                        } else {
                            v66 = *(ptr_u *)&local_128[32];
                            sub_1435d3160(v66, v66 + ((uint64_t)v64 << 2));
                            v13 = __clobbered_xmm3;
                        }
                    }
                }
            }
            v67 = atomic_add32((uint64_t)&g_148d3bbe8, 1);
            v14 = v67;
            v15 = *(uint32_u *)&g_148d3b7d4;
        } else {
            v68 = atomic_add32((uint64_t)&g_148d3bbe8, 1);
            v14 = v68;
        }
    } while (v14 < v15);
    return;
}

void sub_1435d3160(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v13, v14, v17, v19, v20, v22, v23, v24, v28, v29, v33, v35, v37, v45, v47,
        v49;
    bool v3, v8, v15, v21, v30, v34, v39, v43, v46, v51, v55;
    uint64_t v4, v5, v7, v10, v11, v12, v16, v18, v26, v27, v31, v32, v44;
    void *v25;
    int64_t v36, v38, v40, v41, v42, v48, v50, v52, v53, v54;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_148d3b7f0;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148d3b7f0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_148d3b7f0); return;
            }
            v5 = *(uint32_u *)&g_148d3b80c;
            v6 = *(uint32_u *)&g_148d3b808;
            v7 = v4 >> 2;
            v8 = (uint32_t)(v4 >> 2) == 0;
            if (v8) {
                v9 = v6;
                v10 = *(uint64_u *)&g_148d3b810;
                v11 = v9;
                v12 = v10 + (v5 << 2);
            } else {
                for (;;) {
                    v13 = v5 + v7;
                    if (v13 > v6) {
                        v10 = *(uint64_u *)&g_148d3b810;
                        v11 = v6;
                        v12 = v10 + ((uint64_t)v6 << 2);
                        goto L_b23;
                    }
                    v14 = atomic_cas32((uint64_t)&g_148d3b80c, (uint32_t)v5, v13);
                    v15 = (uint32_t)v5 == v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                memcpy((v16 << 2) + *(uint64_u *)&g_148d3b810, a1, v4);
                v17 = *(uint32_u *)&g_148d3b808;
                v10 = *(uint64_u *)&g_148d3b810;
                v11 = v17;
                v12 = v10 + (v16 << 2);
            }
        L_b23:
            v18 = v10 + (v11 << 2);
            sub_140323580(&g_148d3b7f0);
            if (v12 != v18) {
                return;
            }
            v19 = *(uint32_u *)&g_148d3b7f0;
            for (;;) {
            continue_b26:
                if ((v19 & 0x10000ff) == 0) {
                    v20 = atomic_cas32((uint64_t)&g_148d3b7f0, v19, v19 | 0x1000000);
                    v21 = v19 == v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = *(uint32_u *)&g_148d3b808;
                    v23 = *(uint32_u *)&g_148d3b80c + (uint32_t)(v4 >> 2);
                    if (v22 >= v23) {
                        v24 = v22;
                    } else {
                        if (v23 < 17) {
                            v25 = (void *)&g_148d3b818;
                        } else {
                            v25 = (void *)sub_144d9c140(2, (uint64_t)v23 << 2);
                        }
                        if (*(uint32_u *)&g_148d3b80c != 0) {
                            memcpy(v25, *(uint64_u *)&g_148d3b810, (uint64_t)*(uint32_u *)&g_148d3b80c << 2);
                        }
                        v26 = *(uint64_u *)&g_148d3b810;
                        if (v26 != (uint64_t)&g_148d3b818 && v26 != 0) {
                            sub_144d9c130(v26);
                        }
                        *(ptr_u *)&g_148d3b810 = v25;
                        *(uint32_u *)&g_148d3b808 = v23;
                        v24 = v23;
                    }
                    if (!v8) {
                        v27 = *(uint32_u *)&g_148d3b80c;
                        for (;;) {
                            v28 = v27 + v7;
                            if (v28 > v24) {
                                sub_140465670(&g_148d3b7f0); return;
                            }
                            v29 = atomic_cas32((uint64_t)&g_148d3b80c, (uint32_t)v27, v28);
                            v30 = (uint32_t)v27 == v29;
                            v31 = v30 ? v27 : (uint64_t)v29;
                            if ((uint32_t)v27 != v29) {
                                v27 = v31;
                            } else {
                                break;
                            }
                        }
                        memcpy(((uint64_t)(uint32_t)v31 << 2) + *(uint64_u *)&g_148d3b810, a1, v4);
                    }
                    sub_140465670(&g_148d3b7f0); return;
                }
                v32 = v19;
                v33 = atomic_cas32((uint64_t)&g_148d3b7f0, v19, v19 + 0x10000);
                v34 = v19 == v33;
                if (v19 != v33) {
                    v19 = v34 ? v32 : (uint64_t)v33;
                    continue;
                }
                v35 = ((uint32_t)*(uint64_u *)&g_148d3b800 >> 7) & 0xffffff;
                v36 = *(uint64_u *)&g_148d3b800;
                v37 = v35;
                while (v37 != 0) {
                    if (v36 < 4294967296) {
                        pause();
                        v36 = *(uint64_u *)&g_148d3b800;
                    } else {
                        v38 = atomic_cas64((uint64_t)&g_148d3b800, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                        v39 = v36 == v38;
                        v40 = v39 ? v36 : v38;
                        if (v36 == v40) {
                            v19 = v32;
                            goto continue_b26;
                        }
                        v36 = v40;
                    }
                    v37 = v37 - 1;
                }
                v41 = *(uint64_u *)&g_148d3b800;
                do {
                    local_48 = v41;
                    for (; v41 <= 4294967295; v41 = local_48) {
                        if ((uint8_t)sub_140006180(&g_148d3b800, 1, &local_48) != 0) {
                            v19 = v32;
                            goto continue_b26;
                        }
                    }
                    v42 = atomic_cas64((uint64_t)&g_148d3b800, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                    v43 = v41 == v42;
                    v41 = v43 ? v41 : v42;
                } while (local_48 != (uint64_t)v41);
                v19 = v32;
            }
        } else {
            v44 = v1;
            v45 = atomic_cas32((uint64_t)&g_148d3b7f0, v1, v1 + 256);
            v46 = v1 == v45;
            if (v1 != v45) {
                v1 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)*(uint64_u *)&g_148d3b7f8 >> 7) & 0xffffff;
            v48 = *(uint64_u *)&g_148d3b7f8;
            v49 = v47;
            while (v49 != 0) {
                if (v48 < 4294967296) {
                    pause();
                    v48 = *(uint64_u *)&g_148d3b7f8;
                } else {
                    v50 = atomic_cas64((uint64_t)&g_148d3b7f8, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v51 = v48 == v50;
                    v52 = v51 ? v48 : v50;
                    if (v48 == v52) {
                        v1 = v44;
                        goto continue_b1;
                    }
                    v48 = v52;
                }
                v49 = v49 - 1;
            }
            v53 = *(uint64_u *)&g_148d3b7f8;
            do {
                local_48 = v53;
                for (; v53 <= 4294967295; v53 = local_48) {
                    if ((uint8_t)sub_140006180(&g_148d3b7f8, 1, &local_48) != 0) {
                        v1 = v44;
                        goto continue_b1;
                    }
                }
                v54 = atomic_cas64((uint64_t)&g_148d3b7f8, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v55 = v53 == v54;
                v53 = v55 ? v53 : v54;
            } while (local_48 != (uint64_t)v53);
            v1 = v44;
        }
    }
}
