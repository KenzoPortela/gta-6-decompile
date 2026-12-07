#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_14018a490.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/system/system_141662f00.h"
#include "americas/src/sub_story/game/vfx/vfx_143b10050.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/audio/audio_144c39790.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"

void sub_145042d30(void)
{
    uint64_t v1;

    v1 = 48;
    do {
        sub_145042d70((void *)&g_14a184010 + v1);
        v1 = v1 + 3184;
    } while (v1 != 0x63830);
    return;
}

void sub_145042d70(struct s_145042d70_0 *a1)
{
    uint32_t v1, v5, v9, v11, v14, v17, v37, v40, v42, v49, v53, v55, v60, v65, v72, v78, v79, v80;
    void *v2, *v10, *v16, *v18, *v22, *v31, *v38, *v41, *v43, *v46, *v50, *v52, *v54, *v62, *v73, *v77,
        *v81, *v82;
    struct s_145042d70_41 *v3;
    uint16_t v4, v7, v15;
    int32_t v6, v23, v34;
    uint64_t v8, v13, v19, v20, v21, v24, v25, v26, v27, v39, v44, v45, v57, v64, v66, v68, v71, v75,
        v76, v84, v86, v87;
    struct s_145042d70_42 *v12;
    struct s_145042d70_43 *v28;
    struct s_145042d70_44 *v29;
    uint8_t v30, v51, v61, v83, v85;
    uint128_t v32, v33, v35, v63;
    struct s_145042d70_45 *v36;
    struct s_145042d70_32 *v47;
    struct s_145042d70_33 *v48;
    struct s_145042d70_38 *v56;
    struct s_145042d70_39 *v58;
    struct s_145042d70_40 *v59;
    struct s_145042d70_34 *v67;
    struct s_145042d70_35 *v69;
    struct s_145042d70_36 *v70;
    struct s_145042d70_37 *v74;
    uint8_t local_4d8[64];
    uint8_t local_498[1052];
    uint8_t local_78[16];

    if (__builtin_expect(!!((*(uint8_t *)sub_144da2350((void *)a1 + 3172) & 1) == 0 || a1->f0xbe0_16 == 0xffff), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xc4a_8 == 1), 0)) {
        v1 = a1->f0x4_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = (void *)a1 + 1880;
            *(ptr_u *)&local_4d8[48] = (void *)a1 + (uint64_t)v1 * 80 + 8;
            v3 = (void *)a1 + 8;
            do {
                v3->f0x0_64 = 0;
                v3->f0x49_8 = 0;
                *(ptr_u *)&local_4d8[40] = v3;
                v4 = v3->f0x44_16;
                *(uint32_u *)&local_498[28] = 0xffffffff;
                *(uint32_u *)&local_498[44] = 0xffffffff;
                *(uint32_u *)&local_498[60] = 0xffffffff;
                *(uint32_u *)&local_498[76] = 0xffffffff;
                *(uint32_u *)&local_498[92] = 0xffffffff;
                *(uint32_u *)&local_498[108] = 0xffffffff;
                *(uint32_u *)&local_498[124] = 0xffffffff;
                *(uint32_u *)&local_498[140] = 0xffffffff;
                *(uint32_u *)&local_498[156] = 0xffffffff;
                *(uint32_u *)&local_498[172] = 0xffffffff;
                *(uint32_u *)&local_498[188] = 0xffffffff;
                *(uint32_u *)&local_498[204] = 0xffffffff;
                *(uint32_u *)&local_498[220] = 0xffffffff;
                *(uint32_u *)&local_498[236] = 0xffffffff;
                *(uint32_u *)&local_498[252] = 0xffffffff;
                *(uint32_u *)&local_498[268] = 0xffffffff;
                *(uint32_u *)&local_498[284] = 0xffffffff;
                *(uint32_u *)&local_498[300] = 0xffffffff;
                *(uint32_u *)&local_498[316] = 0xffffffff;
                *(uint32_u *)&local_498[332] = 0xffffffff;
                *(uint32_u *)&local_498[348] = 0xffffffff;
                *(uint32_u *)&local_498[364] = 0xffffffff;
                *(uint32_u *)&local_498[380] = 0xffffffff;
                *(uint32_u *)&local_498[396] = 0xffffffff;
                *(uint32_u *)&local_498[412] = 0xffffffff;
                *(uint32_u *)&local_498[428] = 0xffffffff;
                *(uint32_u *)&local_498[444] = 0xffffffff;
                *(uint32_u *)&local_498[460] = 0xffffffff;
                *(uint32_u *)&local_498[476] = 0xffffffff;
                *(uint32_u *)&local_498[492] = 0xffffffff;
                *(uint32_u *)&local_498[508] = 0xffffffff;
                *(uint64_u *)&local_498[524] = 0xffffffff;
                v5 = a1->f0x754_32;
                if (__builtin_expect(!!(v5 == 0), 1)) {
                    v6 = 0;
                } else {
                    v7 = popcnt32((uint32_t)v4);
                    *(uint32_u *)&local_4d8[36] = v4;
                    v8 = 0;
                    v9 = v4;
                    do {
                        if (!((v9 >> ((uint32_t)v8 & 0x1f)) & 1)) goto continue_b79;
                        v10 = v2 + v8 * 24;
                        v11 = *(uint32_u *)(v10 + 12);
                        if (v11 == 0) goto continue_b79;
                        v12 = *(ptr_u *)(v10 + 16);
                        *(ptr_u *)&local_4d8[56] = (void *)v12 + ((uint64_t)v11 << 4);
                        do {
                            v13 = 0;
                            v14 = 0;
                            v15 = 0;
                            do {
                                v16 = v2 + v13 * 24;
                                v17 = *(uint32_u *)(v16 + 12);
                                if (v17 == 0) goto continue_b74;
                                v18 = *(ptr_u *)(v16 + 16);
                                v19 = v12->f0x0_64;
                                v20 = (uint64_t)v17 << 4;
                                v21 = 0;
                                do {
                                    v22 = v18 + v21;
                                    if (*(uint64_u *)v22 == v19 && *(uint8_t *)(v22 + 8) == v12->f0x8_8) {
                                        v14 = v14 + 1;
                                        v15 = v15 + ((*(uint32_u *)&local_4d8[36] >> ((uint32_t)v13 & 0x1f)) & 1);
                                        goto continue_b74;
                                    }
                                    v21 = v21 + 16;
                                } while (v20 != v21);
                            continue_b74:
                                v13 = v13 + 1;
                            } while ((((uint16_t)v14 <= v15) & ((uint16_t)v14 <= v7) & (v13 < v5)) != 0);
                            if ((uint16_t)v14 == v7 && v15 == v7) {
                                v23 = *(uint32_u *)&local_498[528];
                                *(uint32_u *)&local_498[528] = v23 + 1;
                                *(uint128_u *)(local_4d8 + ((int64_t)v23 << 4) + 80) = *(uint128_u *)v12;
                            }
                            v12 = (void *)v12 + 16;
                        } while ((uint64_t)v12 != *(uint64_u *)&local_4d8[56]);
                    continue_b79:
                        v8 = v8 + 1;
                        v9 = *(uint32_u *)&local_4d8[36];
                    } while (v8 != v5);
                    v6 = *(uint32_u *)&local_498[528];
                }
                *(uint32_u *)&local_498[548] = 0xffffffff;
                *(uint32_u *)&local_498[564] = 0xffffffff;
                *(uint32_u *)&local_498[580] = 0xffffffff;
                *(uint32_u *)&local_498[596] = 0xffffffff;
                *(uint32_u *)&local_498[612] = 0xffffffff;
                *(uint32_u *)&local_498[628] = 0xffffffff;
                *(uint32_u *)&local_498[644] = 0xffffffff;
                *(uint32_u *)&local_498[660] = 0xffffffff;
                *(uint32_u *)&local_498[676] = 0xffffffff;
                *(uint32_u *)&local_498[692] = 0xffffffff;
                *(uint32_u *)&local_498[708] = 0xffffffff;
                *(uint32_u *)&local_498[724] = 0xffffffff;
                *(uint32_u *)&local_498[740] = 0xffffffff;
                *(uint32_u *)&local_498[756] = 0xffffffff;
                *(uint32_u *)&local_498[772] = 0xffffffff;
                *(uint32_u *)&local_498[788] = 0xffffffff;
                *(uint32_u *)&local_498[804] = 0xffffffff;
                *(uint32_u *)&local_498[820] = 0xffffffff;
                *(uint32_u *)&local_498[836] = 0xffffffff;
                *(uint32_u *)&local_498[852] = 0xffffffff;
                *(uint32_u *)&local_498[868] = 0xffffffff;
                *(uint32_u *)&local_498[884] = 0xffffffff;
                *(uint32_u *)&local_498[900] = 0xffffffff;
                *(uint32_u *)&local_498[916] = 0xffffffff;
                *(uint32_u *)&local_498[932] = 0xffffffff;
                *(uint32_u *)&local_498[948] = 0xffffffff;
                *(uint32_u *)&local_498[964] = 0xffffffff;
                *(uint32_u *)&local_498[980] = 0xffffffff;
                *(uint32_u *)&local_498[996] = 0xffffffff;
                *(uint32_u *)&local_498[1012] = 0xffffffff;
                *(uint32_u *)&local_498[1028] = 0xffffffff;
                *(uint64_u *)&local_498[1044] = 0xffffffff;
                if (v6 == 0) goto continue_b92;
                v24 = (int64_t)v6 << 4;
                v25 = 0;
                do {
                    v26 = (uint64_t)local_4d8 + v25;
                    v27 = v26 + 80;
                    v28 = (struct s_145042d70_43 *)sub_14018a490(*(uint64_u *)v27);
                    if (v28 == NULL) goto continue_b89;
                    v29 = (struct s_145042d70_44 *)sub_144e8f430(v28->f0x20_64 + 16, *(uint32_u *)&g_14999ed94);
                    v30 = *(uint8_t *)(v26 + 88);
                    if (v29->f0x38_16 <= (uint16_t)v30) goto continue_b89;
                    v31 = (void *)(v29->f0x30_64 + (uint64_t)v30 * 24);
                    if (*(uint32_u *)(v31 + 16) != 0) goto continue_b89;
                    if ((uint8_t)sub_1450437b0(v28->f0x9c_32, v31, local_78, local_498) == 0) goto continue_b89;
                    v32 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(*(uint64_u *)&local_4d8[40] + 44), *(uint128_u *)local_498), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0xbf400000bf400000, 0xbf400000bf400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                        v34 = *(uint32_u *)&local_498[1048];
                        v35 = *(uint128_u *)v27;
                        *(uint32_u *)&local_498[1048] = v34 + 1;
                        *(uint128_u *)(local_4d8 + ((int64_t)v34 << 4) + 600) = v35;
                    }
                continue_b89:
                    v25 = v25 + 16;
                } while (v24 != v25);
                if (*(uint32_u *)&local_498[1048] != 0) {
                    v36 = *(ptr_u *)&local_4d8[40];
                    v36->f0x0_64 = *(uint64_u *)&local_498[536];
                    v36->f0x49_8 = *(uint8_t *)&local_498[544];
                }
            continue_b92:
                v3 = (struct s_145042d70_41 *)(*(uint64_u *)&local_4d8[40] + 80);
            } while ((uint64_t)v3 != *(uint64_u *)&local_4d8[48]);
        }
        a1->f0xc4a_8 = 0;
    }
    a1->f0xc4b_8 = 0;
    v37 = a1->f0x754_32;
    if (v37 != 0) {
        v38 = (void *)a1 + 1880;
        v39 = 0;
        v40 = v37;
        do {
            v41 = v38 + v39 * 24;
            v42 = *(uint32_u *)(v41 + 12);
            if (v42 == 0) goto continue_b16;
            v43 = *(ptr_u *)(v41 + 16);
            v44 = (uint64_t)v42 << 4;
            v45 = 0;
            do {
                v46 = v43 + v45;
                v47 = (struct s_145042d70_32 *)sub_14018a490(*(uint64_u *)v46);
                if (v47 == NULL) goto continue_b11;
                v48 = (struct s_145042d70_33 *)sub_145043510(v47->f0x9c_32);
                if (v48 == NULL) goto continue_b11;
                v49 = v48->f0x14_32;
                if (v49 == 0) goto continue_b11;
                v50 = v46 + 8;
                v51 = *(uint8_t *)v50;
                if (v49 <= v51) goto continue_b11;
                sub_1450435b0(((uint32_t)((uint64_t)v51 * 9) << 3) + v48->f0x18_64, 2);
                if (a1->f0xc49_8 != 1) goto continue_b11;
                v52 = (void *)(v48->f0x18_64 + (uint64_t)*(uint8_t *)v50 * 72);
                if (*(uint32_u *)(v52 + 64) == 1) {
                    sub_1450435b0(v52, 0);
                }
            continue_b11:
                v45 = v45 + 16;
            } while (v44 != v45);
            v40 = a1->f0x754_32;
        continue_b16:
            v39 = v39 + 1;
        } while (v39 < v40);
        if (__builtin_expect(!!(v40 != 0), 0)) {
            v53 = a1->f0xbec_32;
            if (v53 != -1) {
                v54 = v38 + (uint64_t)v53 * 24;
                v55 = *(uint32_u *)(v54 + 12);
                if (v55 != 0) {
                    v56 = *(ptr_u *)(v54 + 16);
                    v57 = (uint64_t)v55 << 4;
                    do {
                        v58 = (struct s_145042d70_39 *)sub_14018a490(v56->f0x0_64);
                        if (v58 == NULL) goto continue_b47;
                        v59 = (struct s_145042d70_40 *)sub_145043510(v58->f0x9c_32);
                        if (v59 == NULL) goto continue_b47;
                        v60 = v59->f0x14_32;
                        if (v60 == 0) goto continue_b47;
                        v61 = v56->f0x8_8;
                        if (v60 <= v61) goto continue_b47;
                        v62 = (void *)(v59->f0x18_64 + (uint64_t)v61 * 72);
                        if (*(uint32_u *)(v62 + 64) == 1) {
                            v63 = sub_14018a690(a1, v56);
                            if (a1->f0xc49_8 == 0 && 10.0f > as_f32((uint32_t)v63) && *(uint32_u *)(v62 + 44) != 0) {
                                sub_1450435b0(v62, 2);
                                sub_143b10050(v62, v63);
                                goto continue_b47;
                            }
                            v64 = 0;
                        } else if (a1->f0xbf4_32 == 1) {
                            v64 = ((uint64_t)v60 & 0xffffffffffffff00) | (v56->f0x9_8 ^ 1);
                        } else {
                            v64 = 0;
                        }
                        sub_1450435b0(v62, v64);
                    continue_b47:
                        v56 = (void *)v56 + 16;
                        v57 = v57 - 16;
                    } while (v57 != 0);
                }
            }
        }
    }
    v65 = a1->f0x4_32;
    if (v65 == 0) {
        return;
    }
    v66 = (uint64_t)a1 + (uint64_t)v65 * 80 + 8;
    v67 = (void *)a1 + 8;
    do {
        v68 = v67->f0x0_64;
        if (v68 == 0) goto continue_b21;
        v67->f0x4b_8 = v67->f0x4b_8 & 0xf8;
        v69 = (struct s_145042d70_35 *)sub_14018a490(v68);
        if (v69 == NULL) goto continue_b21;
        v70 = (struct s_145042d70_36 *)sub_145043560(v69->f0x9c_32);
        if (v70 == NULL || v70->f0x14_32 == 0) goto continue_b21;
        v71 = v70->f0x18_64 + (uint64_t)v67->f0x49_8 * 72;
        v72 = *(uint32_u *)(v71 + 4);
        if (v72 == 0) goto continue_b21;
        v73 = *(ptr_u *)(v71 + 8);
        v74 = *(ptr_u *)&g_14a9ec958;
        v75 = (uint64_t)v72 << 3;
        v76 = 0;
        do {
            v77 = v73 + v76;
            v78 = *(uint32_u *)v77;
            if (v78 == 0x1ffff) goto continue_b39;
            v79 = v78 & 0x1ffff;
            v80 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v79 << 2));
            if ((~v80 & v74->f0x30_32) != 0) goto continue_b39;
            if ((v80 & 0x7fe0000) != (v78 & 0xfffe0000)) goto continue_b39;
            v81 = (void *)v74->f0x0_64;
            if (v81 == NULL) goto continue_b39;
            v82 = v81 + v79 * v74->f0x8_32;
            v83 = *(uint8_t *)(v77 + 4);
            if (v83 == 2) {
                v84 = sub_14509fb10(v82);
                v85 = v67->f0x4b_8 & 0xfb;
                v86 = (v84 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v84 << 2);
            } else if (v83 != 1) {
                if (v83 != 0) goto continue_b39;
                v86 = sub_14509fb10(v82);
                v85 = v67->f0x4b_8 & 0xfe;
            } else {
                v87 = sub_14509fb10(v82);
                v85 = v67->f0x4b_8 & 0xfd;
                v86 = (v87 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v87 << 1);
            }
            v67->f0x4b_8 = v85 | (uint8_t)v86;
        continue_b39:
            v76 = v76 + 8;
        } while (v75 != v76);
    continue_b21:
        v67 = (void *)v67 + 80;
    } while ((uint64_t)v67 != v66);
    return;
}

