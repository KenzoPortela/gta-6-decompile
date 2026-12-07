#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145265500.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

void sub_145265500(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v6, v7, v10, v11, v12, v14, v15, v16, v32, v33, v34, v36, v40, v41, v42, v44, v46,
        v47, v48, v69, v72, v73, v74, v75, v76, v78, v80, v81, v82, v83, v96, v97, v108;
    void *v2, *v13, *v21, *v24, *v27, *v39, *v45, *v56, *v59, *v61, *v79, *v91, *v95;
    struct s_140424a40_0 *v3;
    uint32_t v4, v8, v9, v17, v19, v20, v23, v25, v26, v28, v29, v30, v31, v37, v38, v49, v50, v52, v53,
        v54, v55, v58, v60, v62, v63, v64, v65, v66, v67, v68, v70, v71, v84, v85, v87, v88, v89, v90,
        v93, v94, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    uint128_t v18, v22, v57, v92;
    struct s_145265c50_0 *v35;
    struct s_145265500_32 *v43;
    uint8_t v51, v86, v98;
    struct s_145265500_34 *v77;
    uint8_t local_92;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_7c[36];

    *(uint32_u *)local_88 = a3;
    v1 = a7;
    v2 = (void *)a6;
    v3 = (struct s_140424a40_0 *)sub_140424830(a5, a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = *(uint32_u *)v2;
    local_90 = a4;
    *(ptr_u *)&local_7c[12] = a1;
    *(uint64_u *)&local_7c[4] = v1;
    v5 = a2 >> 32;
    v6 = a2 >> 40;
    local_91 = (uint8_t)(a2 >> 32);
    local_92 = (uint8_t)(a2 >> 40);
    *(ptr_u *)&local_7c[28] = v2;
    *(uint64_u *)&local_7c[20] = a2;
    if (!(v4 == 0)) {
        v9 = v4 - 1;
        v10 = v6 & 0xff;
        v11 = (((v5 & 0xff) + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
        v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
        v13 = v2 + 16;
        v14 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
        v15 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69;
        v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69;
        v17 = ((v16 >> 47) ^ v16) * 0x9ddfea08eb382d69;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = v17 >> 7;
        for (;;) {
            v20 = v19 & v9;
            v21 = v13 + (uint64_t)v20 * 208;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = v21 + 16;
                v25 = (uint16_t)v23;
                do {
                    v26 = ctz32(v25);
                    v27 = v24 + (uint64_t)v26 * 12;
                    if (*(uint32_u *)v27 != (uint32_t)a2 || *(uint8_t *)(v27 + 4) != local_91 || *(uint8_t *)(v27 + 5) != local_92) goto continue_145265b0f;
                    v28 = v26 | (v20 << 4);
                    if (v28 == -1) {
                        v7 = v9;
                        v8 = v4 << 4;
                        goto L_b12;
                    }
                    v29 = v4 << 4;
                    if (v28 == v29) {
                        v8 = v28;
                        v7 = v9;
                        goto L_b12;
                    }
                    v8 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf)))) {
                            v7 = 0;
                            goto L_b12;
                        }
                        v30 = v8 + 1;
                        if (v29 == v30) {
                            v8 = v29;
                            v7 = 0;
                            goto L_b12;
                        }
                        v8 = v30;
                    }
                continue_145265b0f:
                    v31 = (v25 - 1) & v25;
                    v25 = v31;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                v7 = v9;
                break;
            }
            v19 = v20 + 1;
        }
        v8 = v4 << 4;
    } else {
        v7 = __clobbered_r9;
        v8 = v4 << 4;
    }
