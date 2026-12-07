#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3240.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/network/network_141a44cc0.h"
#include "americas/src/sub_story/game/network/network_141a44d10.h"

int8_t sub_1423d3240(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26,
        v27, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v52,
        v53, v54, v55, v56, v57, v58, v61, v62, v64, v67, v70, v75, v78, v82, v83;
    void *v2, *v11, *v22, *v31, *v41, *v50, *v65, *v68, *v71, *v73, *v76, *v79, *v81;
    uint128_t v8, v12, v28, v32, v47, v51;
    uint64_t v20, v59, v60, v63, v66, v69, v72, v77, v80;
    struct s_1423d3240_32 *v74;

    v1 = *(uint32_u *)&g_1475289b8;
    v2 = *(ptr_u *)&g_1475289c0;
    if (v1 == 0) {
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v2 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a1) goto continue_1423d32d8;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) {
                        v3 = v1 << 4;
                        goto L_b15;
                    }
                    v17 = v1 << 4;
                    if (v16 == v17) {
                        v3 = v16;
                        goto L_b15;
                    }
                    v3 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) goto L_b15;
                        v18 = v3 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            goto L_b15;
                        }
                        v3 = v18;
                    }
                continue_1423d32d8:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b15:
    v20 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v20 == (uint64_t)(v1 << 4) * 9) {
        v21 = *(uint32_u *)&g_1475289c8;
        v22 = *(ptr_u *)&g_1475289d0;
        if (v21 == 0) {
            v23 = v21 << 4;
        } else {
            v24 = v21 - 1;
            v25 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = v27 >> 7;
            for (;;) {
                v30 = v29 & v24;
                v31 = v22 + (uint64_t)v30 * 144;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != a1) goto continue_1423d33f3;
                        v36 = v35 | (v30 << 4);
                        if (v36 == -1) {
                            v23 = v21 << 4;
                            goto L_b32;
                        }
                        v37 = v21 << 4;
                        if (v36 == v37) {
                            v23 = v36;
                            goto L_b32;
                        }
                        v23 = v36;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) goto L_b32;
                            v38 = v23 + 1;
                            if (v37 == v38) {
                                v23 = v37;
                                goto L_b32;
                            }
                            v23 = v38;
                        }
                    continue_1423d33f3:
                        v39 = (v34 - 1) & v34;
                        v34 = v39;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                v29 = v30 + 1;
            }
            v23 = v21 << 4;
        }
    L_b32:
        v40 = *(uint32_u *)&g_1475289d8;
        v41 = *(ptr_u *)&g_1475289e0;
        if (v40 == 0) {
            v42 = v40 << 4;
        } else {
            v43 = v40 - 1;
            v44 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
            v46 = (v45 >> 16) ^ v45;
            v47 = (uint8_t)v46 & 0x7f;
            v48 = v46 >> 7;
            for (;;) {
                v49 = v48 & v43;
                v50 = v41 + (uint64_t)v49 * 144;
                v51 = *(uint128_t *)v50;
                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v52 != 0) {
                    v53 = (uint16_t)v52;
                    do {
                        v54 = ctz32(v53);
                        if (*(uint32_u *)(v50 + ((uint64_t)v54 << 3) + 16) != a1) goto continue_1423d34e8;
                        v55 = v54 | (v49 << 4);
                        if (v55 == -1) {
                            v42 = v40 << 4;
                            goto L_b47;
                        }
                        v56 = v40 << 4;
                        if (v55 == v56) {
                            v42 = v55;
                            goto L_b47;
                        }
                        v42 = v55;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) goto L_b47;
                            v57 = v42 + 1;
                            if (v56 == v57) {
                                v42 = v56;
                                goto L_b47;
                            }
                            v42 = v57;
                        }
                    continue_1423d34e8:
                        v58 = (v53 - 1) & v53;
                        v53 = v58;
                    } while (v53 != 0);
                }
                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                v48 = v49 + 1;
            }
            v42 = v40 << 4;
        }
    L_b47:
        v59 = (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3);
        if (v59 != (uint64_t)(v21 << 4) * 9) {
            v60 = (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3);
            if (v60 != (uint64_t)(v40 << 4) * 9) {
                v61 = *(uint32_u *)(v22 + (v59 + 16) + 4);
                v62 = *(uint32_u *)(v41 + (v60 + 16) + 4);
                v63 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)v61 << 5) + 8) + ((uint64_t)v62 << 6);
                if (*(uint32_u *)(v63 + 48) == a1) {
                    v64 = *(uint32_u *)(v63 + 4);
                    if (v64 != 0) {
                        v65 = *(ptr_u *)(v63 + 8);
                        v66 = 0;
                        do {
                            if (*(uint32_u *)v65 == a2) {
                                sub_141a44d10(v61, v62, v66);
                                return 1;
                            }
                            v66 = v66 + 1;
                            v65 = v65 + 16;
                        } while (v64 != v66);
                    }
                    v67 = *(uint32_u *)(v63 + 20);
                    if (v67 != 0) {
                        v68 = *(ptr_u *)(v63 + 24);
                        v69 = 0;
                        do {
                            if (*(uint32_u *)v68 == a2) {
                                sub_1423d3790(v61, v62, v69);
                                return 1;
                            }
                            v69 = v69 + 1;
                            v68 = v68 + 32;
                        } while (v67 != v69);
                    }
                }
            }
        }
        v70 = *(uint32_u *)&g_14752899c;
        if (v70 == 0) {
            return 0;
        }
        v71 = *(ptr_u *)&g_1475289a0;
        v72 = 0;
        do {
            v73 = v71 + (v72 << 5);
            if (*(uint32_u *)(v73 + 16) != a1) goto continue_1423d367d;
            v74 = *(ptr_u *)(v73 + 8);
            v75 = v74->f0x4_32;
            if (v75 != 0) {
                v76 = (void *)v74->f0x8_64;
                v77 = 0;
                do {
                    if (*(uint32_u *)v76 == a2) {
                        sub_141a44cc0((uint32_t)v72, (uint32_t)v77);
                        return 1;
                    }
                    v77 = v77 + 1;
                    v76 = v76 + 16;
                } while (v75 != v77);
            }
            v78 = v74->f0x14_32;
            if (v78 == 0) goto continue_1423d367d;
            v79 = (void *)v74->f0x18_64;
            v80 = 0;
            do {
                if (*(uint32_u *)v79 != a2) goto continue_1423d3671;
                v81 = v73 + 4;
                if (*(uint32_u *)v81 == 0) {
                } else {
                    v82 = 0;
                    do {
                        sub_1423d3790((uint32_t)v72, v82, (uint32_t)v80);
                        v83 = v82 + 1;
                        v82 = v83;
                    } while (v82 < *(uint32_u *)v81);
                }
                *(uint32_u *)(v73 + 20) = v80;
                *(uint8_t *)(v73 + 28) = 1;
                return 1;
            continue_1423d3671:
                v80 = v80 + 1;
                v79 = v79 + 32;
            } while (v78 != v80);
        continue_1423d367d:
            v72 = v72 + 1;
        } while (v72 != v70);
        return 0;
    }
    sub_1423d36f0(*(uint32_u *)(v2 + (v20 + 16) + 4), a2);
    return 1;
}