void *sub_145043510(uint32_t a1)
{
    uint16_t v1;
    struct s_145043510_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x198_64 + v2->f0x190_64);
        }
    }
    return NULL;
}

void *sub_145043560(uint32_t a1)
{
    uint16_t v1;
    struct s_145043560_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x198_64 + v2->f0x190_64);
        }
    }
    return NULL;
}

void sub_1450435b0(struct s_1450435b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v4;
    struct s_1450435b0_32 *v6;
    void *v9, *v10;

    if (a1->f0x44_8 != 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x8_64 + (v2 << 3);
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)&g_14a9ec958;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = v9 + v7 * v6->f0x8_32;
        if (*(int8_t *)(v10 + 249) >= 0) {
            sub_145043650(v10, *(uint8_t *)(v4 + 4) == a2, a1->f0x38_64);
            v3 = a1->f0x4_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_145043650(struct s_145043650_0 *a1, uint8_t a2, struct s_145043650_2 *a3)
{
    struct s_145043650_32 *v1;
    struct s_145043650_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7, v10;
    struct s_145043650_34 *v8;
    struct s_145043650_35 *v9;

    if (__builtin_expect(!!((uint8_t)sub_1452d02f0(a1) == a2), 1)) {
        return;
    }
    sub_1450436f0(a1, a2);
    v1 = (struct s_145043650_32 *)a1->f0xe0_64;
    v2 = (struct s_145043650_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a3->f0x3c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a3->f0x40_64;
    v5 = *(uint64_u *)sub_140060170(v2->f0x30_32);
    v6 = (uint64_t)v3 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v7);
        v9 = (struct s_145043650_35 *)v8->f0x20_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = 0;
        } else {
            v10 = v9->f0x60_64;
        }
        if (v10 == v5) {
            sub_145043740(v8, v1->f0xa0_32, a2); return;
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    return;
}

uint64_t sub_1450436f0(struct s_1450436f0_0 *a1, uint8_t a2)
{
    struct s_1450436f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1450436f0_32 *)sub_14509fb10(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        if (__builtin_expect(!!((a1->f0xf9_8 & 1) == 0), 0)) {
            v2 = (a1->f0xf0_8 & 0xfd) | (a2 << 1);
            a1->f0xf0_8 = v2;
            v1 = (struct s_1450436f0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
        } else {
            v1 = (struct s_1450436f0_32 *)a1->f0xf0_64;
            v1->f0x1_8 = (v1->f0x1_8 & 0xfd) | (a2 << 1);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_145043740(struct s_145043740_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_1453d2f00(a1->f0xe4_32, a1->f0xe8_64, a2);
    if ((int32_t)v1 >= 0) {
        v2 = (uint32_t)v1;
        v1 = (v2 << 4) + (v2 << 6);
        v3 = a1->f0xf8_64 + v1 + 68;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfd) | (uint8_t)((uint32_t)a3 << 1);
        v4 = a1->f0xf8_64 + v1 + 68;
        *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfb) | (((uint8_t)a3 ^ 1) << 2);
    }
    return v1;
}

int8_t sub_1450437b0(uint32_t a1, struct s_1450437b0_1 *a2, void *a3, void *a4)
{
    struct s_1450437b0_32 *v1;
    uint32_t v2, v9;
    void *v3, *v4, *v7;
    uint16_t v5, v17;
    struct s_1450437b0_33 *v6;
    uint64_t v8, v10;
    uint128_t v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1450437b0_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return 0;
    }
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v2 = v1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x30_64;
        v4 = v3 + ((uint64_t)v2 << 3);
        do {
            v5 = a2->f0x8_16;
            if (v5 == 0) goto continue_145043848;
            v6 = *(ptr_u *)v3;
            v7 = (void *)a2->f0x0_64;
            v8 = (uint32_t)v5 << 3;
            v9 = *(uint32_u *)(v6->f0xe0_64 + 272);
            v10 = 0;
            do {
                if (*(uint32_u *)(v7 + v10) != v9) goto continue_14504383f;
                local_88 = *(uint128_t *)((void *)v6 + 112);
                sub_144dc3790(&local_88, &local_78);
                *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, local_78);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) break;
                v11 = *(uint128_t *)((void *)v6 + ((uint32_t)(a2->f0x10_32 != 1) << 4) + 64);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000))), v15, v_fneg32x4(v15)), v11);
                break;
            continue_14504383f:
                v10 = v10 + 8;
            } while (v8 != v10);
        continue_145043848:
            v3 = v3 + 8;
        } while (v3 != v4);
    }
    v16 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) {
        v17 = a2->f0x8_16;
        v18 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v17);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = rcpps(v19);
        *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v16);
        return 1;
    }
    return 0;
}