L_b12:
    v32 = (uint64_t)(v4 & 0xfffffff) * 208 + 16;
    v33 = (uint64_t)(v8 >> 4) * 208 + (v8 & 0xf) * 12;
    v34 = v33 + 16;
    if (!(((local_91 != 0) & (local_92 != 0)) != 0)) {
        v35 = (struct s_145265c50_0 *)local_90;
        if (v34 == v32) goto L_b29;
        if ((uint8_t)sub_145265d10(v35, v3, local_91, (v7 & 0xffffffffffffff00) | local_92) != 0) goto L_b29;
    } else {
        if (v34 == v32) goto L_b29;
        v35 = (struct s_145265c50_0 *)local_90;
    }
    if ((uint8_t)sub_145265c50(v35, v3) == 0) {
        if ((uint8_t)sub_145265ca0(v35, v3) == 0) {
            v36 = *(uint64_u *)&local_7c[28] + v33;
            v37 = *(uint32_u *)local_88;
            v38 = *(int8_t *)(v36 + 42);
            v39 = (void *)(v36 + 40);
            if (__builtin_expect(!!(v38 != v37), 0)) {
                if ((uint8_t)sub_144da4370(((uint64_t)v38 & 0xffffffffffffff00) | *(uint8_t *)(v36 + 43)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&local_7c[12] + 8) = 1;
                }
                sub_14537b1c0(v39, v37);
            }
            v40 = v6 & 0xff;
            v41 = *(uint64_u *)&local_7c[20];
            v42 = (((v5 & 0xff) + 0x651e95c4d06fbfb1) ^ v40) * 0x9ddfea08eb382d69;
            v43 = *(ptr_u *)&local_7c[4];
            v44 = ((v42 >> 47) ^ (v40 ^ v42)) * 0x9ddfea08eb382d69;
            v45 = (void *)v43 + 16;
            v46 = ((v44 >> 47) ^ v44) * 0x9ddfea08eb382d69;
            v47 = (((uint64_t)(uint32_t)v41 + 0x651e95c4d06fbfb1) ^ v46) * 0x9ddfea08eb382d69;
            v48 = ((v47 >> 47) ^ (v46 ^ v47)) * 0x9ddfea08eb382d69;
            v49 = ((v48 >> 47) ^ v48) * 0x9ddfea08eb382d69;
            v50 = v49 >> 7;
            v51 = (uint8_t)v49 & 0x7f;
            v52 = v43->f0x0_32;
            if (v52 == 0) {
                __trap("bp");
            }
            v53 = v52 - 1;
            v54 = v50;
            for (;;) {
                v55 = v54 & v53;
                v56 = v45 + (uint64_t)v55 * 208;
                v57 = *(uint128_t *)v56;
                v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v58 != 0) {
                    v59 = v56 + 16;
                    v60 = (uint16_t)v58;
                    for (;;) {
                        v61 = v59 + (uint64_t)ctz32(v60) * 12;
                        if (__builtin_expect(!!(*(uint32_u *)v61 == (uint32_t)v41 && *(uint8_t *)(v61 + 4) == local_91 && *(uint8_t *)(v61 + 5) == local_92), 0)) {
                            return;
                        }
                        v62 = (v60 - 1) & v60;
                        if (v62 == 0) break;
                        v60 = v62;
                    }
                }
                v63 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                if (v63 == 0) goto continue_145265be0;
                v64 = v43->f0x4_32;
                if (v64 == v52 * 1392 / 100) break;
                v65 = ctz32(v63);
                v66 = v52 << 4;
                v67 = (v55 << 4) | v65;
                *(uint8_t *)(v56 + v65) = v51;
                v43->f0x4_32 = v64 + 1;
                if (v67 == v66) {
                    v68 = v66;
                    v69 = (uint64_t)v45 + (uint64_t)(v68 >> 4) * 208 + (uint64_t)(v68 & 0xf) * 12;
                    *(uint64_u *)(v69 + 16) = v41;
                    sub_144ea55a0(v69 + 24, v39); return;
                }
                v70 = v67;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v70 >> 4) * 208 + (v70 & 0xf)))) {
                        v68 = v70;
                        v69 = (uint64_t)v45 + (uint64_t)(v68 >> 4) * 208 + (uint64_t)(v68 & 0xf) * 12;
                        *(uint64_u *)(v69 + 16) = v41;
                        sub_144ea55a0(v69 + 24, v39); return;
                    }
                    v71 = v70 + 1;
                    v70 = v71;
                } while (v66 != v70);
                v68 = v66;
                v69 = (uint64_t)v45 + (uint64_t)(v68 >> 4) * 208 + (uint64_t)(v68 & 0xf) * 12;
                *(uint64_u *)(v69 + 16) = v41;
                sub_144ea55a0(v69 + 24, v39); return;
            continue_145265be0:
                v54 = v55 + 1;
            }
            __trap("bp");
        }
    }
