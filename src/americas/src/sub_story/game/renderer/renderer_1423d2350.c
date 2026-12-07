#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d2350.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141616af0.h"
#include "americas/src/sub_story/game/network/network_141a44cc0.h"
#include "americas/src/sub_story/game/network/network_141a44d10.h"

uint64_t sub_1423d2350(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v23, v25, v26, v27, v28,
        v29, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v50, v51, v54,
        v55, v56, v57, v58, v59, v60, v63, v65;
    void *v2, *v11, *v33, *v43, *v52, *v66;
    uint128_t v8, v12, v30, v34, v49, v53;
    uint64_t v20, v21, v22, v24, v61, v62, v64, v67, v68, v69, v70, v71;

    v1 = *(uint32_u *)&g_1475289b8;
    v2 = *(ptr_u *)&g_1475289c0;
    if (v1 == 0) {
        v3 = v1 << 4;
    } else {
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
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
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a1) goto continue_1423d23df;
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
                continue_1423d23df:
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
    v20 = v3 & 0xf;
    v21 = (uint64_t)(v3 >> 4) * 144;
    v22 = v21 + (v20 << 3);
    if (v22 == (uint64_t)(v1 << 4) * 9) {
        v23 = *(uint32_u *)&g_1475289c8;
        v24 = *(uint64_u *)&g_1475289d0;
        if (v23 == 0) {
            v25 = v23 << 4;
        } else {
            v27 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v26 = v23 - 1;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = (v28 >> 16) ^ v28;
            v30 = (uint8_t)v29 & 0x7f;
            v31 = v29 >> 7;
            for (;;) {
                v32 = v31 & v26;
                v33 = (void *)(v24 + (uint64_t)v32 * 144);
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) != a1) goto continue_1423d24f5;
                        v38 = v37 | (v32 << 4);
                        if (v38 == -1) {
                            v25 = v23 << 4;
                            goto L_b32;
                        }
                        v39 = v23 << 4;
                        if (v38 == v39) {
                            v25 = v38;
                            goto L_b32;
                        }
                        v25 = v38;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v25 & 0xf) + ((uint64_t)(v25 >> 4) * 144 + v24)))) goto L_b32;
                            v40 = v25 + 1;
                            if (v39 == v40) {
                                v25 = v39;
                                goto L_b32;
                            }
                            v25 = v40;
                        }
                    continue_1423d24f5:
                        v41 = (v36 - 1) & v36;
                        v36 = v41;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
            v25 = v23 << 4;
        }
    L_b32:
        v42 = *(uint32_u *)&g_1475289d8;
        v43 = *(ptr_u *)&g_1475289e0;
        if (v42 == 0) {
            v44 = v42 << 4;
        } else {
            v45 = v42 - 1;
            v46 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
            v48 = (v47 >> 16) ^ v47;
            v49 = (uint8_t)v48 & 0x7f;
            v50 = v48 >> 7;
            for (;;) {
                v51 = v50 & v45;
                v52 = v43 + (uint64_t)v51 * 144;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = (uint16_t)v54;
                    do {
                        v56 = ctz32(v55);
                        if (*(uint32_u *)(v52 + ((uint64_t)v56 << 3) + 16) != a1) goto continue_1423d2624;
                        v57 = v56 | (v51 << 4);
                        if (v57 == -1) {
                            v44 = v42 << 4;
                            goto L_b47;
                        }
                        v58 = v42 << 4;
                        if (v57 == v58) {
                            v44 = v57;
                            goto L_b47;
                        }
                        v44 = v57;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v44 >> 4) * 144 + (v44 & 0xf)))) goto L_b47;
                            v59 = v44 + 1;
                            if (v58 == v59) {
                                v44 = v58;
                                goto L_b47;
                            }
                            v44 = v59;
                        }
                    continue_1423d2624:
                        v60 = (v55 - 1) & v55;
                        v55 = v60;
                    } while (v55 != 0);
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                v50 = v51 + 1;
            }
            v44 = v42 << 4;
        }
    L_b47:
        v61 = (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3);
        if (v61 != (uint64_t)(v23 << 4) * 9) {
            v62 = (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3);
            if (v62 != (uint64_t)(v42 << 4) * 9) {
                v63 = *(uint32_u *)(v24 + (v61 + 16) + 4);
                v64 = *(uint32_u *)(v43 + (v62 + 16) + 4);
                if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)v63 << 5) + 8) + (v64 << 6) + 48) == a1) {
                    return sub_141a44d10(v63, v64, 0xffffffff);
                }
                v24 = v63;
            }
        }
        v65 = *(uint32_u *)&g_14752899c;
        if (v65 == 0) {
            return v24;
        }
        v66 = (void *)(*(uint64_u *)&g_1475289a0 + 16);
        v24 = 0;
        while (*(uint32_u *)v66 != a1) {
            v24 = v24 + 1;
            if (v65 == v24) {
                return v24;
            }
            v66 = v66 + 32;
        }
        return sub_141a44cc0((uint32_t)v24, 0xffffffff);
    }
    v67 = v22 + 16;
    v68 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88)(*(uint64_u *)&g_147528a10, v20, v21, v22);
    v69 = (uint64_t)v2 + v67 + 4;
    sub_141616b50(*(uint32_u *)v69, (uint16_t)v68);
    v70 = *(uint32_u *)v69;
    v71 = *(uint64_u *)&g_1475289b0 + v70 * 24 + 20;
    *(uint8_t *)v71 = *(uint8_t *)v71 & 0xfd;
    return v70 * 3;
}
