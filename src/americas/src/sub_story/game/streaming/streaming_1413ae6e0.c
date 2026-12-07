#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae6e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451d9750.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/animation/animation_145756fc0.h"
#include "americas/src/sub_story/game/animation/animation_145757030.h"

void sub_1413ae6e0(void *a1, uint64_t a2)
{
    struct s_1413ae6e0_32 *v1;
    void *v2, *v6, *v7, *v9, *v17, *v26;
    uint128_t v3, v16, v20, v21, v22, v23, v24;
    float v4, v5;
    uint64_t v8, v25;
    uint32_t v10, v18;
    uint8_t v11, v13, v14, v15, v19;
    struct s_1413ae6e0_34 *v12;
    uint64_t local_138;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_124[12];
    uint8_t local_118[48];
    uint128_t local_e8;

    *(uint64_u *)&local_124[4] = a2;
    local_138 = (uint64_t)a1;
    *(uint32_u *)local_124 = 0;
    local_128 = 0;
    sub_1413ae9e0(local_124, &local_128);
    v1 = *(ptr_u *)&g_14aab84f8;
    if (v1 != NULL) {
        v2 = (void *)v1->f0xc8_64;
    } else {
        v2 = NULL;
    }
    sub_144ec37c0(&local_e8);
    if (*(uint32_u *)(local_138 + 4) == 0) {
        return;
    }
    v3 = local_e8;
    v4 = *(float_u *)local_124;
    v5 = as_f32(local_128);
    v6 = (void *)local_138;
    *(ptr_u *)&local_118[40] = v6 + 8;
    v7 = v6 + 12;
    v8 = 0;
    do {
        v9 = v7 - 4;
        v10 = *(uint32_u *)v9;
        v11 = v2 != NULL;
        v12 = (struct s_1413ae6e0_34 *)sub_144f57850(v10);
        v13 = v12 != NULL;
        v14 = v2 == v12;
        if (v12 == NULL) {
            if (*(uint8_t *)v7 == 0) goto continue_b15;
            v15 = 0;
            v16 = 0x4cbebc20;
            v17 = v7;
        } else {
            sub_144d9d8a0((uint16_t)(v10 >> 16), &local_12c);
            v18 = local_12c;
            if (v18 > 30) {
                v15 = 0;
                v16 = 0x4cbebc20;
            } else if ((int32_t)v12->f0x114_32 <= (int32_t)v18) {
                v15 = 0;
                v16 = 0x4cbebc20;
            } else if ((v12->f0x3fc_8 & 4) == 0) {
                v15 = 0;
                v16 = 0x4cbebc20;
            } else {
                *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
                v19 = v11 & v13 & v14;
                sub_14520d750(v12, v18, local_118);
                v20 = *(uint128_t *)local_118;
                v21 = *(uint128_t *)&local_118[16];
                v22 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v21), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v21, v20), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v15 = (v4 >= as_f32((uint32_t)v16)) | v19;
            }
            if (*(uint8_t *)v7 == 0) {
                if (v15 == 0 || *(int32_u *)*(uint64_u *)&local_124[4] >= *(int32_u *)&g_149e5220c) goto continue_b15;
                *(uint32_u *)local_118 = 0;
                v25 = sub_1413aea50(*(uint32_u *)v9, local_118);
                v26 = *(ptr_u *)&local_124[4];
                *(uint32_u *)v26 = *(uint32_u *)v26 + *(uint32_u *)local_118;
                if ((uint8_t)v25 == 0) goto continue_b15;
                *(uint8_t *)v7 = 1;
                goto continue_b15;
            }
            v17 = (void *)(*(uint64_u *)&local_118[40] + (v8 << 3) + 4);
        }
        if (v15 == 0 && as_f32((uint32_t)v16) > v5) {
            sub_141568460(*(uint32_u *)v9);
            *(uint8_t *)v17 = 0;
        }
    continue_b15:
        v8 = v8 + 1;
        v7 = v7 + 8;
    } while (v8 < *(uint32_u *)(local_138 + 4));
    return;
}

