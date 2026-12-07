#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14241e7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_14068bec0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/stats/stats_140d8aae0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134940.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/stats/stats_1412b2c00.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167aa40.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9f0.h"

int32_t sub_14241e7d0(struct class_1461dcdf0 *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0xffffffff;
    }
    return sub_14241f340(((char *)((void *)a1)) + 0xc520, a2);
}

void sub_14241e7f0(struct s_14241e7f0_0 *a1, struct s_14588adf0_0 *a2, struct s_14241e7f0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14241e7f0_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v16, v17, v18;
    struct s_1451fcd90_0 *v3;
    uint64_t v6, v7, v14, v15, v20, v22;
    struct s_14241e7f0_33 *v19;
    float v21;
    uint128_t v23, v24;
    uint64_t local_530;
    uint8_t local_528[24];
    uint32_t local_50c;
    uint8_t local_508[20];
    uint8_t local_4ec[12];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[24];
    uint8_t local_488[24];
    uint8_t local_468[25];
    uint64_t local_448;
    uint64_t local_440;
    uint8_t local_3e8[890];
    uint8_t local_6e[46];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14241e7f0_32 *)sub_14588ac30(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    *(uint64_u *)local_508 = 0;
    *(uint64_u *)&local_508[8] = 0xffffffff00000000;
    *(uint32_u *)&local_508[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_508)), a1->f0xd0_64);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_508));
    if (v3 == NULL) {
        return;
    }
    v4 = a3->f0x20_32;
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (v5 != 0) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < v4) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v4) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_530)), v3, *(uint32_u *)&local_508[12], v8);
                    goto L_b12;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_530 = 0xffffffffffffffff;
L_b12:
    sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
        v10 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 != v10) {
            v11 = a3->f0x20_32;
            if (v11 != 0) {
                v12 = v11;
                goto L_b27;
            }
        }
    }
    if (v2 == 0) {
        v12 = 0;
    } else {
        v13 = (uint32_t)sub_1451fcdb0(v3);
        if (v13 != 0) {
            v14 = 0;
            v15 = v13 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = (uint32_t)sub_1451fcd90(v3, v16);
                if (v17 < v2) {
                    v14 = v16 + 1;
                } else {
                    if (v17 <= v2) {
                        sub_145213f90(((struct s_140196350_32 *)(local_3e8)), v3, *(uint32_u *)&local_508[12], v16);
                        goto L_b25;
                    }
                    v15 = v16 - 1;
                }
            } while ((int32_t)v14 <= (int32_t)v15);
        }
        *(uint64_u *)local_3e8 = 0xffffffffffffffff;
    L_b25:
        local_530 = *(uint64_u *)local_3e8;
        sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
            v12 = 0;
        } else {
            v18 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(&local_530)), ((struct s_140196350_32 *)(local_3e8)));
            v12 = *(uint32_u *)local_3e8 == v18 ? 0 : v2;
        }
    }
L_b27:
    *(uint64_u *)local_528 = 0xffffffffffffffff;
    *(uint64_u *)&local_528[8] = 0;
    *(uint64_u *)&local_528[16] = 0xffffffffffffffff;
    sub_14132acb0(((struct s_14077d5c0_0 *)(local_528)), ((struct s_14132acb0_1 *)(local_508)), v12);
    sub_145213ee0(((struct s_140196350_32 *)(&local_528[16])), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    v19 = (struct s_14241e7f0_33 *)a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint128_t *)local_3e8 = *(uint128_t *)a4;
    *(uint8_t *)&local_3e8[889] = 7;
    if (v19 != NULL && v19->f0x38_64 != 0) {
        v20 = a6;
        local_4b8 = *(uint128_t *)a4;
        sub_1407ecfb0(((struct s_1407ecfb0_0 *)(local_4ec)), v20, &local_4b8);
        v21 = *(float_u *)&local_4ec[8];
        if (v21 != 0.0f) {
            v22 = *(uint64_u *)&local_528[16];
            local_448 = (uint64_t)&g_1465ab550;
            local_440 = 20;
            local_50c = 0;
            sub_14068c2c0(v22, &local_448, &local_50c);
            sub_141134940(((struct s_14093fd50_0 *)(local_4ec)), ((struct s_14093fd50_0 *)(local_3e8)), ((struct s_140001550_33 *)(&local_440)));
        }
    }
    local_4c8 = *(uint128_t *)a4;
    if (sub_14132b100(((uint64_t)(&local_4c8)), ((uint64_t)(v19)), 0xffffffffffffffff, 0, 0, 0) == 0) {
        *(uint128_t *)local_468 = 0;
        *(uint64_u *)&local_468[16] = 0xfffcffff;
        *(uint8_t *)&local_468[24] = 112;
        local_4d8 = *(uint128_t *)a4;
        sub_14241ebd0(&local_4d8, ((struct s_1400fd960_32 *)(local_468)));
        v23 = *(uint128_u *)local_528;
        *(uint64_u *)&local_4a8[16] = *(uint64_u *)&local_528[16];
        *(uint128_t *)local_4a8 = v23;
        sub_1443e06a0(&g_14a98d8e0, ((struct s_140001830_35 *)(local_4a8)), 0, local_468, ((uint64_t)(local_3e8)));
    } else {
        v24 = *(uint128_u *)local_528;
        *(uint64_u *)&local_488[16] = *(uint64_u *)&local_528[16];
        *(uint128_t *)local_488 = v24;
        sub_1412b2c00(&g_14a98d8e0, ((struct s_140001830_35 *)(local_488)), 0, ((uint64_t)(local_3e8)), 1, 0);
    }
    sub_144de1380(local_6e);
    return;
}