L_b29:
    v72 = *(uint64_u *)&local_7c[20];
    v73 = v72 & 0xffff000000000000;
    *(uint8_t *)(*(uint64_u *)&local_7c[12] + 8) = 1;
    sub_14540ab70(local_7c);
    sub_14537b1c0(local_7c, *(uint32_u *)local_88);
    v74 = v5 & 0xff;
    v75 = v6 & 0xff;
    v76 = (uint32_t)v72;
    v77 = *(ptr_u *)&local_7c[4];
    v78 = ((v74 + 0x651e95c4d06fbfb1) ^ v75) * 0x9ddfea08eb382d69;
    v79 = (void *)v77 + 16;
    v80 = ((v78 >> 47) ^ (v75 ^ v78)) * 0x9ddfea08eb382d69;
    v81 = ((v80 >> 47) ^ v80) * 0x9ddfea08eb382d69;
    v82 = ((v76 + 0x651e95c4d06fbfb1) ^ v81) * 0x9ddfea08eb382d69;
    v83 = ((v82 >> 47) ^ (v81 ^ v82)) * 0x9ddfea08eb382d69;
    v84 = ((v83 >> 47) ^ v83) * 0x9ddfea08eb382d69;
    v85 = v84 >> 7;
    v86 = (uint8_t)v84 & 0x7f;
    v87 = v77->f0x0_32;
    if (v87 == 0) {
        local_90 = v76;
        __trap("bp");
    }
    v88 = v87 - 1;
    v89 = v85;
    for (;;) {
        v90 = v89 & v88;
        v91 = v79 + (uint64_t)v90 * 208;
        v92 = *(uint128_t *)v91;
        v93 = movemask8x16(v_eq8x16(v92, v_shuffle8x16((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v93 != 0) {
            local_90 = v76;
            v94 = (uint16_t)v93;
            v95 = v91 + 16;
            for (;;) {
                v96 = (uint64_t)ctz32(v94) * 12;
                if (__builtin_expect(!!(*(uint32_u *)(v95 + v96) == (uint32_t)v72), 0)) {
                    *(ptr_u *)local_88 = v95;
                    v97 = *(uint64_u *)local_88 + v96;
                    v98 = local_91;
                    *(uint64_u *)&local_7c[4] = v97;
                    if (*(uint8_t *)(v97 + 4) != v98) {
                        v95 = *(ptr_u *)local_88;
                    } else {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_7c[4] + 5) == local_92), 0)) {
                            sub_144ea5460(local_7c);
                            return;
                        }
                        v95 = *(ptr_u *)local_88;
                    }
                }
                v99 = (v94 - 1) & v94;
                if (v99 == 0) {
                    v76 = local_90;
                    break;
                }
                v94 = v99;
            }
        }
        v100 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
        if (v100 == 0) goto continue_145265c25;
        v101 = v77->f0x4_32;
        if (v101 == v87 * 1392 / 100) {
            local_90 = v76;
            __trap("bp");
        }
        v102 = ctz32(v100);
        v103 = v87 << 4;
        v104 = (v90 << 4) | v102;
        *(uint8_t *)(v91 + v102) = v86;
        v77->f0x4_32 = v101 + 1;
        if (v104 == v103) {
            v105 = v103;
        } else {
            v106 = v104;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v79 + (uint64_t)(v106 >> 4) * 208 + (v106 & 0xf)))) {
                    v105 = v106;
                    goto L_b38;
                }
                v107 = v106 + 1;
                v106 = v107;
            } while (v103 != v106);
            v105 = v103;
        }
    L_b38:
        v108 = (uint64_t)v79 + (uint64_t)(v105 >> 4) * 208 + (uint64_t)(v105 & 0xf) * 12;
        *(uint64_u *)(v108 + 16) = (v74 << 32) | v76 | (v73 | (v75 << 40));
        sub_144ea55a0(v108 + 24, local_7c);
        break;
    continue_145265c25:
        v89 = v90 + 1;
    }
    sub_144ea5460(local_7c);
    return;
}

uint64_t sub_145265c50(struct s_145265c50_0 *a1, struct s_140424a40_0 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        v1 = (void *)sub_1404248f0(a1);
        return sub_140424a40(a2, sub_140424900(a1), v1);
    }
    return 0;
}

int32_t sub_145265ca0(struct s_145265ca0_0 *a1, struct s_145265ca0_1 *a2)
{
    uint8_t v1, v4;
    void *v2;
    struct s_145265ca0_32 *v3;

    if (__builtin_expect(!!(a1->f0x32_8 == 1), 0)) {
        v1 = a2->f0xf7_8;
        v2 = (void *)a2->f0x70_64;
        v3 = (struct s_145265ca0_32 *)sub_140424910(a1, v2, v1);
        v4 = *(uint8_t *)(sub_140426f60(a1, v2, v1) + 8);
        return sub_140424a30(a2->f0x11f_8, v4, v3->f0x8_8);
    }
    return 0;
}

int32_t sub_145265d10(struct s_145265d10_0 *a1, struct s_145265d10_1 *a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v5;
    struct s_140424940_1 *v3;
    struct s_140424940_2 *v4;
    uint64_t v6;
    uint8_t local_40[12];
    uint8_t local_34[12];

    if (__builtin_expect(!!(a1->f0x31_8 == 1), 0)) {
        if (__builtin_expect(!!(((uint8_t)a4 | a3) == 0), 1)) {
            v2 = (void *)a2->f0x70_64;
            v1 = a2->f0xf7_8;
            v3 = (struct s_140424940_1 *)sub_140424910(a1, v2, v1);
            v4 = (struct s_140424940_2 *)sub_140426f60(a1, v2, v1);
            return sub_140424940(a2->f0x114_32, v3, v4);
        }
        v5 = (void *)a2->f0x70_64;
        sub_140427020(local_34, sub_140424910(a1, v5, a2->f0xf7_8), a3, (uint8_t)a4);
        sub_140427020(local_40, sub_140426f60(a1, a2->f0x70_64, a2->f0xf7_8), a3, (uint8_t)a4);
        v6 = sub_140424940(a2->f0x114_32, local_34, local_40);
    } else {
        v6 = 0;
    }
    return v6;
}
