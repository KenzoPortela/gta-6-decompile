#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a4b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/animation/animation_1418e9dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14300a400.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d98e0.h"

void sub_14300a4b0(uint64_t a1, void *a2)
{
    sub_14300a4c0(a2); return;
}

void sub_14300a4c0(void *a1)
{
    struct s_144079490_0 *v1;
    uint32_t v2, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v28, v29, v30, v33, v42, v43, v51,
        v55, v56, v57, v58, v60, v62, v63, v64, v66, v68, v69;
    struct s_14300a4c0_32 *v3, *v5;
    uint64_t v4, v6, v7, v24, v25, v32, v34, v35, v36, v37, v44, v52, v53;
    void *v8, *v14, *v17, *v26, *v38, *v40, *v45, *v46, *v47, *v49, *v50, *v59, *v61, *v65, *v67;
    uint128_t v11, v15, v27, v41;
    struct s_14300a4c0_33 *v31;
    struct s_14300a400_0 *v39;
    struct s_14300a400_0 *v48;
    struct s_14300a400_0 *v54;
    uint8_t local_88[72];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_1457d9890(v1, a1, local_88);
    v2 = *(uint32_u *)&local_88[32];
    v3 = *(ptr_u *)&local_88[40];
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (v5->f0x0_32 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b45;
            v5 = (void *)v5 + 40;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = *(uint32_u *)&g_147f027c8;
        v7 = v6;
        for (;;) {
            if ((uint32_t)v6 == 0) {
                v6 = 0;
            } else {
                v8 = *(ptr_u *)&g_147f027d0;
                v9 = v6 - 1;
                v10 = *(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v4 * 40);
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v9;
                    v14 = v8 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v17 + (v19 << 4)) != v10) goto continue_14300a5a0;
                            v20 = (v13 << 4) | v19;
                            if (v20 == -1) goto break_b40;
                            v21 = v20 >> 4;
                            v22 = v21;
                            v23 = v19 & 0xf;
                            for (;;) {
                                v24 = v21;
                                v25 = v24 * 272;
                                v26 = v8 + v25;
                                v27 = *(uint128_t *)v26;
                                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                v29 = v28 == 0 ? 16 : ctz32(v28);
                                if (v21 != v22) {
                                    if (v29 == 0) break;
                                    *(uint64_u *)&local_88[48] = v25;
                                    *(ptr_u *)&local_88[64] = v8;
                                    v30 = v7 + 0x1ffffff;
                                    *(ptr_u *)&local_88[56] = v26;
                                    v31 = v26 + 16;
                                    v32 = 0;
                                    for (;;) {
                                        v33 = (v31->f0x0_32 >> 7) & v30;
                                        if (v22 - v33 + (v22 < v33 ? (uint32_t)v7 : 0) <= v21 - v33 + (v21 < v33 ? (uint32_t)v7 : 0)) break;
                                        v32 = v32 + 1;
                                        if (v29 == v32) {
                                            v34 = v29;
                                            goto L_b35;
                                        }
                                        v31 = (void *)v31 + 16;
                                    }
                                    v35 = *(uint64_u *)&local_88[64] + (uint64_t)v22 * 272;
                                    v36 = v23;
                                    *(uint8_t *)(v36 + v35) = *(uint8_t *)(*(uint64_u *)&local_88[56] + v32);
                                    v37 = (v36 << 4) + v35;
                                    *(uint32_u *)(v37 + 16) = v31->f0x0_32;
                                    v38 = (void *)(v37 + 24);
                                    v39 = *(ptr_u *)v38;
                                    v40 = (void *)v31->f0x8_64;
                                    if (v39 != v40) {
                                        v31->f0x8_64 = 0;
                                        *(ptr_u *)v38 = v40;
                                        if (v39 != NULL) {
                                            sub_14300a400(v39);
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 56);
                                        }
                                    }
                                    v26 = (void *)(*(uint64_u *)&g_147f027d0 + *(uint64_u *)&local_88[48]);
                                    v41 = *(uint128_t *)v26;
                                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                    v34 = v42 == 0 ? 16 : ctz32(v42);
                                } else {
                                    v34 = v29;
                                    v32 = v23;
                                }
                                v43 = v34 - 1;
                                if (v43 != (uint32_t)v32) {
                                    v44 = (uint32_t)v32;
                                    *(uint8_t *)(v26 + v44) = *(uint8_t *)(v26 + v43);
                                    v45 = v26 + ((uint64_t)v43 << 4);
                                    v46 = v26 + (v44 << 4);
                                    *(uint32_u *)(v46 + 16) = *(uint32_u *)(v45 + 16);
                                    v47 = v46 + 24;
                                    v48 = *(ptr_u *)v47;
                                    v49 = v45 + 24;
                                    v50 = *(ptr_u *)v49;
                                    if (v48 != v50) {
                                        *(uint64_u *)v49 = 0;
                                        *(ptr_u *)v47 = v50;
                                        if (v48 != NULL) {
                                            sub_14300a400(v48);
                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 56);
                                        }
                                    }
                                    v22 = v24;
                                    v23 = v43;
                                } else {
                                    v22 = v24;
                                    v23 = v32;
                                }
                            L_b35:
                                v8 = *(ptr_u *)&g_147f027d0;
                                if ((uint32_t)v34 != 16) break;
                                v51 = *(uint32_u *)&g_147f027c8;
                                v21 = (v21 + 1) & (v51 - 1);
                                v7 = v51;
                            }
                            v52 = v23;
                            v53 = (uint64_t)v22 * 272 + (uint64_t)v8;
                            *(uint8_t *)(v52 + v53) = 128;
                            v54 = *(ptr_u *)((v52 << 4) + v53 + 24);
                            if (v54 != NULL) {
                                sub_14300a400(v54);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 56);
                            }
                            *(uint32_u *)&g_147f027cc = *(uint32_u *)&g_147f027cc - 1;
                            v6 = *(uint32_u *)&g_147f027c8;
                            v7 = v6;
                            goto break_b40;
                        continue_14300a5a0:
                            v55 = (v18 - 1) & v18;
                            v18 = v55;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
            for (;;) {
            break_b40:
                v56 = (uint32_t)v4 + 1;
                if (v56 >= v2) {
                    if (v56 == v2) {
                        v3 = *(ptr_u *)&local_88[40];
                        goto L_b45;
                    }
                    v4 = v56;
                } else {
                    if (*(uint32_u *)((void *)v3 + (uint64_t)v56 * 40) != 0) break;
                    v4 = v56;
                }
            }
            v4 = v56;
        }
    }
