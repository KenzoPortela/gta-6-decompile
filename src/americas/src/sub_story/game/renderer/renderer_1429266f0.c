#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429266f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc730.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc750.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/control/control_140a10550.h"
#include "americas/src/sub_story/game/physics/physics_140c02690.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e820.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/peds/peds_140e81c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/task/ai_144ed4740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/peds/peds_144f6a910.h"
#include "americas/src/sub_story/game/peds/peds_144f6a920.h"
#include "americas/src/sub_story/game/peds/peds_144f6aa10.h"
#include "americas/src/sub_story/game/task/ai_1453bba60.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"
#include "americas/src/sub_story/game/audio/audio_1454a48e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145523940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546ec0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1429266f0(void)
{
    struct s_1429266f0_32 *v1;
    uint64_t v2, v5, v6, v8, v9, v11, v14, v20, v22, v23, v36, v51, v52, v61, v62, v65, v67, v68, v69,
        v72, v75, v78, v79, v80, v81, v82, v85, v88;
    struct s_1429266f0_33 *v3;
    int32_t v4, v66, v74;
    struct s_1429266f0_34 *v7;
    void *v10, *v24, *v53, *v70;
    struct s_1429266f0_36 *v12;
    struct s_1429266f0_37 *v13;
    struct s_1429266f0_38 *v15;
    bool v16, v21, v35, v38, v43, v47;
    uint32_t v17, v19, v25, v32, v33, v34, v37, v39, v41, v48, v76, v86, v87, v89;
    uint8_t v18;
    struct s_144f6aa10_0 *v26;
    uint128_t v27, v28, v29, v57, v58, v59, v60, v71, v77;
    float v30, v31;
    int64_t v40, v42, v44, v45, v46;
    v256_t v49, v50, v54, v55, v56, v63, v64;
    struct s_1429266f0_40 *v73;
    struct s_1401ccf30_0 *v83;
    struct s_1429266f0_41 *v84;
    struct s_1429266f0_42 *v90;
    uint8_t local_4288[80];
    uint8_t local_4238[80];
    uint8_t local_41e8[64];
    uint8_t local_41a8[32];
    uint8_t local_4188[64];
    uint8_t local_4148[64];
    uint8_t local_4108[80];
    uint8_t local_40b8[16308];

    __chkstk();
    v1 = (struct s_1429266f0_32 *)sub_144f50d60();
    v2 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)v1->f0xc_32 * 24 + 528;
    *(uint64_u *)&local_4238[64] = v2;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0x4a4_32;
    *(ptr_u *)&local_4238[40] = v3;
    *(uint64_u *)&g_1476b44b0 = 0;
    *(uint8_t *)&g_1476b44b8 = 0;
    *(uint32_u *)&g_1476b44a8 = v4;
    sub_140e81c70();
    if (*(uint32_u *)&g_1476b44a8 != 0) {
        v5 = sub_144e333d0(((int64_t)v4 << 4) + ((int64_t)v4 << 6), 0, 1, 0);
        *(uint64_u *)&g_1476b44b0 = v5;
        if (v4 != 0) {
            *(uint64_u *)&local_4238[72] = (uint32_t)v4;
            v6 = 0;
            do {
                v7 = *(ptr_u *)&local_4238[40];
                v8 = v6 * 80;
                v9 = v6 << 5;
                v10 = (void *)(v5 + v8);
                *(uint64_u *)v10 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 24) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 40) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v10 + 48) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 56) = 0xff7fffffff7fffff;
                *(uint64_u *)(v10 + 68) = 0;
                v11 = v7->f0x4a8_64 + v9;
                v12 = *(ptr_u *)(*(uint64_u *)(v11 + 8) + 8);
                v13 = (struct s_1429266f0_37 *)v12->f0x10_64;
                v14 = sub_1453bba60(v13->f0x10_64, v13->f0x18_16);
                v15 = *(ptr_u *)v11;
                *(uint64_u *)local_4238 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4238[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4238[48] = v14;
                *(uint64_u *)&local_4238[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_4238[24] = 0xff7fffffff7fffff;
                sub_144f412b0(v15, local_4238);
                if ((~v15->f0xa4_32 & 0x7ffe) == 0) {
                    v16 = ((uint8_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_4238[40] + 1192) + v9 + 28) & 6) != 0;
                    v17 = (uint32_t)v16 << 30;
                    v18 = v16;
                } else {
                    v19 = v15->f0xa0_32;
                    v20 = sub_144d9d7a0((uint16_t)v19, v19 >> 16);
                    if ((uint8_t)v20 == 0) {
                        v21 = ((uint8_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_4238[40] + 1192) + v9 + 28) & 6) != 0;
                        v17 = (uint32_t)v21 << 30;
                        v18 = v21;
                    } else {
                        v17 = 0x40000000;
                        v18 = 1;
                    }
                }
                v22 = (v6 << 4) + (v6 << 6);
                v23 = *(uint64_u *)&g_1476b44b0 + v22;
                v24 = (void *)(v23 + 72);
                v25 = (*(uint32_u *)v24 & 0xbfffffff) | v17;
                *(uint32_u *)v24 = v25;
                *(uint32_u *)v24 = (v25 & 0xc7ffffff) | (((uint32_t)v15->f0x96_16 & 7) << 27);
                *(uint128_t *)(v23 + 32) = *(uint128_t *)local_4238;
                *(uint128_t *)(v23 + 48) = *(uint128_t *)&local_4238[16];
                *(uint8_t *)&g_1476b44b8 = *(uint8_t *)&g_1476b44b8 | v18;
                *(uint64_u *)local_4108 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4108[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_4108[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_4108[24] = 0xff7fffffff7fffff;
                *(uint128_t *)local_41e8 = 0;
                sub_144ed4740(local_4108, local_41e8, v15);
                v5 = *(uint64_u *)&g_1476b44b0;
                v26 = *(ptr_u *)&local_4238[48];
                v27 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)&local_4108[16], *(uint128_u *)local_4108), v_fneg32x4(*(uint128_u *)local_41e8));
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                *(float_u *)(v5 + v22 + 64) = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)) + *(float_u *)&local_41e8[12];
                if (v26 == NULL) {
                    *(uint32_u *)&local_4288[76] = 255;
                } else {
                    v32 = (uint32_t)sub_144f6a920(v26);
                    *(uint32_u *)&local_4288[76] = v32;
                    if (v32 - 1 <= 4) {
                        sub_14547fd00(local_4108);
                        v33 = *(uint32_u *)&g_147bb4860;
                        for (;;) {
                        continue_b10:
                            if ((v33 & 0x1ff0000) == 0) {
                                v34 = atomic_cas32((uint64_t)&g_147bb4860, v33, v33 + 1);
                                v35 = v33 == v34;
                                if (v33 == v34) break;
                                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                            } else {
                                v36 = v33;
                                v37 = atomic_cas32((uint64_t)&g_147bb4860, v33, v33 + 256);
                                v38 = v33 == v37;
                                if (v33 != v37) {
                                    v33 = v38 ? v36 : (uint64_t)v37;
                                    continue;
                                }
                                v39 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
                                v40 = *(uint64_u *)&g_147bb4868;
                                v41 = v39;
                                while (v41 != 0) {
                                    if (v40 < 4294967296) {
                                        pause();
                                        v40 = *(uint64_u *)&g_147bb4868;
                                    } else {
                                        v42 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                        v43 = v40 == v42;
                                        v44 = v43 ? v40 : v42;
                                        if (v40 == v44) {
                                            v33 = v36;
                                            goto continue_b10;
                                        }
                                        v40 = v44;
                                    }
                                    v41 = v41 - 1;
                                }
                                v45 = *(uint64_u *)&g_147bb4868;
                                do {
                                    *(uint64_u *)local_41e8 = v45;
                                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_41e8) {
                                        if ((uint8_t)sub_140006180(&g_147bb4868, 1, local_41e8) != 0) {
                                            v33 = v36;
                                            goto continue_b10;
                                        }
                                    }
                                    v46 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                                    v47 = v45 == v46;
                                    v45 = v47 ? v45 : v46;
                                } while (*(uint64_u *)local_41e8 != (uint64_t)v45);
                                v33 = v36;
                            }
                        }
                        v48 = *(uint32_u *)&g_147b9a854;
                        if (v48 == 0) {
                            sub_140323580(&g_147bb4860);
                            sub_145523940(v15, local_4108);
                        } else if (*(uint64_u *)&g_147b9a860 == (uint64_t)v15) {
                            v49 = *(v256_u *)&g_147b9a870;
                            v50 = *(v256_u *)&g_147b9a890;
                            *(v256_u *)&local_4108[48] = *(v256_u *)&g_147b9a8a0;
                            *(v256_u *)&local_4108[32] = v50;
                            *(v256_u *)local_4108 = v49;
                            sub_144e9e0a0(local_40b8, &g_147b9a8c0);
                            *(uint128_u *)&local_40b8[8] = *(uint128_u *)&g_147b9a8c8;
                            sub_140323580(&g_147bb4860);
                        } else {
                            v51 = (uint64_t)v48 - 1;
                            v52 = 0;
                            v53 = (void *)&g_147b9a8e0;
                            for (;;) {
                                if (v51 == v52) {
                                    sub_140323580(&g_147bb4860);
                                    break;
                                }
                                v52 = v52 + 1;
                                if (*(uint64_u *)v53 == (uint64_t)v15) {
                                    v54 = *(v256_u *)(v53 + 16);
                                    v55 = *(v256_u *)(v53 + 64);
                                    v56 = *(v256_u *)(v53 + 48);
                                    *(uint64_u *)&local_4238[56] = v48;
                                    *(v256_u *)&local_4108[48] = v55;
                                    *(v256_u *)&local_4108[32] = v56;
                                    *(v256_u *)local_4108 = v54;
                                    sub_144e9e0a0(local_40b8, v53 + 96);
                                    *(uint128_u *)&local_40b8[8] = *(uint128_u *)(v53 + 104);
                                    sub_140323580(&g_147bb4860);
                                    if (v52 >= *(uint64_u *)&local_4238[56]) break;
                                    goto L_142926dd8;
                                }
                                v53 = v53 + 128;
                            }
                            sub_145523940(v15, local_4108);
                        }
                    L_142926dd8:
                        v57 = *(uint128_t *)&local_4108[48];
                        v58 = *(uint32_u *)&local_4108[8];
                        v59 = v_shuffle32x4(v57, *(uint128_u *)&local_4108[16], 2, 3, 6, 6);
                        v60 = v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v57, 4, 5, 2, 3);
                        *(uint128_t *)local_4238 = v60;
                        *(uint128_t *)&local_4238[16] = v59;
                        sub_144e3af50(local_40b8);
                        v5 = *(uint64_u *)&g_1476b44b0;
                        goto L_b45;
                    }
                }
                v61 = 0;
                do {
                    v62 = (uint64_t)local_4288 + v61;
                    *(v256_u *)(v62 + 401) = v256(0, 0, 0, 0);
                    *(v256_u *)(v62 + 384) = v256(0, 0, 0, 0);
                    v61 = v61 + 64;
                } while (v61 != 0x4000);
                *(uint32_u *)&local_40b8[16304] = 0;
                v63 = *(v256_u *)((void *)v15 + 64);
                v64 = *(v256_u *)((void *)v15 + 96);
                *(uint64_u *)local_4148 = 0x3f800000;
                *(uint64_u *)&local_4148[8] = 0;
                *(uint64_u *)&local_4148[16] = 0x3f80000000000000;
                *(uint64_u *)&local_4148[24] = 0;
                *(uint64_u *)&local_4148[32] = 0;
                *(uint64_u *)&local_4148[40] = 0x3f800000;
                *(uint64_u *)local_4188 = 0x3f800000;
                *(uint64_u *)&local_4188[8] = 0;
                *(uint64_u *)&local_4188[16] = 0x3f80000000000000;
                *(uint64_u *)&local_4188[24] = 0;
                *(uint64_u *)&local_4188[32] = 0;
                *(uint64_u *)&local_4188[40] = 0x3f800000;
                *(uint64_u *)&local_4148[48] = 0;
                *(uint64_u *)&local_4148[56] = 0x3f80000000000000;
                *(uint64_u *)&local_4188[48] = 0;
                *(uint64_u *)&local_4188[56] = 0x3f80000000000000;
                *(v256_u *)&local_41e8[32] = v64;
                *(v256_u *)local_41e8 = v63;
                v65 = sub_145546ec0((void *)v12 + 32);
                sub_1454a48e0(local_4108, v12, (uint32_t)v65, local_41e8, 0, local_4188, local_4148, 0, 0);
                v66 = *(uint32_u *)&local_40b8[16304];
                if (v66 < 1) {
                    v60 = *(uint128_t *)local_4238;
                    v59 = *(uint128_t *)&local_4238[16];
                } else {
                    v67 = (int64_t)v66 << 6;
                    v60 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v68 = 0;
                    v59 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v69 = (uint64_t)local_4288 + v68;
                        v60 = v_fmin_x86_32x4(v60, *(uint128_u *)(v69 + 400));
                        v59 = v_fmax_x86_32x4(v59, *(uint128_u *)(v69 + 416));
                        v68 = v68 + 64;
                    } while (v67 != v68);
                    *(uint128_t *)local_4238 = v60;
                    *(uint128_t *)&local_4238[16] = v59;
                }
            L_b45:
                v70 = (void *)(v5 + v8);
                *(uint128_t *)v70 = *(uint128_t *)local_4238;
                *(uint128_t *)(v70 + 16) = *(uint128_t *)&local_4238[16];
                *(uint128_t *)local_4108 = v60;
                *(uint128_t *)&local_4108[16] = v59;
                sub_142914e60(local_4108);
                if ((uint8_t)sub_144f6a910(*(uint32_u *)&local_4288[76]) != 0) {
                    v71 = *(uint128_t *)&local_4238[16];
                    *(uint128_t *)local_41a8 = *(uint128_t *)local_4238;
                    *(uint128_t *)&local_41a8[16] = v71;
                    sub_140a10550(*(uint64_u *)&local_4238[48], v15, local_41a8, (uint32_t)v6, v5 + v22 + 68, local_4108);
                    v5 = *(uint64_u *)&g_1476b44b0;
                    v72 = v5 + v22 + 72;
                    *(uint32_u *)v72 = (*(uint32_u *)v72 & 0xf8000000) | (*(uint32_u *)local_4108 & 0x7ffffff);
                }
                v6 = v6 + 1;
            } while (v6 != *(uint64_u *)&local_4238[72]);
        }
    }
    v73 = *(ptr_u *)*(uint64_u *)&local_4238[64];
    v74 = v73->f0x4d4_32;
    *(uint64_u *)&g_1476b44c8 = 0;
    *(uint8_t *)&g_1476b44d0 = 0;
    *(uint32_u *)&g_1476b44c0 = v74;
    if (v74 == 0) {
        return;
    }
    v75 = sub_144e333d0(((int64_t)v74 << 4) + ((int64_t)v74 << 6), 0, 1, 0);
    v76 = *(uint32_u *)&g_1476b44c0;
    *(uint64_u *)&g_1476b44c8 = v75;
    if (v76 == 0) {
        return;
    }
    v77 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    v78 = 72;
    v79 = 0;
    v80 = 0;
    do {
        v81 = *(uint64_u *)&g_1476b44c8 + v78;
        *(uint64_u *)(v81 - 72) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)(v81 - 72) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v81 - 56) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v81 - 56) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v81 - 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)(v81 - 40) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v81 - 24) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v81 - 24) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v81 - 4) = 0;
        v82 = v73->f0x4d8_64 + v79;
        v83 = *(ptr_u *)(v82 + 8);
        v84 = *(ptr_u *)v82;
        v85 = sub_140c5e820(v83);
        if (sub_1401ccf30(v83, (uint8_t)v85) == 0) goto continue_b60;
        *(uint64_u *)local_4108 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_4108[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_4108[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_4108[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v84, local_4108);
        if ((~v84->f0xa4_32 & 0x7ffe) == 0) {
            v86 = (uint32_t)(((uint8_t)*(uint16_u *)(v73->f0x4d8_64 + v79 + 28) & 6) != 0) << 30;
        } else {
            v87 = v84->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v87, v87 >> 16) != 0) {
                v86 = 0x40000000;
            } else {
                v86 = (uint32_t)(((uint8_t)*(uint16_u *)(v73->f0x4d8_64 + v79 + 28) & 6) != 0) << 30;
            }
        }
        v88 = *(uint64_u *)&g_1476b44c8 + v78;
        v89 = ((uint32_t)(uint8_t)v85 << 31) | ((*(uint32_u *)v88 & 0x3fffffff) | v86);
        *(uint32_u *)v88 = v89;
        *(uint32_u *)v88 = (v89 & 0xc7ffffff) | (((uint32_t)v84->f0x96_16 & 7) << 27);
        *(uint128_t *)(v88 - 40) = *(uint128_t *)local_4108;
        *(uint128_t *)(v88 - 24) = *(uint128_t *)&local_4108[16];
        *(uint128_t *)(v88 - 72) = *(uint128_t *)local_4108;
        *(uint128_t *)(v88 - 56) = *(uint128_t *)&local_4108[16];
        if (v83 == NULL) goto continue_b60;
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v77, *(uint128_u *)&local_4108[16]) & v_fcmp_ole32x4(*(uint128_t *)local_4108, v77)) & 7) != 7) goto continue_b60;
        v90 = (struct s_1429266f0_42 *)sub_144f56f90(v83);
        if (v90 != NULL && (int32_t)v90->f0x14_32 >= 0) {
            *(uint8_t *)&g_1476b44d0 = 1;
        }
    continue_b60:
        v80 = v80 + 1;
        v78 = v78 + 80;
        v79 = v79 + 32;
    } while (v80 < *(uint32_u *)&g_1476b44c0);
    return;
}
