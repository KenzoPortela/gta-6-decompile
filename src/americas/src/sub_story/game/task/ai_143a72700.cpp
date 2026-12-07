#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140063850.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/task/ai_1425788e0.h"
#include "americas/src/sub_story/game/task/ai_142578910.h"
#include "americas/src/sub_story/game/task/ai_142578970.h"
#include "americas/src/sub_story/game/task/ai_142578990.h"
#include "americas/src/sub_story/game/task/ai_142578b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f370.h"
#include "americas/src/sub_story/game/script/script_1429e2440.h"
#include "americas/src/sub_story/game/task/ai_143a69f90.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/animation/animation_145babc80.h"

int8_t sub_143a72700(void *a1)
{
    uint8_t v1, v3, v4;
    uint32_t v2;

    if (*(uint32_u *)&g_146bf475c == 0) {
        if (*(uint8_t *)&g_14a9ec598 >= 2) {
            v1 = *(uint8_t *)&g_1491c1be4;
            v2 = 0;
            goto L_b6;
        }
        if (*(uint32_u *)&g_1491c7cb0 != 1) {
            v3 = *(uint8_t *)&g_1491c1be4;
            v2 = (uint32_t)v3 ^ 1;
            if (v3 == 1) {
                v1 = v3;
                goto L_b6;
            }
            *(uint32_u *)&g_146bf475c = v2;
            return 1;
        }
    } else {
        v4 = *(uint8_t *)&g_1491c1be4;
        v1 = v4;
        if (v4 != 0) {
            v2 = 0;
            goto L_b6;
        }
        if (*(uint32_u *)&g_1491c7cb0 != 1) {
            v2 = 0;
            goto L_b6;
        }
    }
    *(uint32_u *)&g_1491c1bd0 = *(uint32_u *)&g_14abbef40;
    sub_143a72840(((char *)(a1)) + 208);
    v2 = 1;
    *(uint32_u *)&g_146bf475c = v2;
    return 1;
L_b6:
    if ((v1 & 1) == 0) {
        *(uint32_u *)&g_146bf475c = v2;
        return 1;
    }
    *(uint32_u *)&g_1491c1bd0 = *(uint32_u *)&g_14abbef40;
    sub_143a727a0(((char *)(a1)) + 208);
    *(uint32_u *)&g_146bf475c = v2;
    return 1;
}

void sub_143a727a0(void *a1)
{
    if (*(uint8_t *)&g_1491c5060 == 1) {
        do {
            sub_144fb0e90();
        } while (*(uint8_t *)&g_1491c5060 != 0);
    }
    *(uint8_t *)&g_1491c5060 = 1;
    if (*(uint8_t *)&g_1491c7ca0 == 0) {
        if ((uint8_t)((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c6080))->vf5() == 0 && *(int32_u *)&g_1491c6070 <= 127) goto L_b8;
    }
    if (*(uint8_t *)&g_1491c5062 == 0) {
        *(uint8_t *)&g_1491c5061 = 1;
        *(uint8_t *)&g_1491c5060 = 0;
        return;
    }
    *(uint8_t *)&g_1491c5062 = 0;
    sub_143a73560(a1);
    if (*(int32_u *)&g_1491c6070 >= 128) {
        *(uint8_t *)&g_1491c5060 = 0;
        return;
    }
L_b8:
    if (*(uint8_t *)&g_149247f68 != 0) {
        *(uint8_t *)&g_1491c5060 = 0;
        return;
    }
    sub_143a736f0();
    *(uint8_t *)&g_1491c5060 = 0;
    return;
}