void sub_1413ae9e0(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = 0;
    if ((uint8_t)sub_145116c40(0x1f391d02, &local_14) != 0) {
        v1 = local_14;
    } else {
        v1 = 0x441c4000;
    }
    *(uint32_u *)a1 = v1;
    if ((uint8_t)sub_145116c40(0x961bb4c5, &local_18) != 0) {
        v2 = local_18;
    } else {
        v2 = 0x44992000;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_1413aea50(uint64_t a1, void *a2)
{
    uint64_t r15;
    uint32_t v1, v2, v7, v8, v12, v13, v15, v18, v19, v20, v23, v24, v25, v26, v30, v32, v33, v35, v37,
        v47, v52, v53, v58, v60, v61, v67, v68, v73, v75, v76;
    struct s_1413aea50_32 *v3;
    uint64_t v4, v5, v9, v10, v11, v14, v16, v17, v21, v22, v31, v34, v36, v38, v39, v40, v41, v44, v51,
        v54, v56, v57, v62, v66, v69, v71, v72, v77;
    struct s_1451fcd90_0 *v6;
    struct s_1413aea50_34 *v27;
    struct s_1413aea50_33 *v28;
    struct s_145213ee0_0 *v29;
    struct s_1413aea50_35 *v42;
    struct s_1413aea50_36 *v43;
    void *v45, *v46, *v48, *v49, *v50, *v55, *v59, *v63, *v64, *v65, *v70, *v74, *v78, *v79, *v80;
    uint8_t local_108[8];
    uint8_t local_100[16];
    uint8_t local_f0[32];
    uint64_t local_d0;
    uint8_t local_c8[44];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[20];
    uint8_t local_6c[12];
    uint64_t local_60;
    uint8_t local_58[12];
    uint8_t local_4c[12];

    v1 = a1;
    *(ptr_u *)&local_f0[8] = a2;
    *(uint32_u *)a2 = 0;
    if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) == 0) {
        *(uint64_u *)local_108 = 0;
        v2 = 0;
    } else {
        local_60 = 0;
        local_98 = 0;
        sub_145404970((uint32_t)a1, &local_60, &local_98);
        *(uint64_u *)local_108 = 0;
        if (local_60 == 0) {
            return *(uint32_u *)local_108 == *(uint32_u *)*(uint64_u *)&local_f0[8];
        }
        v3 = (struct s_1413aea50_32 *)local_98;
        if (v3 == NULL) {
            return *(uint32_u *)local_108 == *(uint32_u *)*(uint64_u *)&local_f0[8];
        }
        v4 = sub_144e66270(v3->f0xd4_32);
        *(uint64_u *)local_108 = 0;
        *(uint32_u *)&local_100[12] = a1;
        if ((uint32_t)v4 != 0 && (uint32_t)v4 != 0xe38fcf16) {
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)&local_88[8] = 0xffffffff00000000;
            *(uint32_u *)&local_88[16] = 0;
            sub_1453c08a0(local_88, v3->f0xd4_64);
            if (*(uint64_u *)local_88 == 0) {
                *(uint64_u *)local_108 = 0;
            } else {
                *(uint64_u *)local_108 = 0;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)local_88;
                    v7 = *(uint32_u *)(g_149e521f0 + (v5 << 2));
                    v8 = (uint32_t)sub_1451fcdb0(v6);
                    if (v8 == 0) {
                        local_d0 = 0xffffffffffffffff;
                        v9 = (uint64_t)&local_d0;
                    } else if (v6 == NULL) {
                        local_d0 = 0xffffffffffffffff;
                        v9 = (uint64_t)&local_d0;
                    } else {
                        v10 = 0;
                        v11 = v8 - 1;
                        do {
                            v12 = (uint32_t)(v10 + v11) >> 1;
                            v13 = (uint32_t)sub_1451fcd90(v6, v12);
                            if (v13 < v7) {
                                v10 = v12 + 1;
                                r15 = v10;
                            } else {
                                if (v13 <= v7) {
                                    sub_145213f90(&local_d0, v6, *(uint32_u *)&local_88[12], v12);
                                    v9 = (uint64_t)&local_d0;
                                    r15 = v12;
                                    goto L_b17;
                                }
                                v11 = v12 - 1;
                                r15 = v11;
                            }
                        } while ((int32_t)v10 <= (int32_t)v11);
                        local_d0 = 0xffffffffffffffff;
                        v9 = (uint64_t)&local_d0;
                    }
                L_b17:
                    v14 = *(uint32_u *)&g_14ab4344c;
                    sub_145213ee0(v9, local_c8);
                    if (*(uint32_u *)local_c8 - 1 > 0xfffffffc) goto continue_b51;
                    *(uint64_u *)local_c8 = v14 | 0xffffffff00000000;
                    sub_145213ee0(local_c8, local_f0);
                    v15 = *(uint32_u *)local_f0;
                    sub_145213ee0(v9, local_100);
                    if (v15 == *(uint32_u *)local_100) goto continue_b51;
                    v16 = local_d0;
                    *(uint32_u *)&local_f0[16] = *(uint32_u *)&local_88[12];
                    *(uint64_u *)&local_f0[24] = v16;
                    v17 = 0;
                    v18 = 1;
                    do {
                        if (v17 == v5) goto continue_b32;
                        v19 = *(uint32_u *)(g_149e521f0 + (v17 << 2));
                        v20 = (uint32_t)sub_1451fcdb0(v6);
                        if (v20 == 0) {
                            local_90 = 0xffffffffffffffff;
                            r15 = (uint64_t)&local_90;
                        } else if (v6 == NULL) {
                            local_90 = 0xffffffffffffffff;
                            r15 = (uint64_t)&local_90;
                        } else {
                            v21 = 0;
                            v22 = v20 - 1;
                            do {
                                v23 = (uint32_t)(v21 + v22) >> 1;
                                v24 = (uint32_t)sub_1451fcd90(v6, v23);
                                if (v24 < v19) {
                                    v21 = v23 + 1;
                                } else {
                                    if (v24 <= v19) {
                                        sub_145213f90(&local_90, v6, *(uint32_u *)&local_f0[16], v23);
                                        r15 = (uint64_t)&local_90;
                                        goto L_b31;
                                    }
                                    v22 = v23 - 1;
                                }
                            } while ((int32_t)v21 <= (int32_t)v22);
                            local_90 = 0xffffffffffffffff;
                            r15 = (uint64_t)&local_90;
                        }
                    L_b31:
                        *(uint64_u *)local_c8 = *(uint64_u *)&local_f0[24];
                        sub_145213ee0(local_c8, local_f0);
                        v25 = *(uint32_u *)local_f0;
                        sub_145213ee0(r15, local_100);
                        v1 = *(uint32_u *)&local_100[12];
                        v18 = v18 + (v25 == *(uint32_u *)local_100);
                    continue_b32:
                        v17 = v17 + 1;
                    } while (v17 != 6);
                    v26 = *(uint32_u *)&g_14aac05e0;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    if (v26 == 0) {
                        v27 = NULL;
                    } else {
                        v28 = *(ptr_u *)(*(uint64_u *)&g_14aac05d8 + ((uint64_t)(v1 % v26) << 3));
                        for (; v28 != NULL; v28 = v28->f0x130_64) {
                            if (v28->f0x0_32 != v1) continue;
                            v27 = (void *)v28 + 8;
                            if (v28->f0xc_32 == 0) {
                                r15 = 0;
                                goto L_b44;
                            }
                            *(uint64_u *)&local_f0[16] = v5;
                            v29 = (void *)v28 + 28;
                            v30 = 0;
                            v31 = 0;
                            do {
                                if (*(uint32_u *)((void *)v29 - 4) == v1) {
                                    *(uint64_u *)local_c8 = *(uint64_u *)&local_f0[24];
                                    sub_145213ee0(local_c8, local_f0);
                                    v32 = *(uint32_u *)local_f0;
                                    sub_145213ee0(v29, local_100);
                                    if (v32 == *(uint32_u *)local_100) {
                                        v33 = v30 + 1;
                                        v1 = v1;
                                        if (v33 != v18) {
                                            v30 = v33;
                                            goto continue_b42;
                                        }
                                        v5 = *(uint64_u *)&local_f0[16];
                                        r15 = v33;
                                        goto continue_b51;
                                    }
                                }
                                v1 = v1;
                            continue_b42:
                                v31 = v31 + 1;
                                v29 = (void *)v29 + 48;
                            } while (v31 < v28->f0xc_32);
                            r15 = 0;
                            v5 = *(uint64_u *)&local_f0[16];
                            goto L_b44;
                        }
                        v27 = NULL;
                    }
                L_b44:
                    *(uint64_u *)&local_c8[8] = 0xfffffffffffcffff;
                    *(uint32_u *)&local_c8[16] = 0xffffffff;
                    *(uint64_u *)&local_c8[32] = 0xffffffffffffffff;
                    *(uint32_u *)&local_c8[40] = 0xffffffff;
                    sub_144ecf6c0(local_c8);
                    v34 = *(uint64_u *)&local_f0[24];
                    *(uint64_u *)local_6c = 0xffffffffffffffff;
                    *(uint32_u *)&local_6c[8] = 0xffffffff;
                    if ((uint8_t)sub_1413af430(&g_14aabc4b0, v34, 0, local_c8, v1, 4, local_6c) != 0) {
                        if ((uint8_t)r15 != 0) {
                            v35 = *(uint32_u *)&g_14aac05e0;
                            if (v35 == 0) {
                                sub_145756fc0();
                                v36 = *(uint32_u *)&g_14aac05e0;
                            } else {
                                v36 = v35;
                            }
                            v37 = *(uint32_u *)&g_14aac05e8 + 1;
                            *(uint32_u *)&g_14aac05e8 = v37;
                            if (v37 == (uint32_t)v36 && *(uint8_t *)&g_14aac05ef != 0) {
                                v38 = sub_1400f6200(v36);
                                sub_145757030((uint32_t)v38);
                                v36 = *(uint32_u *)&g_14aac05e0;
                            }
                            v39 = (uint64_t)(v1 % (uint32_t)v36) << 3;
                            v40 = *(uint64_u *)&g_14aac05d8 + v39;
                            v41 = *(uint64_u *)v40;
                            v42 = (struct s_1413aea50_35 *)sub_144f97130(312);
                            if (v42 != NULL) {
                                v42->f0x0_32 = v1;
                                v42->f0x8_64 = 6;
                                v42->f0x130_64 = v41;
                            }
                            *(ptr_u *)v40 = v42;
                            v43 = *(ptr_u *)(*(uint64_u *)&g_14aac05d8 + v39);
                            v44 = v43->f0xc_32;
                            v45 = (void *)v43 + 12;
                            v46 = (void *)v43 + 16;
                        } else {
                            v47 = v27->f0x4_32;
                            if (v47 == v27->f0x0_32) {
                                v48 = *(ptr_u *)&local_f0[8];
                                *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
                                *(uint64_u *)local_108 = (uint32_t)*(uint64_u *)local_108 + 1;
                                goto continue_b51;
                            }
                            v44 = v47;
                            v45 = (void *)v27 + 4;
                            v46 = (void *)v27 + 8;
                        }
                        *(uint32_u *)v45 = v44 + 1;
                        v49 = v46 + (uint64_t)(uint32_t)v44 * 48;
                        *(uint64_u *)(v49 + 8) = 0xfffffffffffcffff;
                        *(uint32_u *)(v49 + 16) = 0xffffffff;
                        *(uint64_u *)(v49 + 32) = 0xffffffffffffffff;
                        *(uint32_u *)(v49 + 40) = 0xffffffff;
                        sub_144ecf790(v49, local_c8);
                        v50 = *(ptr_u *)&local_f0[8];
                        *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
                    }
                    *(uint64_u *)local_108 = (uint32_t)*(uint64_u *)local_108 + 1;
                continue_b51:
                    v5 = v5 + 1;
                } while (v5 != 6);
                v3 = (struct s_1413aea50_32 *)local_98;
            }
        }
        sub_1413af400(local_100, v3);
        v51 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(local_100, local_c8);
        if (*(uint32_u *)local_c8 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_c8 = v51 | 0xffffffff00000000;
            sub_145213ee0(local_c8, local_88);
            v52 = *(uint32_u *)local_88;
            sub_145213ee0(local_100, local_f0);
            if (v52 != *(uint32_u *)local_f0) {
                v53 = *(uint32_u *)&g_14aac05f4;
                v54 = *(uint64_u *)local_100;
                if (v53 != 0) {
                    v55 = *(ptr_u *)&g_14aac05f8;
                    v56 = 12;
                    v57 = 0;
                    v58 = v53;
                    do {
                        v59 = v55 + v56;
                        if (*(uint32_u *)(v59 - 4) != v1) goto continue_b64;
                        *(uint64_u *)local_c8 = v54;
                        sub_145213ee0(local_c8, local_88);
                        v60 = *(uint32_u *)local_88;
                        sub_145213ee0(v59, local_f0);
                        if (v60 == *(uint32_u *)local_f0) {
                            v1 = *(uint32_u *)&local_100[12];
                            goto L_b72;
                        }
                        v58 = *(uint32_u *)&g_14aac05f4;
                        v55 = *(ptr_u *)&g_14aac05f8;
                        v1 = *(uint32_u *)&local_100[12];
                    continue_b64:
                        v57 = v57 + 1;
                        v56 = v56 + 48;
                    } while (v57 < v58);
                }
                *(uint64_u *)&local_c8[8] = 0xfffffffffffcffff;
                *(uint32_u *)&local_c8[16] = 0xffffffff;
                *(uint64_u *)&local_c8[32] = 0xffffffffffffffff;
                *(uint32_u *)&local_c8[40] = 0xffffffff;
                sub_144ecf6c0(local_c8);
                *(uint64_u *)local_4c = 0xffffffffffffffff;
                *(uint32_u *)&local_4c[8] = 0xffffffff;
                if ((uint8_t)sub_1413af430(&g_14aabc4b0, v54, 1, local_c8, v1, 4, local_4c) == 0) {
                    *(uint64_u *)local_108 = (uint32_t)*(uint64_u *)local_108 + 1;
                } else {
                    v61 = *(uint32_u *)&g_14aac05f4;
                    if (v61 != *(uint32_u *)&g_14aac05f0) {
                        v62 = v61;
                    } else {
                        sub_1413af600(&g_14aac05f0, (v61 > 1 ? v61 >> 1 : 1) + v61);
                        v62 = *(uint32_u *)&g_14aac05f4;
                    }
                    v63 = *(ptr_u *)&g_14aac05f8;
                    *(uint32_u *)&g_14aac05f4 = v62 + 1;
                    if (v63 != NULL) {
                        v64 = v63 + (uint64_t)(uint32_t)v62 * 48;
                        *(uint64_u *)(v64 + 8) = 0xfffffffffffcffff;
                        *(uint32_u *)(v64 + 16) = 0xffffffff;
                        *(uint64_u *)(v64 + 32) = 0xffffffffffffffff;
                        *(uint32_u *)(v64 + 40) = 0xffffffff;
                        sub_144ecf790(v64, local_c8);
                    }
                    v65 = *(ptr_u *)&local_f0[8];
                    *(uint32_u *)v65 = *(uint32_u *)v65 + 1;
                    *(uint64_u *)local_108 = (uint32_t)*(uint64_u *)local_108 + 1;
                }
            }
        }
    L_b72:
        sub_1451d97d0(local_100, v3);
        v66 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(local_100, local_c8);
        if (*(uint32_u *)local_c8 - 1 > 0xfffffffc) {
            return *(uint32_u *)local_108 == *(uint32_u *)*(uint64_u *)&local_f0[8];
        }
        *(uint64_u *)local_c8 = v66 | 0xffffffff00000000;
        sub_145213ee0(local_c8, local_88);
        v67 = *(uint32_u *)local_88;
        sub_145213ee0(local_100, local_f0);
        if (v67 == *(uint32_u *)local_f0) {
            return *(uint32_u *)local_108 == *(uint32_u *)*(uint64_u *)&local_f0[8];
        }
        v68 = *(uint32_u *)&g_14aac0604;
        v69 = *(uint64_u *)local_100;
        if (v68 != 0) {
            v70 = *(ptr_u *)&g_14aac0608;
            v71 = 12;
            v72 = 0;
            v73 = v68;
            do {
                v74 = v70 + v71;
                if (*(uint32_u *)(v74 - 4) != v1) goto continue_b77;
                *(uint64_u *)local_c8 = v69;
                sub_145213ee0(local_c8, local_88);
                v75 = *(uint32_u *)local_88;
                sub_145213ee0(v74, local_f0);
                if (v75 == *(uint32_u *)local_f0) {
                    return *(uint32_u *)local_108 == *(uint32_u *)*(uint64_u *)&local_f0[8];
                }
                v73 = *(uint32_u *)&g_14aac0604;
                v70 = *(ptr_u *)&g_14aac0608;
                v1 = *(uint32_u *)&local_100[12];
            continue_b77:
                v72 = v72 + 1;
                v71 = v71 + 48;
            } while (v72 < v73);
        }
        *(uint64_u *)&local_c8[8] = 0xfffffffffffcffff;
        *(uint32_u *)&local_c8[16] = 0xffffffff;
        *(uint64_u *)&local_c8[32] = 0xffffffffffffffff;
        *(uint32_u *)&local_c8[40] = 0xffffffff;
        sub_144ecf6c0(local_c8);
        *(uint64_u *)local_58 = 0xffffffffffffffff;
        *(uint32_u *)&local_58[8] = 0xffffffff;
        if ((uint8_t)sub_1413af430(&g_14aabc4b0, v69, 2, local_c8, v1, 4, local_58) == 0) {
            *(uint64_u *)local_108 = (uint32_t)*(uint64_u *)local_108 + 1;
            return *(uint32_u *)local_108 == *(uint32_u *)*(uint64_u *)&local_f0[8];
        }
        v76 = *(uint32_u *)&g_14aac0604;
        if (v76 != *(uint32_u *)&g_14aac0600) {
            v77 = v76;
        } else {
            sub_1413af600(&g_14aac0600, (v76 > 1 ? v76 >> 1 : 1) + v76);
            v77 = *(uint32_u *)&g_14aac0604;
        }
        v78 = *(ptr_u *)&g_14aac0608;
        *(uint32_u *)&g_14aac0604 = v77 + 1;
        if (v78 != NULL) {
            v79 = v78 + (uint64_t)(uint32_t)v77 * 48;
            *(uint64_u *)(v79 + 8) = 0xfffffffffffcffff;
            *(uint32_u *)(v79 + 16) = 0xffffffff;
            *(uint64_u *)(v79 + 32) = 0xffffffffffffffff;
            *(uint32_u *)(v79 + 40) = 0xffffffff;
            sub_144ecf790(v79, local_c8);
        }
        v80 = *(ptr_u *)&local_f0[8];
        *(uint32_u *)v80 = *(uint32_u *)v80 + 1;
        *(uint64_u *)local_108 = (uint32_t)*(uint64_u *)local_108 + 1;
        v2 = *(uint32_u *)*(uint64_u *)&local_f0[8];
    }
    return *(uint32_u *)local_108 == v2;
}

void sub_1413af400(struct s_1413af400_0 *a1, struct s_1413af400_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0xffffffffffffffff;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xdc_64;
    sub_145213fe0(v1, v1 >> 32, a1); return;
}
