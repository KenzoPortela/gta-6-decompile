#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145513380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2030.h"
#include "americas/src/sub_story/game/stats/stats_141d73950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145513380(struct s_145513380_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19, v20, v24, v25, v28, v29, v30,
        v31, v36, v37, v39, v40, v41, v43, v45, v46, v49, v51, v52, v53, v54, v55, v56, v57, v61, v62,
        v65, v70, v71, v73, v75, v76, v77, v79, v81;
    void *v7, *v11, *v14, *v22, *v26, *v42, *v47, *v50, *v59, *v63;
    uint128_t v8, v12, v23, v35, v44, v48, v60, v69;
    uint64_t v21, v27, v32, v33, v34, v38, v58, v64, v66, v67, v68, v72, v78, v80, v82;
    struct s_145513380_32 *v74;
    bool v83;
    uint64_t local_48;

    sub_140004b40(&g_14928d860);
    if (a1->f0x0_32 != 0) {
        sub_144d9dab0(&g_14928d860); return;
    }
    v1 = *(uint32_u *)&g_14928d840;
    if (v1 != 0) {
        v2 = a1->f0x8_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14928d848;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 4)) != v2) goto continue_1455134cb;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b24;
                    v18 = v17 >> 4;
                    v19 = v18;
                    v20 = v16 & 0xf;
                    for (;;) {
                        v21 = v18;
                        v22 = v7 + v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        v25 = v24 == 0 ? 16 : ctz32(v24);
                        if (v18 != v19) {
                            if (v25 == 0) break;
                            local_48 = v25;
                            v26 = v22 + 16;
                            v27 = 0;
                            while ((v28 = *(uint32_u *)v26, v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b, v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35, v31 = ((v30 >> 7) ^ (v30 >> 23)) & v3, (v19 < v31 ? v1 : 0) + (v19 - v31) > (v18 < v31 ? v1 : 0) + (v18 - v31))) {
                                v27 = v27 + 1;
                                if (v25 == v27) {
                                    v32 = v25;
                                    goto L_b12;
                                }
                                v26 = v26 + 16;
                            }
                            v33 = v20;
                            v34 = (uint64_t)v19 * 272 + (uint64_t)v7;
                            *(uint8_t *)(v33 + v34) = *(uint8_t *)(v22 + v27);
                            *(uint128_u *)((v33 << 4) + v34 + 16) = *(uint128_u *)v26;
                            v35 = *(uint128_t *)v22;
                            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                            v32 = v36 != 0 ? ctz32(v36) : 16;
                        } else {
                            v32 = v25;
                            v27 = v20;
                        }
                        v37 = v32 - 1;
                        if (v37 != (uint32_t)v27) {
                            v38 = (uint32_t)v27;
                            *(uint8_t *)(v22 + v38) = *(uint8_t *)(v22 + v37);
                            *(uint128_u *)(v22 + (v38 << 4) + 16) = *(uint128_u *)(v22 + ((uint64_t)v37 << 4) + 16);
                            v19 = v21;
                            v20 = v37;
                        } else {
                            v19 = v21;
                            v20 = v27;
                        }
                    L_b12:
                        if ((uint32_t)v32 != 16) break;
                        v18 = (v18 + 1) & v3;
                    }
                    *(uint8_t *)(v7 + (uint64_t)v19 * 272 + v20) = 128;
                    *(uint32_u *)&g_14928d844 = *(uint32_u *)&g_14928d844 - 1;
                    goto break_b24;
                continue_1455134cb:
                    v39 = (v15 - 1) & v15;
                    v15 = v39;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b24:
    v40 = a1->f0xc_32;
    if (v40 != 0) {
        v41 = *(uint32_u *)&g_14928d850;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_14928d858;
            v43 = v41 - 1;
            v44 = (uint8_t)v40 & 0x7f;
            v45 = v40 >> 7;
            for (;;) {
                v46 = v45 & v43;
                v47 = v42 + (uint64_t)v46 * 272;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = v47 + 16;
                    v51 = (uint16_t)v49;
                    do {
                        v52 = ctz32(v51);
                        if (*(uint32_u *)(v50 + (v52 << 4)) != v40) goto continue_145513610;
                        v53 = (v46 << 4) | v52;
                        if (v53 == -1) goto break_b32;
                        v54 = v53 >> 4;
                        local_48 = (uint64_t)a1;
                        v55 = v41 + 0x1ffffff;
                        v56 = v54;
                        v57 = v52 & 0xf;
                        for (;;) {
                            v58 = v54;
                            v59 = v42 + v58 * 272;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                            v62 = v61 == 0 ? 16 : ctz32(v61);
                            if (v54 != v56) {
                                if (v62 == 0) break;
                                v63 = v59 + 16;
                                v64 = 0;
                                while ((v65 = (*(uint32_u *)v63 >> 7) & v55, (v56 < v65 ? v41 : 0) + (v56 - v65) > v54 - v65 + (v54 < v65 ? v41 : 0))) {
                                    v64 = v64 + 1;
                                    if (v62 == v64) {
                                        v66 = v62;
                                        goto L_b48;
                                    }
                                    v63 = v63 + 16;
                                }
                                v67 = v57;
                                v68 = (uint64_t)v56 * 272 + (uint64_t)v42;
                                *(uint8_t *)(v67 + v68) = *(uint8_t *)(v59 + v64);
                                *(uint128_u *)((v67 << 4) + v68 + 16) = *(uint128_u *)v63;
                                v69 = *(uint128_t *)v59;
                                v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                v66 = v70 == 0 ? 16 : ctz32(v70);
                            } else {
                                v66 = v62;
                                v64 = v57;
                            }
                            v71 = v66 - 1;
                            if (v71 != (uint32_t)v64) {
                                v72 = (uint32_t)v64;
                                *(uint8_t *)(v59 + v72) = *(uint8_t *)(v59 + v71);
                                *(uint128_u *)(v59 + (v72 << 4) + 16) = *(uint128_u *)(v59 + ((uint64_t)v71 << 4) + 16);
                                v56 = v58;
                                v57 = v71;
                            } else {
                                v56 = v58;
                                v57 = v64;
                            }
                        L_b48:
                            if ((uint32_t)v66 != 16) break;
                            v54 = (v54 + 1) & v43;
                        }
                        *(uint8_t *)(v42 + (uint64_t)v56 * 272 + v57) = 128;
                        *(uint32_u *)&g_14928d854 = *(uint32_u *)&g_14928d854 - 1;
                        goto break_b32;
                    continue_145513610:
                        v73 = (v51 - 1) & v51;
                        v51 = v73;
                    } while (v51 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                v45 = v46 + 1;
            }
        }
    }
break_b32:
    sub_1413a2030(a1);
    v74 = *(ptr_u *)&g_14928d880;
    v75 = ((uint64_t)a1 - v74->f0x0_64) / v74->f0x8_32;
    v76 = (*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2)) & 0xfffe0000) | v75;
    v77 = v76 < 0xfffe0000 ? v76 + 0x20000 : (v75 & 0x1ffff) | 0x20000;
    v78 = v74->f0x20_64;
    v79 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
    v80 = v77 & 0x1ffff;
    v81 = v77 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v74->f0x28_64 + (v80 << 2)) = ((uint32_t)v78 & 0x1ffff) | v81;
        v82 = atomic_cas64((uint64_t)&v74->f0x20_64, v78, ((v78 & 0xffffffff00000000) | v80) + 0x100000000);
        v83 = v78 == v82;
        if (v78 != v82) {
            v78 = v83 ? v78 : v82;
        } else {
            break;
        }
    }
    if (v74->f0x18_64 != 0) {
        sub_140189080(v74, a1);
    }
    sub_144d9dab0(&g_14928d860); return;
}
