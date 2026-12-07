#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143811510.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/system/system_141e1ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_1438072f0.h"

int8_t sub_143811510(uint64_t a1, void *a2, uint32_t a3, struct s_143811510_3 *a4)
{
    struct s_143811510_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v19, v23, v24, v25, v29, v30, v32, v34, v35, v38, v40, v41, v42,
        v44, v45, v46, v48, v52, v55, v57, v59, v60, v63, v65, v66, v67, v69, v72, v75;
    void *v3, *v4, *v10, *v11, *v20, *v21, *v28, *v31, *v36, *v39, *v47, *v56, *v61, *v64, *v71;
    uint64_t v5, v6, v12, v13, v22, v43, v49, v68, v70;
    struct s_143811510_33 *v8;
    uint32_t v9;
    struct s_143811510_34 *v17;
    uint128_t v26, v33, v37, v58, v62, v77, v78, v79;
    int16_t v27, v50, v51, v53, v54, v73, v74;
    uint8_t v76;
    uint8_t local_6c[44];

    v1 = *(ptr_u *)&g_1498f1470;
    if (__builtin_expect(!!(((a3 == 0) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a3) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a3) break;
            if (v16 > a3) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if (__builtin_expect(!!((int32_t)v12 > (int32_t)v13), 0)) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    v17 = (struct s_143811510_34 *)v8->f0x10_64;
    *(uint64_u *)&local_6c[20] = a1;
    sub_140019da0(v17->f0x34_32, local_6c);
    v18 = *(uint32_u *)local_6c;
    if (__builtin_expect(!!(v18 == 0xd418625e), 0)) {
        return 1;
    }
    v19 = *(uint32_u *)&g_148fe68c4;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        return 0;
    }
    v20 = *(ptr_u *)&g_148fe68c8;
    v21 = v20;
    v22 = (uint64_t)v19 << 2;
    while (*(uint32_u *)v21 != v18) {
        if (v22 == 4) {
            return 0;
        }
        v21 = v21 + 4;
        v22 = v22 - 4;
    }
    v23 = (((uint32_t)(uint64_t)v21 - (uint32_t)(uint64_t)v20) >> 2) & 0xffff;
    if (v23 == 0xffff) {
        return 0;
    }
    v24 = a4->f0x48_32;
    v25 = *(uint32_u *)&g_148fe68e0;
    __unknown("unlifted vcvtps2ph",   0.0,   &v26);
    v27 = (uint32_t)v26;
    if (v24 == 0) {
        *(uint64_u *)&local_6c[28] = v23;
        v28 = *(ptr_u *)&g_148fe68e8;
        *(uint32_u *)&local_6c[4] = 0;
        *(uint32_u *)&local_6c[12] = v26;
        *(uint32_u *)&local_6c[16] = v25 - 1;
        v29 = 8;
        v30 = 0;
        for (;;) {
        continue_b35:
            if (__builtin_expect(!!(v25 != 0), 1)) {
                v31 = (void *)a4 + ((uint64_t)v29 << 3);
                v32 = *(uint32_u *)v31;
                v33 = (uint8_t)v32 & 0x7f;
                v34 = v32 >> 7;
                for (;;) {
                    v35 = v34 & *(uint32_u *)&local_6c[16];
                    v36 = v28 + (uint64_t)v35 * 1552;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v38 != 0), 0)) {
                        v39 = v36 + 16;
                        v40 = (uint16_t)v38;
                        do {
                            v41 = ctz32(v40);
                            if (*(uint32_u *)(v39 + v41 * 96) != v32) goto continue_1438117a1;
                            v42 = (v35 << 4) | v41;
                            if (v42 == -1) goto break_1438118e2;
                            v43 = (v41 & 0xf) * 96 + ((uint64_t)(v42 >> 4) * 1552 + (uint64_t)v28);
                            v44 = (uint32_t)sub_1404e8550(*(uint16_u *)(v43 + 56));
                            if (v44 == 0) goto break_1438118e2;
                            v45 = *(uint32_u *)(v43 + 100);
                            if (v45 == 0) goto break_1438118e2;
                            v46 = *(uint32_u *)&g_148fe68c4 * *(uint32_u *)(v31 + 4);
                            *(uint32_u *)&local_6c[4] = v45;
                            v47 = (void *)(v43 + 48);
                            *(ptr_u *)&local_6c[36] = v47;
                            v48 = (v46 + *(uint32_u *)&local_6c[28]) % ((v44 * 0xaaab) >> 17);
                            sub_143811b90(v47, local_6c, (uint16_t)(v48 * 3));
                            v49 = (uint64_t)v48 * 3;
                            *(uint16_u *)&local_6c[10] = *(uint16_u *)local_6c;
                            sub_143811b90(v47, local_6c, v49 + 1);
                            v50 = *(uint16_u *)local_6c;
                            sub_143811b90(*(uint64_u *)&local_6c[36], local_6c, v49 + 2);
                            v51 = *(uint16_u *)local_6c;
                            v52 = *(uint32_u *)&local_6c[12];
                            *(uint32_u *)*(uint64_u *)&local_6c[20] = *(uint32_u *)(*(uint64_u *)(v43 + 104) + ((uint64_t)(v48 % *(uint32_u *)&local_6c[4]) << 2));
                            v53 = *(uint16_u *)&local_6c[10];
                            if (v53 != (uint16_t)v52) {
                                v54 = v50;
                                v27 = v53;
                            } else {
                                if (v50 == (uint16_t)v52) {
                                    if (v51 == (uint16_t)v52) {
                                        *(uint32_u *)&local_6c[4] = v52;
                                        if ((int32_t)v29 > 0) {
                                            v27 = v52;
                                            v30 = v51;
                                            v29 = v29 - 1;
                                            goto continue_b35;
                                        }
                                    }
                                    v54 = v52;
                                    v27 = v52;
                                    v30 = v51;
                                    goto L_b59;
                                }
                                v54 = v50;
                                v27 = v53;
                            }
                            v30 = v51;
                            goto L_b59;
                        continue_1438117a1:
                            v55 = (v40 - 1) & v40;
                            v40 = v55;
                        } while (v40 != 0);
                    }
                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                    v34 = v35 + 1;
                }
            }
        break_1438118e2:
            if ((int32_t)v29 < 1) break;
            v29 = v29 - 1;
        }
        v54 = *(uint32_u *)&local_6c[4];
    } else if (v25 == 0) {
        v54 = 0;
        v30 = 0;
    } else {
        v56 = *(ptr_u *)&g_148fe68e8;
        v57 = v25 - 1;
        v58 = (uint8_t)v24 & 0x7f;
        v59 = v24 >> 7;
        for (;;) {
            v60 = v59 & v57;
            v61 = v56 + (uint64_t)v60 * 1552;
            v62 = *(uint128_t *)v61;
            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v63 != 0) {
                v64 = v61 + 16;
                v65 = (uint16_t)v63;
                do {
                    v66 = ctz32(v65);
                    if (*(uint32_u *)(v64 + v66 * 96) != v24) goto continue_1438116f9;
                    v67 = (v60 << 4) | v66;
                    if (v67 == -1) {
                        v54 = 0;
                        v30 = 0;
                        goto L_b59;
                    }
                    v68 = (v66 & 0xf) * 96 + ((uint64_t)v56 + (uint64_t)(v67 >> 4) * 1552);
                    v69 = (uint32_t)sub_1404e8550(*(uint16_u *)(v68 + 56));
                    if (v69 == 0) {
                        v54 = 0;
                        v30 = 0;
                        goto L_b59;
                    }
                    if (__builtin_expect(!!(v23 >= *(uint32_u *)(v68 + 100)), 0)) {
                        v54 = 0;
                        v30 = 0;
                    } else {
                        v70 = (uint64_t)v23 * 3 + 2;
                        if ((uint32_t)v70 >= v69) {
                            v54 = 0;
                            v30 = 0;
                        } else {
                            v71 = (void *)(v68 + 48);
                            v72 = v23 * 3;
                            sub_143811b90(v71, local_6c, (uint16_t)v72);
                            v73 = *(uint16_u *)local_6c;
                            sub_143811b90(v71, local_6c, (uint16_t)(v72 + 1));
                            v74 = *(uint16_u *)local_6c;
                            sub_143811b90(v71, local_6c, v70);
                            v30 = *(uint16_u *)local_6c;
                            *(uint32_u *)*(uint64_u *)&local_6c[20] = *(uint32_u *)(*(uint64_u *)(v68 + 104) + ((uint64_t)v23 << 2));
                            v54 = v74;
                            v27 = v73;
                        }
                    }
                    goto L_b59;
                continue_1438116f9:
                    v75 = (v65 - 1) & v65;
                    v65 = v75;
                } while (v65 != 0);
            }
            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
            v59 = v60 + 1;
        }
        v54 = 0;
        v30 = 0;
    }