void sub_14241ebd0(void *a1, struct s_14241ebd0_1 *a2)
{
    uint32_t local_2c;
    uint128_t local_28;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    a2->f0x18_8 = (a2->f0x18_8 & 0xf3) | 8;
    local_28 = *(uint128_t *)a1;
    sub_144dece80(((struct s_1401decb0_0 *)(&local_2c)), &local_28, 1);
    a2->f0x10_32 = local_2c;
    a2->f0x18_8 = a2->f0x18_8 | 0x60;
    a2->f0x14_32 = 0xdd9382de;
    return;
}

struct class_1465ab550 *class_1465ab550::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ab550_vtbl *)((void *)&g_1465ab550));
    this->f0x8_64 = 20;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_14241ec60(struct s_14241ec60_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6, v14, v26, v34, v59, v82, v83;
    struct s_1450bb7f0_0 *v3;
    struct s_14241ec60_33 *v4;
    struct s_14241ec60_35 *v7;
    uint16_t v8, v25, v65;
    bool v9;
    struct s_14241ec60_37 *v10;
    uint8_t v11, v63, v64;
    uint32_t v12, v13;
    uint128_t v15, v16, v17, v18, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v85, v86;
    struct s_14241ec60_40 *v19;
    struct s_14241ec60_42 *v20;
    struct s_14241ec60_44 *v60;
    struct s_14241ec60_45 *v61;
    struct s_14241ec60_46 *v62;
    void *v66;
    v256_t v84;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[64];
    uint8_t local_258[60];
    uint8_t local_218[64];
    uint8_t local_1d8[256];

    if ((uint32_t)a2 != 0) {
        v1 = (uint32_t)(uint16_t)a2 << 4;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
            v3 = NULL;
        } else {
            v3 = ((struct class_146208640 *)(*(ptr_u *)v2));
        }
        v4 = (struct s_14241ec60_33 *)sub_144f8c2c0(v3);
        if (v4 != NULL) {
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(a2 >> 16)) {
                v6 = 0;
            } else {
                v7 = ((struct s_14241ec60_35 *)(*(ptr_u *)v5));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v6 = *(uint64_u *)(v7->f0x8_64 + 32);
                    if (v6 != 0) {
                        if ((uint16_t)(a2 >> 32) != 0xfffe && *(uint8_t *)(v6 + 16) == 6) {
                            local_2c0 = (uint64_t)a3;
                            v8 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)(uint32_t)(a2 >> 32));
                            if (v8 == 0xffff) {
                                v6 = 0;
                            } else if (v8 >= *(uint16_u *)(v6 + 154)) {
                                v6 = 0;
                            } else {
                                v6 = *(uint64_u *)(*(uint64_u *)(v6 + 112) + ((uint64_t)v8 << 3));
                            }
                            a3 = (void *)local_2c0;
                        }
                    }
                }
            }
            v9 = a4 == 0;
            if (!v9) {
                v10 = (struct s_14241ec60_37 *)v4->f0x38_64;
                if (v10 != NULL) {
                    v6 = *(uint64_u *)(v10->f0x8_64 + 32);
                }
            }
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v11 = *(uint8_t *)(v6 + 16);
                if (v11 <= 13) {
                    v12 = (uint32_t)v11 & 0x1f;
                    if (lshr32(0x3192, v12) & 1 || lshr32(2081, v12) & 1) goto L_b21;
                }
                if (v9) {
                    v13 = a2 >> 48;
                    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                    if (__builtin_expect(!!(*(uint16_u *)(v14 + 8) != (uint16_t)(a2 >> 16)), 0)) {
                        v15 = 0;
                        v16 = 0x3f800000;
                        v17 = 0x3f80000000000000;
                        v18 = u128(0x3f800000, 0x0);
                    } else {
                        v19 = ((struct s_14241ec60_40 *)(*(ptr_u *)v14));
                        if (__builtin_expect(!!(v19 == NULL), 0)) {
                            v15 = 0;
                            v16 = 0x3f800000;
                            v17 = 0x3f80000000000000;
                            v18 = u128(0x3f800000, 0x0);
                        } else {
                            v20 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
                            if (v20 == NULL || (uint16_t)(a2 >> 32) == 0xfffe) {
                                v21 = 0x3f800000;
                                v22 = u128(0x3f800000, 0x0);
                                v23 = 0x3f80000000000000;
                                v24 = 0;
                            } else if (v20->f0x10_8 != 6) {
                                v21 = 0x3f800000;
                                v22 = u128(0x3f800000, 0x0);
                                v23 = 0x3f80000000000000;
                                v24 = 0;
                            } else {
                                local_2c0 = (uint64_t)v19;
                                v25 = (uint16_t)sub_1403dc2f0(v19, (uint16_t)(uint32_t)(a2 >> 32));
                                if (__builtin_expect(!!(v25 == 0xffff), 0)) {
                                    v19 = (struct s_14241ec60_40 *)local_2c0;
                                    v21 = 0x3f800000;
                                    v22 = u128(0x3f800000, 0x0);
                                    v23 = 0x3f80000000000000;
                                    v24 = 0;
                                } else {
                                    v19 = (struct s_14241ec60_40 *)local_2c0;
                                    if (__builtin_expect(!!(v25 >= v20->f0x9a_16), 0)) {
                                        v21 = 0x3f800000;
                                        v22 = u128(0x3f800000, 0x0);
                                        v23 = 0x3f80000000000000;
                                        v24 = 0;
                                    } else {
                                        v26 = v20->f0x78_64 + ((uint32_t)v25 << 6);
                                        v21 = *(uint128_t *)v26;
                                        v22 = *(uint128_t *)(v26 + 32);
                                        v23 = *(uint128_t *)(v26 + 16);
                                        v24 = *(uint128_t *)(v26 + 48);
                                    }
                                }
                            }
                            v27 = *(uint128_t *)(((char *)((void *)v19)) + 128);
                            v28 = *(uint128_t *)(((char *)((void *)v19)) + 80);
                            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
                            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
                            v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
                            v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                            v35 = ((uint128_t)v34 << 64) | v34;
                            v36 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                            v37 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = rsqrtps(v39);
                            v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v19)) + 96), 4, 5, 6, 3);
                            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
                            v43 = rcpps(v42);
                            v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
                            v45 = v_fmul32x4(v44, v21);
                            v46 = v_fmul32x4(v44, v22);
                            v47 = v_fmul32x4(v44, v23);
                            v48 = (uint32_t)v45;
                            v49 = (uint32_t)v47;
                            v50 = (uint32_t)v46;
                            v51 = (uint32_t)v24;
                            v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v19)) + 112), 4, 5, 6, 3);
                            v53 = v_fmuladd32x4(v52, v_shuffle32x4(v24, v24, 2, 2, 2, 2), v_fmuladd32x4(v41, v_shuffle32x4(v24, v24, 1, 1, 1, 1), v_fmuladd32x4(v28, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v36)));
                            v54 = v_shuffle32x4(v53, v35, 0, 1, 2, 4);
                            v55 = v_fround_rtz32x4(v_fmul32x4(v54, v32));
                            v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                            v15 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v36), 0, 1, 2, 7);
                            v16 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28)));
                            v17 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                            v18 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                        }
                    }
                    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v58 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v15);
                    if (v13 != 0xffff) {
                        v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                        if (*(uint16_u *)(v59 + 8) == (uint16_t)(a2 >> 16)) {
                            v60 = ((struct s_14241ec60_44 *)(*(ptr_u *)v59));
                            if (v60 != NULL) {
                                v61 = (struct s_14241ec60_45 *)v60->f0x8_64;
                                v62 = (struct s_14241ec60_46 *)v61->f0x20_64;
                                if (v62 != NULL) {
                                    v63 = v62->f0x10_8;
                                    v64 = v63;
                                    if ((uint16_t)(a2 >> 32) != 0xfffe && v63 == 6) {
                                        v65 = (uint16_t)sub_1403dc2f0(v60, (uint16_t)(uint32_t)(a2 >> 32));
                                        if (v65 == 0xffff || v65 >= v62->f0x9a_16) goto L_b51;
                                        v62 = ((struct s_14167ac30_35 *)(*(ptr_u *)(v62->f0x70_64 + ((uint64_t)v65 << 3))));
                                        if (v62 == NULL) goto L_b51;
                                        v64 = v62->f0x10_8;
                                    }
                                    if ((v64 & 0xfe) == 4 && (int32_t)v62->f0xd4_32 >= 1) {
                                        v66 = (void *)v62->f0x88_64;
                                        if (v66 != NULL) {
                                            sub_14010e720(((struct class_14667b160 *)(v6)), ((struct s_14010e720_1 *)(((char *)(v66)) + (v13 << 4))), ((struct class_14667b090 *)(local_1d8)), local_258);
                                            v67 = *(uint32_u *)&local_258[16];
                                            v68 = *(uint32_u *)&local_258[32];
                                            v69 = *(uint32_u *)&local_258[48];
                                            v70 = *(uint32_u *)local_258;
                                            v71 = *(uint32_u *)&local_258[4];
                                            v72 = *(uint32_u *)&local_258[8];
                                            v73 = *(uint32_u *)&local_258[36];
                                            v74 = *(uint32_u *)&local_258[24];
                                            v75 = *(uint32_u *)&local_258[20];
                                            v76 = *(uint32_u *)&local_258[52];
                                            v77 = *(uint32_u *)&local_258[40];
                                            v78 = *(uint32_u *)&local_258[56];
                                            v6 = (uint64_t)local_1d8;
                                            v58 = v_fmuladd32x4(v18, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v58)));
                                            v79 = v_fmuladd32x4(v18, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v16)));
                                            v80 = v_fmuladd32x4(v18, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v16)));
                                            v18 = v_fmuladd32x4(v18, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v16)));
                                            v16 = v79;
                                            v17 = v80;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b51:
                    v81 = *(uint128_t *)a3;
                    *(uint128_t *)local_298 = v16;
                    *(uint128_t *)&local_298[16] = v17;
                    *(uint128_t *)&local_298[32] = v18;
                    *(uint128_t *)&local_298[48] = v58;
                    local_2c8 = (uint64_t)&local_2b8;
                    local_2b8 = v81;
                    v82 = (uint32_t)(a2 >> 32);
                    v83 = (uint64_t)local_298;
                } else {
                    local_2a8 = *(uint128_t *)a3;
                    v84 = *(v256_u *)(((char *)((void *)v4)) + 80);
                    *(v256_u *)local_218 = *(v256_u *)(((char *)((void *)v4)) + 64);
                    *(v256_u *)&local_218[16] = v84;
                    v85 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    local_2c8 = (uint64_t)&local_2a8;
                    v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_218[48] = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
                    v82 = 0;
                    v83 = (uint64_t)local_218;
                }
                sub_140d8aae0(a1, ((struct s_140039400_35 *)(v6)), v82, ((void *)(v83)), local_2c8);
                return;
            }
        }
    }
L_b21:
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

int32_t sub_14241f340(void *a1, uint64_t a2)
{
    int32_t v1;
    struct s_14241f340_32 *v2;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5, v7, v8;

    v1 = *(uint32_u *)(((char *)(a1)) + 1920);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1;
    v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
        if (v6 == a2) {
            return (uint32_t)(((uint64_t)v3 - (uint64_t)a1) >> 2) * 0xcccccccd;
        }
        v3 = ((char *)(v3)) + 20;
        v4 = v4 - 20;
    } while (v4 != 0);
    return 0xffffffff;
}