L_b45:
    v57 = *(uint32_u *)&local_88[36];
    if (v57 != 0) {
        v58 = v57;
        do {
            if (v3->f0x0_32 == 0) goto continue_b55;
            v3->f0x0_32 = 0;
            sub_1457d98e0((void *)v3 + 24);
            v59 = (void *)v3->f0x10_64;
            v60 = v3->f0xc_32;
            v61 = v59;
            v62 = v60;
            while (v62 != 0) {
                if (*(uint32_u *)v61 != 0) {
                    v63 = v62 - 1;
                    *(uint32_u *)v61 = 0;
                    v3->f0xc_32 = v63;
                    v62 = v63;
                }
                v61 = v61 + 8;
            }
            if (v59 != NULL) {
                sub_144d9c130(v59);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v64 = *(uint32_u *)&local_88[36] - 1;
            *(uint32_u *)&local_88[36] = v64;
            v58 = v64;
        continue_b55:
            v3 = (void *)v3 + 40;
        } while (v58 != 0);
        v3 = *(ptr_u *)&local_88[40];
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0;
    sub_1457d98e0(&local_88[16]);
    v65 = *(ptr_u *)&local_88[8];
    v66 = *(uint32_u *)&local_88[4];
    v67 = v65;
    v68 = v66;
    while (v68 != 0) {
        if (*(uint32_u *)v67 != 0) {
            v69 = v68 - 1;
            *(uint32_u *)v67 = 0;
            *(uint32_u *)&local_88[4] = v69;
            v68 = v69;
        }
        v67 = v67 + 8;
    }
    if (v65 != NULL) {
        sub_144d9c130(v65);
    }
    return;
}
