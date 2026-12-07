#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093e000.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/text/text_1410fc060.h"
#include "americas/src/sub_story/game/peds/peds_1424b2200.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_14501ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_145426830.h"
#include "americas/src/sub_story/game/renderer/renderer_145426b00.h"

void sub_1413e6b00(struct s_1413e6b00_0 *a1, struct s_1413e6b00_1 *a2, struct s_1413e6b00_2 *a3, struct s_145426b00_1 *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t r14;
    uint32_t v1, v4, v8, v11, v13, v15, v17, v18, v21, v23, v24, v25, v26, v28, v30, v32, v33, v36, v38,
        v39, v40, v41, v43, v45, v47, v48, v51, v53, v54, v55, v56, v58, v60, v62, v63, v66, v68, v69,
        v70, v71, v73, v75, v77, v78, v81, v83, v84, v85, v87;
    struct s_1413e6b00_32 *v2;
    uint64_t v3, v6;
    uint8_t v5, v7, v9, v10, v86;
    struct s_1413e6b00_33 *v12;
    void *v14, *v19, *v22, *v29, *v34, *v37, *v44, *v49, *v52, *v59, *v64, *v67, *v74, *v79, *v82;
    uint128_t v16, v20, v31, v35, v46, v50, v61, v65, v76, v80;
    struct s_1413e6b00_34 *v27;
    struct s_1413e6b00_35 *v42;
    struct s_1413e6b00_36 *v57;
    struct s_1413e6b00_37 *v72;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[16];

    v1 = a5;
    a1->f0xc_8 = a6;
    a1->f0x130_32 = v1;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v2->f0x8_32;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v3) & 0x1ffff;
    a1->f0x134_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x77b14c55, a3, v3)   == 0) {
        return;
    }
    sub_140dc1770((void *)a1 + 16, &g_1463c0910);
    a1->f0x8_32 = a3->f0x8_32;
    v5 = a1->f0xc_8;
    v6 = (r14 & 0xffffffffffffff00) | v5;
    if (a4 == NULL) {
        if ((v5 & 0x10) != 0) {
            a4 = (struct s_145426b00_1 *)sub_145426830(a2, a3->f0x1e8_64, a3->f0x1f0_16, a7);
            v6 = (r14 & 0xffffffffffffff00) | a1->f0xc_8;
        } else {
            a4 = NULL;
        }
    }
    v7 = (uint8_t)v6 & 1;
    v8 = (v6 & 0xffffffffffffff00) | v7;
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)&local_a8[16] = 0;
    *(uint16_u *)&local_a8[21] = 1;
    *(uint64_u *)&local_a8[24] = 0;
    sub_14093e000(local_a8);
    *(uint8_t *)&local_a8[20] = v7;
    sub_145426b00(a3, a4, a2, local_a8);
    a1->f0xa0_64 = *(uint64_u *)&local_a8[24];
    sub_1402d9100((void *)a1 + 24, *(uint32_u *)local_a8, v1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    v9 = a1->f0xc_8;
    if ((v9 & 2) == 0) {
        v10 = v9;
    } else {
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint16_u *)&local_88[21] = 1;
        *(uint64_u *)&local_88[24] = 0;
        sub_14093e000(local_88);
        *(uint8_t *)&local_88[20] = v7 == 0;
        sub_145426b00(a3, a4, a2, local_88);
        v11 = *(uint32_u *)local_88;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_14ab73ae8;
            v13 = v12->f0x20_32;
            if (v13 == 0) {
            } else {
                v14 = (void *)v12->f0x28_64;
                v15 = v13 - 1;
                v16 = (uint8_t)v11 & 0x7f;
                v17 = v11 >> 7;
                for (;;) {
                    v18 = v17 & v15;
                    v19 = v14 + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v22 + (v24 << 4)) != v11) goto continue_1413e6d11;
                            if ((v24 | (v18 << 4)) == -1) goto break_b17;
                            sub_1402d9100((void *)a1 + 40, v11, v1, ((uint64_t)v22 & 0xffffffffffffff00) | 1, 0xffff);
                            goto break_b17;
                        continue_1413e6d11:
                            v25 = (v23 - 1) & v23;
                            v23 = v25;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        }
    break_b17:
        v10 = a1->f0xc_8;
    }
    if ((v10 & 4) == 0) {
        sub_1410fc060(a2, a3, v1, v8, (void *)a1 + 120, ((v10 & 8) >> 3) & (v9 >> 1));
    }
    v26 = *(uint32_u *)&local_a8[16];
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_14ab73ae8;
        v28 = v27->f0x20_32;
        if (v28 != 0) {
            v29 = (void *)v27->f0x28_64;
            v30 = v28 - 1;
            v31 = (uint8_t)v26 & 0x7f;
            v32 = v26 >> 7;
            for (;;) {
                v33 = v32 & v30;
                v34 = v29 + (uint64_t)v33 * 272;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = v34 + 16;
                    v38 = (uint16_t)v36;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(v37 + (v39 << 4)) != v26) goto continue_1413e6df0;
                        if ((v39 | (v33 << 4)) == -1) goto break_b31;
                        sub_1402d9100((void *)a1 + 72, v26, v1, ((uint64_t)v37 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b31;
                    continue_1413e6df0:
                        v40 = (v38 - 1) & v38;
                        v38 = v40;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        }
    }
break_b31:
    v41 = *(uint32_u *)&local_a8[4];
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_14ab73ae8;
        v43 = v42->f0x20_32;
        if (v43 != 0) {
            v44 = (void *)v42->f0x28_64;
            v45 = v43 - 1;
            v46 = (uint8_t)v41 & 0x7f;
            v47 = v41 >> 7;
            for (;;) {
                v48 = v47 & v45;
                v49 = v44 + (uint64_t)v48 * 272;
                v50 = *(uint128_t *)v49;
                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v51 != 0) {
                    v52 = v49 + 16;
                    v53 = (uint16_t)v51;
                    do {
                        v54 = ctz32(v53);
                        if (*(uint32_u *)(v52 + (v54 << 4)) != v41) goto continue_1413e6e9f;
                        if ((v54 | (v48 << 4)) == -1) goto break_b42;
                        sub_1402d9100((void *)a1 + 56, v41, v1, ((uint64_t)v52 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b42;
                    continue_1413e6e9f:
                        v55 = (v53 - 1) & v53;
                        v53 = v55;
                    } while (v53 != 0);
                }
                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                v47 = v48 + 1;
            }
        }
    }
break_b42:
    v56 = *(uint32_u *)&local_a8[8];
    if (v56 != 0) {
        v57 = *(ptr_u *)&g_14ab73ae8;
        v58 = v57->f0x20_32;
        if (v58 != 0) {
            v59 = (void *)v57->f0x28_64;
            v60 = v58 - 1;
            v61 = (uint8_t)v56 & 0x7f;
            v62 = v56 >> 7;
            for (;;) {
                v63 = v62 & v60;
                v64 = v59 + (uint64_t)v63 * 272;
                v65 = *(uint128_t *)v64;
                v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v66 != 0) {
                    v67 = v64 + 16;
                    v68 = (uint16_t)v66;
                    do {
                        v69 = ctz32(v68);
                        if (*(uint32_u *)(v67 + (v69 << 4)) != v56) goto continue_1413e6f4e;
                        if ((v69 | (v63 << 4)) == -1) goto break_b53;
                        sub_1402d9100((void *)a1 + 88, v56, v1, ((uint64_t)v67 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b53;
                    continue_1413e6f4e:
                        v70 = (v68 - 1) & v68;
                        v68 = v70;
                    } while (v68 != 0);
                }
                if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                v62 = v63 + 1;
            }
        }
    }
break_b53:
    v71 = *(uint32_u *)&local_a8[12];
    if (v71 != 0) {
        v72 = *(ptr_u *)&g_14ab73ae8;
        v73 = v72->f0x20_32;
        if (v73 != 0) {
            v74 = (void *)v72->f0x28_64;
            v75 = v73 - 1;
            v76 = (uint8_t)v71 & 0x7f;
            v77 = v71 >> 7;
            for (;;) {
                v78 = v77 & v75;
                v79 = v74 + (uint64_t)v78 * 272;
                v80 = *(uint128_t *)v79;
                v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v81 != 0) {
                    v82 = v79 + 16;
                    v83 = (uint16_t)v81;
                    do {
                        v84 = ctz32(v83);
                        if (*(uint32_u *)(v82 + (v84 << 4)) != v71) goto continue_1413e6ffd;
                        if ((v84 | (v78 << 4)) == -1) goto break_b64;
                        sub_1402d9100((void *)a1 + 104, v71, v1, ((uint64_t)v82 & 0xffffffffffffff00) | 1, 0xffff);
                        goto break_b64;
                    continue_1413e6ffd:
                        v85 = (v83 - 1) & v83;
                        v83 = v85;
                    } while (v83 != 0);
                }
                if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                v77 = v78 + 1;
            }
        }
    }
break_b64:
    v86 = a1->f0xc_8;
    if ((v86 & 0x20) == 0) {
        v87 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v87) != 0) {
            if ((uint8_t)sub_14501ba00(v87) != 0) {
                a1->f0xc_8 = v86 | 0x20;
                *(ptr_u *)local_88 = local_68;
                *(ptr_u *)&local_88[8] = (void *)sub_1424b2200;
                *(ptr_u *)local_68 = a2;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_68[8] = a3;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_88);
            }
        }
    }
    return;
}
