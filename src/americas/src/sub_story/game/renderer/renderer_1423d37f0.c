#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d37f0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"

void sub_1423d37f0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v25, v26, v28, v29, v30,
        v31, v32, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v53, v54,
        v57, v58, v59, v60, v61, v62, v63, v67, v68, v71;
    void *v2, *v11, *v27, *v36, *v46, *v55;
    uint128_t v8, v12, v33, v37, v52, v56;
    uint64_t v20, v21, v23, v24, v64, v65, v66, v70;
    struct s_1423d37f0_32 *v22;
    struct s_1423d37f0_33 *v69;

    v1 = *(uint32_u *)&g_1475289b8;
    v2 = *(ptr_u *)&g_1475289c0;
    if (v1 == 0) {
        v3 = v1 << 4;
    } else {
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v4 = v1 - 1;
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
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a2) goto continue_1423d3884;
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
                continue_1423d3884:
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
    if (v20 != (uint64_t)(v1 << 4) * 9) {
        v21 = *(uint64_u *)&g_1475289b0 + (uint64_t)*(uint32_u *)(v2 + (v20 + 16) + 4) * 24;
        v22 = (struct s_1423d37f0_32 *)(((uint64_t)*(uint32_u *)(v21 + 4) << 6) + *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v21 << 5) + 8));
        v23 = *(uint32_u *)(v21 + 12);
        if ((*(uint8_t *)(v21 + 20) & 6) != 2) {
            v24 = (v23 << 5) + v22->f0x18_64;
            v25 = *(uint32_u *)v24;
            *(uint32_u *)a1 = v25;
            return;
        }
    } else {
        v26 = *(uint32_u *)&g_1475289c8;
        v27 = *(ptr_u *)&g_1475289d0;
        if (v26 == 0) {
            v28 = v26 << 4;
        } else {
            v30 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v29 = v26 - 1;
            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
            v32 = (v31 >> 16) ^ v31;
            v33 = (uint8_t)v32 & 0x7f;
            v34 = v32 >> 7;
            for (;;) {
                v35 = v34 & v29;
                v36 = v27 + (uint64_t)v35 * 144;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) != a2) goto continue_1423d399f;
                        v41 = v40 | (v35 << 4);
                        if (v41 == -1) {
                            v28 = v26 << 4;
                            goto L_b33;
                        }
                        v42 = v26 << 4;
                        if (v41 == v42) {
                            v28 = v41;
                            goto L_b33;
                        }
                        v28 = v41;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) goto L_b33;
                            v43 = v28 + 1;
                            if (v42 == v43) {
                                v28 = v42;
                                goto L_b33;
                            }
                            v28 = v43;
                        }
                    continue_1423d399f:
                        v44 = (v39 - 1) & v39;
                        v39 = v44;
                    } while (v39 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
            v28 = v26 << 4;
        }
    L_b33:
        v45 = *(uint32_u *)&g_1475289d8;
        v46 = *(ptr_u *)&g_1475289e0;
        if (v45 == 0) {
            v47 = v45 << 4;
        } else {
            v48 = v45 - 1;
            v49 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
            v51 = (v50 >> 16) ^ v50;
            v52 = (uint8_t)v51 & 0x7f;
            v53 = v51 >> 7;
            for (;;) {
                v54 = v53 & v48;
                v55 = v46 + (uint64_t)v54 * 144;
                v56 = *(uint128_t *)v55;
                v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v57 != 0) {
                    v58 = (uint16_t)v57;
                    do {
                        v59 = ctz32(v58);
                        if (*(uint32_u *)(v55 + ((uint64_t)v59 << 3) + 16) != a2) goto continue_1423d3adb;
                        v60 = v59 | (v54 << 4);
                        if (v60 == -1) {
                            v47 = v45 << 4;
                            goto L_b48;
                        }
                        v61 = v45 << 4;
                        if (v60 == v61) {
                            v47 = v60;
                            goto L_b48;
                        }
                        v47 = v60;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v47 >> 4) * 144 + (v47 & 0xf)))) goto L_b48;
                            v62 = v47 + 1;
                            if (v61 == v62) {
                                v47 = v61;
                                goto L_b48;
                            }
                            v47 = v62;
                        }
                    continue_1423d3adb:
                        v63 = (v58 - 1) & v58;
                        v58 = v63;
                    } while (v58 != 0);
                }
                if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                v53 = v54 + 1;
            }
            v47 = v45 << 4;
        }
    L_b48:
        v64 = (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3);
        if (v64 != (uint64_t)(v26 << 4) * 9) {
            v65 = (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3);
            if (v65 != (uint64_t)(v45 << 4) * 9) {
                v66 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)(v27 + (v64 + 16) + 4) << 5) + 8) + ((uint64_t)*(uint32_u *)(v46 + (v65 + 16) + 4) << 6);
                if (*(uint32_u *)(v66 + 48) == a2) {
                    v67 = *(uint32_u *)(v66 + 52);
                    if (v67 == -1) {
                        v25 = 0xe4df46d5;
                        *(uint32_u *)a1 = v25;
                        return;
                    }
                    if (*(uint8_t *)(v66 + 56) != 1) {
                        v24 = ((uint64_t)v67 << 4) + *(uint64_u *)(v66 + 8);
                        v25 = *(uint32_u *)v24;
                        *(uint32_u *)a1 = v25;
                        return;
                    }
                    v24 = ((uint64_t)v67 << 5) + *(uint64_u *)(v66 + 24);
                    v25 = *(uint32_u *)v24;
                    *(uint32_u *)a1 = v25;
                    return;
                }
            }
        }
        v68 = *(uint32_u *)&g_14752899c;
        if (v68 == 0) {
            v25 = 0x922edf8c;
            *(uint32_u *)a1 = v25;
            return;
        }
        v69 = *(ptr_u *)&g_1475289a0;
        v70 = v68;
        while (v69->f0x10_32 != a2) {
            if (v70 == 1) {
                v25 = 0x922edf8c;
                *(uint32_u *)a1 = v25;
                return;
            }
            v69 = (void *)v69 + 32;
            v70 = v70 - 1;
        }
        v71 = v69->f0x14_32;
        if (v71 == -1) {
            v25 = 0xe4df46d5;
            *(uint32_u *)a1 = v25;
            return;
        }
        v22 = (struct s_1423d37f0_32 *)v69->f0x8_64;
        if (v69->f0x1c_8 == 1) {
            v23 = v71;
            v24 = (v23 << 5) + v22->f0x18_64;
            v25 = *(uint32_u *)v24;
            *(uint32_u *)a1 = v25;
            return;
        }
        v23 = v71;
    }
    v24 = (v23 << 4) + v22->f0x8_64;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)a1 = v25;
    return;
}
