#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc2ca0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140d31c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145525590.h"

void sub_141fc2ca0(struct s_141fc2ca0_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_141fc2ca0_32 *v2;
    uint16_t v3, v19;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v14, v16, v37, v38, v39, v46, v48, v49, v52, v56, v59, v63,
        v64, v66;
    uint32_t v5, v20, v21, v23, v25, v26, v29, v31, v32, v33, v34, v35, v36, v42, v43, v44, v47, v54,
        v55, v62, v67;
    int32_t v6, v13, v15, v18;
    uint128_t v17, v24, v28, v41, v53;
    void *v22, *v27, *v30, *v40, *v50, *v51, *v57, *v58, *v60, *v61, *v65;
    struct s_141fc2ca0_33 *v45;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a3;
    v2 = (struct s_141fc2ca0_32 *)sub_140d31d90(*(uint32_u *)a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = v3;
        v4 = 0;
        do {
            v7 = v5;
            v8 = a1->f0x0_64;
            v9 = v7 * 9 + v7 * 18 + v7 + v2->f0x0_64;
            v10 = a1->f0x8_64;
            if (v8 == 0) {
                v11 = ((fn_t)v10)(v9);
            } else {
                v11 = ((fn_t)v10)(v8, v9);
            }
            if ((uint8_t)v11 == 0) {
                v5 = v5 + 1;
            } else {
                v12 = (uint16_t)v5;
                v13 = (uint32_t)v2->f0x8_16 - 1;
                if (v13 > (uint16_t)v5) {
                    v14 = v12 * 9 + v12 * 18 + v12;
                    for (;;) {
                        v15 = (uint32_t)v12 + 1;
                        v16 = v2->f0x0_64 + v14;
                        v17 = *(uint128_u *)(v16 + 28);
                        *(uint128_u *)(v16 + 12) = *(uint128_u *)(v16 + 40);
                        *(uint128_u *)v16 = v17;
                        v14 = v14 + 28;
                        v18 = (uint32_t)v2->f0x8_16 - 1;
                        if (v18 <= v15) {
                            v19 = v18;
                            break;
                        }
                        v12 = (uint32_t)v15;
                    }
                } else {
                    v19 = v13;
                }
                v2->f0x8_16 = v19;
                v6 = v6 - 1;
                v4 = (v4 & 0xffffffffffffff00) | 1;
            }
        } while ((int32_t)v5 < v6);
        if (v2->f0x8_16 != 0) goto L_b47;
    }
    v20 = *(uint32_u *)&g_14ab7eae8;
    if (v20 != 0) {
        v21 = *(uint32_u *)a2;
        v22 = *(ptr_u *)&g_14ab7eaf0;
        v23 = v20 - 1;
        v24 = (uint8_t)v21 & 0x7f;
        v25 = v21 >> 7;
        for (;;) {
            v26 = v25 & v23;
            v27 = v22 + (uint64_t)v26 * 400;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = v27 + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(v30 + (uint64_t)v32 * 24) != v21) goto continue_141fc2e8c;
                    v33 = (v26 << 4) | v32;
                    if (v33 == -1) goto L_b47;
                    v34 = v33 >> 4;
                    local_4c = v4;
                    v35 = v34;
                    v36 = v32 & 0xf;
                    v37 = v20;
                    for (;;) {
                        v38 = v34;
                        v39 = v38 * 400;
                        v40 = v22 + v39;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                        v43 = v42 == 0 ? 16 : ctz32(v42);
                        if (v34 != v35) {
                            if (v43 == 0) {
                                v4 = (uint32_t)v4;
                                break;
                            }
                            local_4d = v1;
                            v44 = v37 + 0x1ffffff;
                            local_48 = v43;
                            v45 = v40 + 16;
                            v46 = 0;
                            for (;;) {
                                v47 = (v45->f0x0_32 >> 7) & v44;
                                if ((v35 < v47 ? (uint32_t)v37 : 0) + (v35 - v47) <= (v34 < v47 ? (uint32_t)v37 : 0) + (v34 - v47)) break;
                                v46 = v46 + 1;
                                v45 = (void *)v45 + 24;
                                if (v43 == v46) {
                                    v48 = v43;
                                    v1 = v1;
                                    goto L_b20;
                                }
                            }
                            v49 = v36;
                            v50 = v22 + (uint64_t)v35 * 400;
                            *(uint8_t *)(v50 + v49) = *(uint8_t *)(v40 + v46);
                            v51 = v50 + v49 * 24;
                            *(uint32_u *)(v51 + 16) = v45->f0x0_32;
                            if (*(uint16_u *)(v51 + 34) != 0) {
                                v52 = *(uint64_u *)(v51 + 24);
                                if (v52 != 0) {
                                    sub_144d9c130(v52);
                                }
                            }
                            *(uint64_u *)(v51 + 24) = v45->f0x8_64;
                            *(uint32_u *)(v51 + 32) = v45->f0x10_32;
                            v45->f0x8_64 = 0;
                            v45->f0x10_32 = 0;
                            v22 = *(ptr_u *)&g_14ab7eaf0;
                            v40 = v22 + v39;
                            v53 = *(uint128_t *)v40;
                            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                            v48 = v54 == 0 ? 16 : ctz32(v54);
                            v1 = v1;
                        } else {
                            v48 = v43;
                            v46 = v36;
                        }
                        v55 = v48 - 1;
                        if (v55 != (uint32_t)v46) {
                            v56 = (uint32_t)v46;
                            v57 = v40 + v56 * 24;
                            *(uint8_t *)(v40 + v56) = *(uint8_t *)(v40 + v55);
                            v58 = v40 + (uint64_t)v55 * 24;
                            *(uint32_u *)(v57 + 16) = *(uint32_u *)(v58 + 16);
                            if (*(uint16_u *)(v57 + 34) != 0) {
                                v59 = *(uint64_u *)(v57 + 24);
                                if (v59 != 0) {
                                    sub_144d9c130(v59);
                                }
                            }
                            v60 = v58 + 24;
                            *(uint64_u *)(v57 + 24) = *(uint64_u *)v60;
                            v61 = v58 + 32;
                            *(uint32_u *)(v57 + 32) = *(uint32_u *)v61;
                            *(uint64_u *)v60 = 0;
                            *(uint32_u *)v61 = 0;
                            v22 = *(ptr_u *)&g_14ab7eaf0;
                            v35 = v38;
                            v36 = v55;
                        } else {
                            v35 = v38;
                            v36 = v46;
                        }
                    L_b20:
                        if ((uint32_t)v48 != 16) {
                            v4 = (uint32_t)v4;
                            break;
                        }
                        v62 = *(uint32_u *)&g_14ab7eae8;
                        v34 = (v34 + 1) & (v62 - 1);
                        v37 = v62;
                    }
                    v63 = (uint64_t)v35 * 400 + (uint64_t)v22;
                    v64 = v36;
                    *(uint8_t *)(v64 + v63) = 128;
                    v65 = (void *)(v63 + v64 * 24);
                    if (*(uint16_u *)(v65 + 34) != 0) {
                        v66 = *(uint64_u *)(v65 + 24);
                        if (v66 != 0) {
                            sub_144d9c130(v66);
                        }
                    }
                    *(uint32_u *)&g_14ab7eaec = *(uint32_u *)&g_14ab7eaec - 1;
                    goto L_b47;
                continue_141fc2e8c:
                    v67 = (v31 - 1) & v31;
                    v31 = v67;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    }
L_b47:
    if (((uint8_t)v4 & 1) != 0) {
        sub_145525590(&g_14ab7eab0, *(uint32_u *)a2, v1, 0, 0);
    }
    return;
}