void sub_1423d36f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v11, v12;
    uint32_t v3, v7, v9, v13;
    void *v4, *v8, *v10, *v14;

    v1 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24;
    v2 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v1 << 5) + 8) + ((uint64_t)*(uint32_u *)(v1 + 4) << 6);
    v3 = *(uint32_u *)(v2 + 4);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v2 + 8);
        v5 = (uint64_t)v3 << 4;
        v6 = 0;
        v7 = 0;
        do {
            if (*(uint32_u *)(v4 + v6) == a2) {
                *(uint32_u *)(v1 + 12) = v7;
                v8 = (void *)(v1 + 20);
                *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xf9) | 2;
                return;
            }
            v6 = v6 + 16;
            v7 = v7 + 1;
        } while (v5 != v6);
    }
    v9 = *(uint32_u *)(v2 + 20);
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)(v2 + 24);
    v11 = (uint64_t)v9 << 5;
    v12 = 0;
    v13 = 0;
    while (*(uint32_u *)(v10 + v12) != a2) {
        v12 = v12 + 32;
        if (v11 == v12) {
            return;
        }
        v13 = v13 + 1;
    }
    *(uint32_u *)(v1 + 12) = v13;
    v14 = (void *)(v1 + 20);
    *(uint8_t *)v14 = *(uint8_t *)v14 | 6;
    return;
}

void sub_1423d3790(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v7;
    uint32_t v2;
    void *v3, *v4, *v8, *v9;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)a1 << 5) + 8) + ((uint64_t)a2 << 6);
    v2 = *(uint32_u *)(v1 + 36);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 40);
        v4 = *(ptr_u *)&g_1475289b0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        do {
            v7 = v6 + 4;
            v8 = v4 + (uint64_t)*(uint32_u *)(v3 + v6) * 24;
            *(uint32_u *)(v8 + 12) = a3;
            v9 = v8 + 20;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 6;
            v6 = v7;
        } while (v5 != v6);
    }
    *(uint8_t *)(v1 + 56) = 1;
    *(uint32_u *)(v1 + 52) = a3;
    return;
}