void sub_143a72840(void *a1)
{
    if (*(uint32_u *)&g_1491c7cb0 != 1) {
        return;
    }
    if (*(uint8_t *)&g_1491ca0c4 != 1) {
        if (*(int32_u *)&g_1491ca0c0 > 255) goto L_b6;
    } else {
        sub_143a728d0(a1);
        *(uint32_u *)&g_1491ca0c0 = 0;
    }
    if (*(uint8_t *)&g_149247f68 == 0) {
        sub_143a729a0();
    }
L_b6:
    if (*(uint32_u *)&g_1491c7cb0 == 3) {
        return;
    }
    if (*(uint8_t *)&g_149247f68 != 1) {
        if ((uint8_t)((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->vf5() != 0 || *(uint32_u *)&g_1491ca0c0 == 256) {
            *(uint32_u *)&g_1491c7cb0 = 2;
        }
    } else {
        *(uint8_t *)&g_1491ca0c4 = 1;
    }
    return;
}

uint64_t sub_143a728d0(void *a1)
{
    void *v1;
    int32_t v2, v5;
    struct s_144f0ebb0_0 *v3;
    int64_t v4;
    uint32_t v6;
    struct s_143a728d0_32 *v7;
    struct s_143a728d0_33 *v8;

    *(uint32_u *)&g_1491c7cb8 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_1491ca0c4 = 0;
    ((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->vf1();
    v1 = ((char *)(a1)) + 512;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        return (__tailcall_value(uint64_t, (((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->vf3(100))));
    }
    v3 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(uint32_u *)(((char *)(a1)) + (v4 << 2));
        if (v6 == -1) goto continue_b9;
        v7 = (struct s_143a728d0_32 *)sub_144f0ebb0(v3, v6);
        if (v7 == NULL) goto continue_b9;
        v8 = (struct s_143a728d0_33 *)v7->f0xa0_64;
        if (*(int16_u *)&g_1491c7d70 < (int16_t)v8->f0x22_16 && *(int16_u *)&g_1491c7d74 < (int16_t)v8->f0x26_16 && (int16_t)v8->f0x20_16 < *(int16_u *)&g_1491c7d72 && (int16_t)v8->f0x24_16 < *(int16_u *)&g_1491c7d76) {
            ((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->vf2(((struct s_140983c40_0 *)(v7)));
            v5 = *(uint32_u *)v1;
        }
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return (__tailcall_value(uint64_t, (((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->vf3(100))));
}

uint64_t sub_143a729a0(void)
{
    uint128_t v1, v2, v3, v6, v14, v15, v44, v45, v46, v47, v48, v55, v65, v66, v67, v68, v69, v70, v76,
        v77, v78, v79, v80, v82;
    uint8_t v4, v49, v74;
    float v5, v12, v25, v56, v64, v81, v85;
    uint64_t v7, v24, v26, v30, v31, v37, v38, v40, v42, v43, v52, v53, v54, v84, v86;
    int32_t v8, v10, v11, v22, v23, v34, v51, v57, v58, v59, v60, v61, v62, v63, v71, v72, v75, v83;
    struct s_143a729a0_32 *v9;
    bool v13;
    int16_t v16, v17, v18, v19, v20, v21;
    struct s_143a729a0_33 *v27;
    struct s_143a729a0_34 *v28;
    void *v29, *v35, *v36, *v73;
    uint16_t v32;
    struct s_143a729a0_36 *v33;
    struct s_143a729a0_38 *v39;
    struct s_143a729a0_39 *v41;
    int32_t v50;
    uint8_t local_738[128];
    uint8_t local_6b8[32];
    uint8_t local_698[24];
    uint64_t local_670;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[256];
    uint8_t local_508[8];
    uint8_t local_4f8[1040];

    v1 = *(uint32_u *)&g_1491c7d60;
    v2 = *(uint128_u *)&g_1491c7d64;
    v3 = *(uint32_u *)&g_1491c7d64;
    v4 = *(uint8_t *)&g_149247f68;
    *(uint64_u *)local_6b8 = 0;
    local_670 = 0;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        return 0;
    }
    v5 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v6 = (uint128_t)as_u32(v5 * v5);
    for (;;) {
        v7 = ((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->vf4(local_6b8, &local_670);
        if ((uint8_t)v7 == 0) break;
        v8 = *(uint32_u *)&g_1491c7cbc;
        if (__builtin_expect(!!(v8 != 0 && *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1491c7cb8 > v8), 0)) {
            *(uint32_u *)&g_1491c7cb0 = 3;
            v7 = v8;
            break;
        }
        v9 = (struct s_143a729a0_32 *)local_670;
        v10 = *(uint32_u *)&g_1491c7d6c;
        v11 = v9->f0x18_32;
        if (__builtin_expect(!!(((v10 & 4) | (v11 & 0x1000)) != 0), 0)) {
            if (((uint8_t)(v11 >> 10) & (((uint8_t)v10 & 8) == 0)) == 0 && (!((v11 >> 13) & 1) || (v10 & 0x10) != 0)) {
                v12 = *(float_u *)&g_1491c7cc0;
                if ((v11 >> 9) & 1) {
                    v13 = ((uint8_t)v10 & 1) == 0;
                } else {
                    v13 = ((uint8_t)v10 & 2) == 0;
                }
                v14 = *(uint128_t *)&local_738[112];
                v15 = *(uint128_t *)&local_738[96];
                if (v13) {
                    v7 = v11;
                } else {
                    v16 = *(uint16_u *)&g_1491c7d70;
                    if (v16 >= (int16_t)v9->f0xe_16) {
                        v7 = (uint16_t)v16;
                    } else {
                        v17 = *(uint16_u *)&g_1491c7d74;
                        if (v17 >= (int16_t)v9->f0x12_16) {
                            v7 = (uint16_t)v17;
                        } else {
                            v18 = *(uint16_u *)&g_1491c7d78;
                            if (v18 >= (int16_t)v9->f0x16_16) {
                                v7 = (uint16_t)v18;
                            } else {
                                v19 = v9->f0xc_16;
                                if (v19 >= *(int16_u *)&g_1491c7d72) {
                                    v7 = (uint16_t)v19;
                                } else {
                                    v20 = v9->f0x10_16;
                                    if (v20 >= *(int16_u *)&g_1491c7d76) {
                                        v7 = (uint16_t)v20;
                                    } else {
                                        v21 = v9->f0x14_16;
                                        if (v21 >= *(int16_u *)&g_1491c7d7a) {
                                            v7 = (uint16_t)v21;
                                        } else {
                                            v22 = v9->f0x4_32;
                                            *(uint64_u *)&local_738[88] = v22;
                                            v23 = v22 & 0xf;
                                            *(uint64_u *)&local_738[40] = v23;
                                            if (__builtin_expect(!!(v23 == 0), 1)) {
                                                *(uint32_u *)&local_508[4] = 0;
                                                if (v12 > 0.0f) {
                                                    v24 = v23;
                                                    v25 = v12;
                                                    v26 = v22;
                                                    v7 = (uint16_t)v21;
                                                    goto L_b37;
                                                }
                                            } else {
                                                v27 = ((struct s_143a729a0_33 *)(*(ptr_u *)local_6b8));
                                                *(uint64_u *)&local_738[64] = v23 << 4;
                                                v28 = (struct s_143a729a0_34 *)v27->f0x80_64;
                                                *(ptr_u *)&local_738[56] = v27;
                                                v29 = (void *)v28->f0x10_64;
                                                *(uint32_u *)&local_738[32] = v27->f0x10_32;
                                                *(ptr_u *)&local_6b8[16] = v29;
                                                v26 = (v22 >> 4) & 0xfffff;
                                                v30 = 0;
                                                do {
                                                    v31 = (uint64_t)local_738 + v30 + 304;
                                                    v32 = *(uint16_u *)(*(uint64_u *)(((char *)(v29)) + ((uint32_t)v26 >> 13 << 4)) + ((uint64_t)((uint32_t)v26 & 0x1fff) << 1));
                                                    if (__builtin_expect(!!((*(uint8_t *)&local_738[32] & 1) != 0), 1)) {
                                                        v33 = ((struct s_143a729a0_36 *)(*(ptr_u *)&local_738[56]));
                                                        *(uint64_u *)&local_738[48] = v31;
                                                        v34 = (((uint32_t)v32 >> 1) * 0xc00d) >> 26;
                                                        v35 = *(ptr_u *)(*(uint64_u *)(v33->f0x70_64 + 16) + (v34 << 4));
                                                        if (v35 == NULL) {
                                                            v29 = *(ptr_u *)&local_6b8[16];
                                                            v7 = *(uint64_u *)&local_738[48];
                                                            *(uint128_t *)v7 = *(uint128_t *)(v33->f0x78_64 + ((uint32_t)v32 << 4));
                                                        } else {
                                                            v36 = ((char *)(v35)) + (uint64_t)(v32 + v34 * 0xfffff556) * 6;
                                                            v29 = *(ptr_u *)&local_6b8[16];
                                                            v7 = *(uint64_u *)&local_738[48];
                                                            *(uint128_t *)v7 = v_fmuladd32x4(v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(((char *)(v36)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), *(uint128_t *)(((char *)((void *)v33)) + 96), *(uint128_u *)v33->f0xe0_64);
                                                        }
                                                    } else {
                                                        v7 = *(uint64_u *)(*(uint64_u *)&local_738[56] + 120);
                                                        *(uint128_t *)v31 = *(uint128_t *)(v7 + ((uint32_t)v32 << 4));
                                                    }
                                                    v30 = v30 + 16;
                                                    v26 = (uint32_t)v26 + 1;
                                                } while (*(uint64_u *)&local_738[64] != v30);
                                                v24 = *(uint64_u *)&local_738[40];
                                                *(uint32_u *)&local_508[4] = 0;
                                                if (v12 > 0.0f) {
                                                    if ((uint32_t)v24 == 0) {
                                                        v25 = v12;
                                                        goto L_b37;
                                                    }
                                                    v7 = 16;
                                                    v37 = 0;
                                                    do {
                                                        v38 = (uint64_t)local_738 + v7;
                                                        v37 = v37 + 1;
                                                        *(uint128_t *)(v38 + 560) = *(uint128_t *)(v38 + 288);
                                                        v7 = v7 + 16;
                                                    } while (v24 != v37);
                                                    *(uint32_u *)&local_508[4] = v37;
                                                    v25 = v12;
                                                    goto L_b37;
                                                }
                                            }
                                            *(float_u *)&local_738[32] = v12;
                                            v7 = sub_145053f30(v9, local_608, 0, ((struct s_140001550_33 *)(local_508)));
                                            v24 = *(uint64_u *)&local_738[40];
                                            v25 = *(float_u *)&local_738[32];
                                            v26 = __clobbered_r8;
                                            v14 = *(uint128_t *)&local_738[112];
                                            v15 = *(uint128_t *)&local_738[96];
                                        L_b37:
                                            if (((uint8_t)v10 & 0x20) != 0) {
                                                if ((uint32_t)v24 == 0) goto L_b73;
                                                v39 = ((struct s_143a729a0_38 *)(*(ptr_u *)local_6b8));
                                                *(uint32_u *)&local_738[32] = 0xffffffff;
                                                v40 = (*(uint32_u *)&local_738[88] >> 4) & 0xfffff;
                                                v41 = (struct s_143a729a0_39 *)v39->f0x88_64;
                                                *(uint64_u *)&local_738[48] = v40;
                                                *(uint64_u *)&local_738[64] = v41->f0x10_64;
                                                *(uint64_u *)&local_738[56] = (uint32_t)v24;
                                                v42 = v40 * 12 + 8;
                                                v26 = 0;
                                                v43 = (uint64_t)local_608;
                                                v44 = 0xbf800000;
                                                do {
                                                    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_738[64] + ((((uint32_t)*(uint64_u *)&local_738[48] + (uint32_t)v26) / 1365) << 4)) + (v42 - v40 / 1365 * 0x3ffc)) & 2) == 0) goto continue_b43;
                                                    v45 = v_fsub32x4(*(uint128_t *)(local_738 + ((uint32_t)((uint8_t)(v26 + 1) % *(uint8_t *)&local_738[40]) << 4) + 304), *(uint128_u *)v43);
                                                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                                    v49 = (uint8_t)(v_fcmp_olt32x4(0x3f800000, v48) & v_fcmp_olt32x4(v44, v48)) & 1;
                                                    *(uint32_u *)&local_738[32] = v49 != 0 ? (uint32_t)v26 : *(uint32_u *)&local_738[32];
                                                    if (v49 != 0) {
                                                        v44 = v48;
                                                    }
                                                continue_b43:
                                                    v26 = v26 + 1;
                                                    v40 = v40 + 1;
                                                    v42 = v42 + 12;
                                                    v43 = v43 + 16;
                                                } while (*(uint64_u *)&local_738[56] != v26);
                                                v50 = *(uint32_u *)&local_738[32];
                                                if (v50 == -1) {
                                                    v7 = (uint32_t)v50;
                                                    goto L_b73;
                                                }
                                                v14 = *(uint128_t *)(local_738 + ((int64_t)v50 << 4) + 304);
                                                v15 = v_fsub32x4(*(uint128_t *)(local_738 + (((v50 + 1) % *(uint32_u *)&local_738[40]) << 4) + 304), v14);
                                            }
                                            v51 = *(uint32_u *)&local_508[4];
                                            *(uint128_t *)&local_738[112] = v14;
                                            *(uint128_t *)&local_738[96] = v15;
                                            if (v51 == 0) {
                                                v7 = v51;
                                            } else {
                                                v52 = *(uint64_u *)local_6b8;
                                                *(uint64_u *)&local_738[56] = (uint64_t)v51 << 4;
                                                *(uint64_u *)&local_738[48] = v52;
                                                *(float_u *)&local_6b8[12] = f32_max_x86(v25 + 2.0f, 2.0f);
                                                v53 = 0;
                                                v54 = 0xffffffff;
                                                do {
                                                    if (__builtin_expect(!!(v53 == 0), 1)) {
                                                        if (*(float_u *)&g_1491c7cc0 > 0.0f) {
                                                            v7 = (uint64_t)local_4f8;
                                                            goto continue_b72;
                                                        }
                                                        v7 = (uint64_t)local_4f8;
                                                    } else {
                                                        v7 = (uint64_t)local_4f8 + v53;
                                                    }
                                                    v55 = *(uint128_t *)v7;
                                                    if (*(float_u *)&g_1491c7d68 > 0.0f) {
                                                        local_628 = v55;
                                                        *(uint64_u *)&local_738[32] = v53;
                                                        *(uint128_t *)&local_738[64] = v55;
                                                        v7 = sub_143a73410(&local_628);
                                                        v15 = *(uint128_t *)&local_738[96];
                                                        v14 = *(uint128_t *)&local_738[112];
                                                        v53 = *(uint64_u *)&local_738[32];
                                                        if ((uint8_t)v7 == 0) {
                                                            v26 = __clobbered_r8;
                                                            goto continue_b72;
                                                        }
                                                        v55 = *(uint128_t *)&local_738[64];
                                                        v26 = __clobbered_r8;
                                                    }
                                                    v56 = *(float_u *)&g_1491c7cc0;
                                                    if (v56 > 0.0f) {
                                                        v57 = (v9->f0x4_32 >> 4) & 0xfffff;
                                                        v58 = (uint32_t)(v54 + v57) / 1365;
                                                        v59 = v58 * 1365;
                                                        v60 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_738[48] + 136) + 16) + (v58 << 4)) + (uint64_t)(v57 - v59 + (uint32_t)v54) * 12 + 4);
                                                        v61 = (v60 >> 16) & 0xff;
                                                        v62 = v60 >> 24;
                                                        v63 = v61 < v62 ? v61 : v62;
                                                        if (v56 > (float)(int32_t)v63 * 0.03125f) {
                                                            v26 = v59;
                                                            v7 = v63;
                                                            goto continue_b72;
                                                        }
                                                        v26 = v59;
                                                        v7 = v63;
                                                    }
                                                    v64 = *(float_u *)&g_1491c7cc4;
                                                    if (v64 > 0.0f) {
                                                        v65 = v_fsub32x4(v55, *(uint128_u *)&g_1491c7d50);
                                                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                                        if (v64 * v64 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))) goto continue_b72;
                                                    }
                                                    if ((*(uint8_t *)&g_1491c7d6c & 0x20) == 0) {
                                                        v68 = 0;
                                                    } else {
                                                        local_648 = v15;
                                                        local_638 = v14;
                                                        local_658 = v55;
                                                        *(uint64_u *)&local_738[32] = v53;
                                                        *(uint128_t *)&local_738[64] = v55;
                                                        v69 = sub_14516af60(&local_638, &local_648, &local_658);
                                                        v55 = *(uint128_t *)&local_738[64];
                                                        v15 = *(uint128_t *)&local_738[96];
                                                        v14 = *(uint128_t *)&local_738[112];
                                                        v53 = *(uint64_u *)&local_738[32];
                                                        if (as_f32((uint32_t)v69) > *(float_u *)&local_6b8[12]) {
                                                            v26 = (uint64_t)&local_658;
                                                            goto continue_b72;
                                                        }
                                                        v70 = (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v69)), 0, 32), insert128(v69, as_u32(f32_fma(as_f32((uint32_t)v69), as_f32((uint32_t)v69), as_f32((uint32_t)v69))), 0, 32), v69);
                                                        v68 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                                                        v26 = (uint64_t)&local_658;
                                                    }
                                                    *(uint128_t *)&local_6b8[16] = v68;
                                                    v71 = ((v9->f0x8_32 >> 2) & 1) + ((uint64_t)((v9->f0x18_32 >> 9) & 1) << 1);
                                                    v72 = *(uint32_u *)&g_1491c7cb4;
                                                    if (v72 == 3) {
                                                        v73 = *(ptr_u *)&g_1491c7d40;
                                                        if (v73 == NULL) {
                                                            v7 = v72;
                                                            goto continue_b72;
                                                        }
                                                        local_618 = v55;
                                                        *(uint64_u *)&local_738[32] = v53;
                                                        *(uint32_u *)&local_738[88] = v71;
                                                        *(uint64_u *)&local_738[40] = v54;
                                                        *(uint128_t *)&local_738[64] = v55;
                                                        v74 = ((uint32_t)(v2 >> 64) & 0x40) >> 6;
                                                        v7 = VCALL(v73, 22)(v73, &local_618, v26, v14);
                                                        v26 = __clobbered_r8;
                                                    } else {
                                                        if (v72 != 2) {
                                                            if (v72 != 1) {
                                                                v7 = v72;
                                                                goto continue_b72;
                                                            }
                                                            v75 = (uint32_t)(v2 >> 64) & 0x40;
                                                            v7 = v75 >> 6;
                                                            v76 = v_fsub32x4(*(uint128_t *)&g_1491c7d50, v55);
                                                            v77 = v_fmul32x4(v76, v76);
                                                            v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                                            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                                                            if ((uint8_t)((v_fcmp_olt32x4(v79, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) != (uint8_t)(v75 >> 6)) goto continue_b72;
                                                            v80 = v_shuffle32x4(v76, v76, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                                            if ((v_fcmp_olt32x4(v80, v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b72;
                                                            v81 = as_f32(rcpss(as_u32(v5)));
                                                            *(uint64_u *)&local_738[32] = v53;
                                                            *(uint128_t *)local_698 = v55;
                                                            *(float_u *)&local_698[16] = f32_fma(f32_fma(f32_fma(as_f32(as_u32(v5) ^ 0x80000000), v81, 1.0f), v81, v81), as_f32(rcpss(rsqrtss((uint32_t)v79))), f32_fma(as_f32((uint32_t)v80), 3.0f, as_f32((uint32_t)*(uint128_t *)&local_6b8[16])));
                                                            *(uint32_u *)&local_698[20] = v71;
                                                            v7 = sub_143a734a0(((struct s_140004220_32 *)(local_698)));
                                                            v53 = *(uint64_u *)&local_738[32];
                                                            v26 = __clobbered_r8;
                                                            v15 = *(uint128_t *)&local_738[96];
                                                            v14 = *(uint128_t *)&local_738[112];
                                                            goto continue_b72;
                                                        }
                                                        *(uint64_u *)&local_738[32] = v53;
                                                        local_668 = v55;
                                                        *(uint64_u *)&local_738[40] = v54;
                                                        *(uint128_t *)&local_738[64] = v55;
                                                        *(uint32_u *)&local_738[88] = v71;
                                                        v74 = ((uint32_t)(v2 >> 64) & 0x40) >> 6;
                                                        v7 = sub_1429e2440(&local_668, v_shuffle64x2(v55, v55, 1, 2));
                                                    }
                                                    v82 = *(uint128_t *)&local_738[64];
                                                    v83 = *(uint32_u *)&local_738[88];
                                                    v53 = *(uint64_u *)&local_738[32];
                                                    if ((uint8_t)v7 == v74) {
                                                        v54 = *(uint64_u *)&local_738[40];
                                                        v15 = *(uint128_t *)&local_738[96];
                                                        v14 = *(uint128_t *)&local_738[112];
                                                        goto continue_b72;
                                                    }
                                                    v84 = *(uint64_u *)&g_146df5b88;
                                                    v85 = as_f32((uint32_t)*(uint128_t *)&local_6b8[16]);
                                                    *(uint128_t *)local_698 = v82;
                                                    v86 = (uint64_t)(uint32_t)v84 * 0x5cdcfaa7 + (v84 >> 32);
                                                    *(uint64_u *)&g_146df5b88 = v86;
                                                    *(float_u *)&local_698[16] = f32_fma((float)(int32_t)((uint32_t)v86 & 0x7fff), 3.051851e-5f, v85);
                                                    *(uint32_u *)&local_698[20] = v83;
                                                    v7 = sub_143a734a0(((struct s_140004220_32 *)(local_698)));
                                                    v54 = *(uint64_u *)&local_738[40];
                                                    v26 = __clobbered_r8;
                                                    v15 = *(uint128_t *)&local_738[96];
                                                    v14 = *(uint128_t *)&local_738[112];
                                                continue_b72:
                                                    v53 = v53 + 16;
                                                    v54 = (uint32_t)v54 + 1;
                                                } while (*(uint64_u *)&local_738[56] != v53);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b73:
                if (*(uint8_t *)&g_149247f68 != 1) continue;
                break;
            }
        }
        if (*(uint8_t *)&g_149247f68 != 0) {
            v7 = v11;
            break;
        }
    }
    return v7;
}

int8_t sub_143a73410(void *a1)
{
    int32_t v1;
    uint128_t v2, v4, v6, v7, v11, v12, v13;
    float v3, v5;
    uint64_t v8, v9;
    void *v10;

    v1 = *(uint32_u *)&g_1491ca0c0;
    if (v1 < 1) {
        return 1;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(float_u *)&g_1491c7d68;
    v4 = v_fsub32x4(*(uint128_t *)&g_1491c80a0, v2);
    v5 = v3 * v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        return 0;
    }
    v8 = (int64_t)v1 - 1;
    v9 = 0;
    v10 = (void *)&g_1491c80c0;
    for (;;) {
        if (v8 == v9) {
            v9 = v1;
            break;
        }
        v9 = v9 + 1;
        v11 = v_fsub32x4(*(uint128_t *)v10, v2);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) break;
        v10 = ((char *)(v10)) + 32;
    }
    return v9 >= (uint64_t)v1;
}

uint64_t sub_143a734a0(struct s_143a734a0_0 *a1)
{
    int32_t v1, v8;
    float v2;
    void *v3, *v5, *v7;
    uint64_t v4, v10;
    int64_t v6;
    uint32_t v9;

    v1 = *(uint32_u *)&g_1491ca0c0;
    if (v1 >= 1) {
        v2 = a1->f0x10_f32;
        v3 = (void *)g_1491c80a0;
        v4 = 0;
        do {
            if (!(*(float_u *)(((char *)(v3)) + 16) > v2)) goto continue_143a734c6;
            if (v1 > (int32_t)v4) {
                v5 = ((char *)((void *)g_1491c80a0)) + ((int64_t)v1 << 5);
                v6 = v1;
                do {
                    v7 = ((char *)(v5)) - 32;
                    v6 = v6 - 1;
                    *(v256_u *)v5 = *(v256_u *)v7;
                    v5 = v7;
                } while (v6 > (int32_t)v4);
            }
            *(v256_u *)v3 = *(v256_u *)a1;
            v8 = *(uint32_u *)&g_1491ca0c0;
            if (__builtin_expect(!!(v8 > 255), 0)) {
                return (uint32_t)v8;
            }
            v9 = v8 + 1;
            *(uint32_u *)&g_1491ca0c0 = v9;
            return v9;
        continue_143a734c6:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 32;
        } while ((uint64_t)v1 != v4);
        if (v1 > 255) {
            return v1;
        }
    }
    v10 = (int64_t)v1 << 5;
    *(uint32_u *)&g_1491ca0c0 = v1 + 1;
    *(v256_u *)(g_1491c80a0 + v10) = *(v256_u *)a1;
    return v10;
}

uint64_t sub_143a73560(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v11;
    void *v9;
    int32_t v10, v14;
    struct s_144f0ebb0_0 *v12;
    int64_t v13;
    uint32_t v15;
    struct s_143a73560_32 *v16;
    struct s_143a73560_33 *v17;

    *(uint8_t *)&g_1491c7ca0 = 0;
    ((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c6080))->vf1();
    *(uint32_u *)&g_1491c1d18 = 0x7fff8001;
    v1 = *(uint64_u *)&g_1491c1cc0;
    v2 = *(uint32_u *)&g_1491c1cfc;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v1, v1, 0, 0, 5, 5);
    v5 = v_fsub32x4(v4, v3);
    v6 = v_fadd32x4(v4, v3);
    v7 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v5, v6, 0, 5, 2, 7)));
    v8 = v_truncsats32to16x4(v7);
    *(uint64_u *)&g_1491c1d10 = v8;
    if (as_f32((uint32_t)v_sitof32x4(v7)) > as_f32((uint32_t)v5)) {
        *(uint16_u *)&g_1491c1d10 = (uint32_t)v7 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v8 >> 32) > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) {
        *(uint16_u *)&g_1491c1d14 = (uint16_t)(v8 >> 32) - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v8 >> 16)) {
        *(uint16_u *)&g_1491c1d12 = (uint16_t)(v8 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v8 >> 48)) {
        *(uint16_u *)&g_1491c1d16 = (uint16_t)(v8 >> 48) + 1;
    }
    v9 = ((char *)(a1)) + 512;
    v10 = *(uint32_u *)v9;
    if (v10 < 1) {
        if (*(uint8_t *)&g_14a9ec598 > 1) {
            v11 = 50;
        } else {
            v11 = *(uint32_u *)&g_1491c1be0;
        }
        return (__tailcall_value(uint64_t, (((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c6080))->vf3(v11))));
    }
    v12 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
    v13 = 0;
    v14 = v10;
    do {
        v15 = *(uint32_u *)(((char *)(a1)) + (v13 << 2));
        if (v15 == -1) goto continue_b17;
        v16 = (struct s_143a73560_32 *)sub_144f0ebb0(v12, v15);
        if (v16 == NULL) goto continue_b17;
        v17 = (struct s_143a73560_33 *)v16->f0xa0_64;
        if (*(int16_u *)&g_1491c1d10 < (int16_t)v17->f0x22_16 && *(int16_u *)&g_1491c1d14 < (int16_t)v17->f0x26_16 && (int16_t)v17->f0x20_16 < *(int16_u *)&g_1491c1d12 && (int16_t)v17->f0x24_16 < *(int16_u *)&g_1491c1d16) {
            sub_143a6a350(((struct class_1461fd3e0 *)(&g_1491c6080)), ((struct s_143a6a350_1 *)(v16)));
            v14 = *(uint32_u *)v9;
        }
    continue_b17:
        v13 = v13 + 1;
    } while (v13 < v14);
    if (*(uint8_t *)&g_14a9ec598 > 1) {
        v11 = 50;
    } else {
        v11 = *(uint32_u *)&g_1491c1be0;
    }
    return (__tailcall_value(uint64_t, (((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c6080))->vf3(v11))));
}

void sub_143a736f0(void)
{
    int32_t v1;
    int32_t v2, v3, v6, v8, v19, v23;
    struct s_143a736f0_32 *v4;
    uint8_t v5;
    uint128_t v7, v9, v10, v12, v25;
    float v11, v13, v14, v15, v16, v20, v21, v22;
    uint16_t v17, v24;
    uint64_t v18;
    uint32_t local_12c;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint32_u *)&g_1491c6394;
    local_110 = 0;
    local_118 = 0;
    v2 = (~(v1 >> 31) & v1) + 1;
    while (*(int32_u *)&g_1491c6070 <= 127) {
        if ((uint8_t)((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c6080))->vf4(&local_110, &local_118) == 0) break;
        v3 = v2 - 1;
        if (v2 == 1) break;
        v4 = (struct s_143a736f0_32 *)local_118;
        v5 = *(uint8_t *)&g_149247f68;
        v6 = (v4->f0x18_32 >> 20) & 7;
        if (v6 == 0) goto continue_b16;
        if (((uint32_t)v4->f0x8_16 & 0x2080) != 0) goto continue_b16;
        if (*(int16_u *)&g_1491c1d10 >= (int16_t)v4->f0xe_16) goto continue_b16;
        if (*(int16_u *)&g_1491c1d14 >= (int16_t)v4->f0x12_16) goto continue_b16;
        if ((int16_t)v4->f0xc_16 >= *(int16_u *)&g_1491c1d12) goto continue_b16;
        if ((int16_t)v4->f0x10_16 >= *(int16_u *)&g_1491c1d16) goto continue_b16;
        sub_144e9fea0(((struct s_14005c700_36 *)(local_110)), v4, ((struct s_14005d3e0_0 *)(&local_128)));
        v7 = local_128;
        local_f8 = v7;
        local_12c = (uint32_t)sub_144ea8680(v6, &local_f8);
        local_108 = v7;
        v8 = (uint32_t)sub_14294f370(((struct s_14294f370_0 *)(&g_1491c1cc0)), &local_108);
        if (v8 > 4) goto continue_b16;
        v9 = v_sitof32x4(v_sext16to32x4((uint64_t)v4->f0x14_32));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = f32_fma(0.5f, as_f32((uint32_t)v10), -*(float_u *)&g_1491c1cc8);
        v12 = insert128(v10, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = f32_max_x86(as_f32((uint32_t)v12), v11);
        v14 = *(float_u *)&g_1491c1bf0;
        if (!(v13 > v14)) {
            v15 = 1.0f;
        } else {
            v16 = (v13 - v14) / (*(float_u *)&g_1491c1bf4 - v14);
            v15 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v16)), 0, 32))), 0.1f);
        }
        v17 = *(uint16_u *)&g_1491c5050;
        v18 = (uint64_t)local_12c << 2;
        v19 = *(uint32_u *)(g_1491c1c38 + v18);
        v20 = *(float_u *)(g_1491c1bf8 + v18);
        local_d8 = local_128;
        v21 = as_f32((uint32_t)sub_144ea8b70(&local_d8, v19, v17, g_1491c1d50, ((uint64_t)(&g_1491c4d50)), 0, 0, 0, 0, 0x40000000, 0x40000000));
        v22 = f32_fma(v15, v20, -v21);
        if (!(v22 > 0.0f)) goto continue_b16;
        v23 = (v4->f0x18_32 >> 9) & 1;
        local_e8 = local_128;
        sub_140063850(((struct s_140063850_0 *)(&g_1491c5060)), &local_e8, v8 != 4 ? v23 : v23 + 2, &g_149271d48, v22, v21);
        v24 = *(uint16_u *)&g_1491c5050;
        if (v24 <= 767) {
            v25 = local_128;
            *(uint16_u *)&g_1491c5050 = v24 + 1;
            *(uint128_t *)(g_1491c1d50 + ((uint32_t)v24 << 4)) = v25;
        }
    continue_b16:
        if (v5 != 0) break;
        v2 = v3;
    }
    return;
}