L_b59:
    v76 = 1;
    __unknown("unlifted vcvtph2ps",   v30,   &v77);
    __unknown("unlifted vcvtph2ps",   v54,   &v78);
    __unknown("unlifted vcvtph2ps",   v27,   &v79);
    *(uint128_t *)a2 = v_shuffle32x4(insert128(v_shuffle32x4(v79, v78, 0, 4, 1, 5), (uint64_t)v77, 64, 64), v79, 0, 1, 2, 4);
    return v76;
}

void sub_143811a10(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v11, v12, v14;
    void *v2, *v3, *v13;
    uint64_t v4, v9, v10;
    struct s_143811a10_32 *v8;
    uint128_t v15, v16;
    uint32_t local_44;
    uint16_t local_3e;
    uint16_t local_3c;
    uint16_t local_3a;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_148fe68d4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148fe68d8;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = (((uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2) >> 2) & 0xffff;
    if (v5 == 0xffff) {
        return;
    }
    v6 = *(uint32_u *)&g_148fe68f4;
    if (v6 == 0) {
        return;
    }
    v7 = a3 & 0x3fffff;
    v8 = *(ptr_u *)&g_148fe68f8;
    v9 = (uint64_t)v6 * 88;
    do {
        v10 = v8->f0x10_64;
        local_44 = 0x3fffff;
        sub_1400bf810(v10, &local_44, 0);
        v11 = local_44 & 0x3fffff;
        if ((uint8_t)(v7 != 0x3fffff ? (uint32_t)((v11 == v7) & (v11 != 0x3fffff)) : (uint32_t)(v11 == 0x3fffff)) != 1) goto continue_b12;
        v12 = (uint32_t)sub_1404e8550(v8->f0x20_16);
        if (v12 != 0 && v8->f0x4c_32 != 0) {
            v14 = v5 * 3 % v12;
            v13 = (void *)v8 + 24;
            sub_143811b90(v13, &local_3a, (uint16_t)v14);
            sub_143811b90(v13, &local_3c, (uint16_t)(v14 + 1));
            sub_143811b90(v13, &local_3e, (uint16_t)(v14 + 2));
            v15 = v_shuffle32x4(v_shuffle16x8(insert128(xmm0, local_3a, 0, 16), insert128(xmm0, local_3c, 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), insert128(xmm0, local_3e, 0, 16), 0, 4, -1, -1);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7),   &v16);
            *(uint128_t *)a1 = v16;
            return;
        }
    continue_b12:
        v8 = (void *)v8 + 88;
        v9 = v9 - 88;
    } while (v9 != 0);
    return;
}

void sub_143811b90(struct s_143811b90_0 *a1, void *a2, uint16_t a3)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11;
    uint8_t v9;

    v1 = a1->f0xa_16;
    v3 = a3 * (uint32_t)v1;
    v2 = (void *)a1->f0x18_64;
    v4 = v3 >> 4;
    v5 = v3 & 0xf;
    v6 = (uint32_t)(v3 + (uint64_t)v1 - 1) >> 4;
    v7 = 16 - v5;
    v8 = lshr32((uint32_t)*(uint16_u *)(v2 + ((uint64_t)v4 << 1)), (uint8_t)v5);
    v9 = v1 < (uint16_t)v7 ? (uint32_t)v1 : v7;
    v10 = v9 > 31 ? v8 : v8 & (shl32(1, v9) - 1);
    if (__builtin_expect(!!(v4 != v6), 0)) {
        v11 = v10 | ((*(uint16_u *)(v2 + ((uint64_t)v6 << 1)) & (((uint32_t)1 << ((uint8_t)(v3 + v1) & 0xf)) - 1)) << (v9 & 0x1f));
    } else {
        v11 = v10;
    }
    *(uint16_u *)a2 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)v11 << 1));
    return;
}
