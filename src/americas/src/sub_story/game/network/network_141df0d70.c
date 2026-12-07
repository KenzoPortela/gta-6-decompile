#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df0d70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/camera/camera_141c9d520.h"
#include "americas/src/sub_story/game/scene/scene_141fe0020.h"
#include "americas/src/sub_story/game/network/network_145ecc8e0.h"
#include "americas/src/sub_story/game/network/network_145ecc8f0.h"

void sub_141df0d70(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v21, v22, v24, v26, v28, v29, v30,
        v31, v32, v34, v35, v38, v40, v41, v42, v43, v49, v50, v52, v53, v54, v55, v57, v58, v61, v63,
        v64, v65, v66, v67, v69, v71, v73;
    bool v3, v70, v75, v79;
    void *v9, *v13, *v16, *v23, *v27, *v36, *v39, *v45, *v51, *v59, *v62;
    uint128_t v10, v14, v33, v37, v48, v56, v60;
    struct s_141df0d70_32 *v20;
    uint64_t v25, v46, v47, v68;
    uint16_t v44;
    int64_t v72, v74, v76, v77, v78;
    uint8_t local_a8[57];

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680;
            if (v4 == 0) {
                sub_140465670(&g_147c73a38);
                return;
            }
            v5 = v4 - 1;
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_147c36688;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = v9 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (v18 << 4)) != a1) goto continue_141df0f02;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            sub_140465670(&g_147c73a38);
                            return;
                        }
                        v20 = *(ptr_u *)(v9 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                        sub_145ecc8e0(v20);
                        if (v20->f0xa8_8 != 0) {
                            sub_140465670(&g_147c73a38);
                            return;
                        }
                        v21 = v20->f0xb4_32;
                        if (v21 != 0) {
                            v22 = *(uint32_u *)&g_147c36690;
                            if (v22 != 0) {
                                v23 = (void *)v20 + 192;
                                v24 = v22;
                                v25 = 0;
                                v26 = v21;
                                for (;;) {
                                    if (v24 != 0) {
                                        v27 = *(ptr_u *)&g_147c36698;
                                        v28 = v24 - 1;
                                        v29 = *(uint32_u *)(v23 + v25 * 112);
                                        v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                                        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                                        v32 = (v31 >> 16) ^ v31;
                                        v33 = (uint8_t)v32 & 0x7f;
                                        v34 = v32 >> 7;
                                        for (;;) {
                                            v35 = v34 & v28;
                                            v36 = v27 + (uint64_t)v35 * 272;
                                            v37 = *(uint128_t *)v36;
                                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v38 != 0) {
                                                v39 = v36 + 16;
                                                v40 = (uint16_t)v38;
                                                do {
                                                    v41 = ctz32(v40);
                                                    if (*(uint32_u *)(v39 + (v41 << 4)) != v29) goto continue_141df1031;
                                                    v42 = v41 | (v35 << 4);
                                                    if (v42 == -1) goto break_b41;
                                                    sub_141c9d8e0(v42);
                                                    v26 = v20->f0xb4_32;
                                                    goto break_b41;
                                                continue_141df1031:
                                                    v43 = (v40 - 1) & v40;
                                                    v40 = v43;
                                                } while (v40 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                                            v34 = v35 + 1;
                                        }
                                    }
                                break_b41:
                                    v25 = v25 + 1;
                                    if (v25 >= v26) break;
                                    v24 = *(uint32_u *)&g_147c36690;
                                }
                            }
                        }
                        if (v20->f0x7a50_8 != 0) {
                            if (v20->f0x7a51_8 == 1) {
                                v44 = v20->f0x7a08_16;
                                if (v44 != 0) {
                                    v45 = (void *)v20->f0x7a00_64;
                                    v46 = (uint32_t)v44 << 5;
                                    v47 = 0;
                                    do {
                                        sub_1411538f0(local_a8);
                                        *(uint8_t *)&local_a8[52] = 1;
                                        v48 = *(uint128_t *)(v45 + v47);
                                        *(uint128_t *)&local_a8[16] = v_fadd32x4(v48, u128(0xc1200000c1200000, 0xc1200000c1200000));
                                        *(uint128_t *)&local_a8[32] = v_fadd32x4(v48, u128(0x4120000041200000, 0x4120000041200000));
                                        *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[56] | 0x40;
                                        *(uint8_t *)&local_a8[53] = 1;
                                        sub_141a0ea10(&g_14ab5ce68, local_a8);
                                        sub_141153750(local_a8);
                                        v47 = v47 + 32;
                                    } while (v46 != v47);
                                }
                            }
                        }
                        v49 = *(uint32_u *)&g_147c36680;
                        if (v49 == 0) {
                            sub_141fe0020(v20);
                            sub_140465670(&g_147c73a38);
                            return;
                        }
                        v50 = v20->f0xa4_32;
                        v51 = *(ptr_u *)&g_147c36688;
                        v52 = v49 - 1;
                        v53 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                        v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                        v55 = (v54 >> 16) ^ v54;
                        v56 = (uint8_t)v55 & 0x7f;
                        v57 = v55 >> 7;
                        for (;;) {
                            v58 = v57 & v52;
                            v59 = v51 + (uint64_t)v58 * 272;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v61 != 0) {
                                v62 = v59 + 16;
                                v63 = (uint16_t)v61;
                                do {
                                    v64 = ctz32(v63);
                                    if (*(uint32_u *)(v62 + (v64 << 4)) != v50) goto continue_141df11a8;
                                    v65 = v64 | (v58 << 4);
                                    if (v65 == -1) {
                                        sub_141fe0020(v20);
                                        sub_140465670(&g_147c73a38);
                                        return;
                                    }
                                    sub_145ecc8f0(v65);
                                    sub_141fe0020(v20);
                                    sub_140465670(&g_147c73a38);
                                    return;
                                continue_141df11a8:
                                    v66 = (v63 - 1) & v63;
                                    v63 = v66;
                                } while (v63 != 0);
                            }
                            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                                sub_141fe0020(v20);
                                sub_140465670(&g_147c73a38);
                                return;
                            }
                            v57 = v58 + 1;
                        }
                    continue_141df0f02:
                        v67 = (v17 - 1) & v17;
                        v17 = v67;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_147c73a38);
            return;
        }
        v68 = v1;
        v69 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 0x10000);
        v70 = v1 == v69;
        if (v1 != v69) {
            v1 = v70 ? v68 : (uint64_t)v69;
            continue;
        }
        v71 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
        v72 = *(uint64_u *)&g_147c73a48;
        v73 = v71;
        while (v73 != 0) {
            if (v72 < 4294967296) {
                pause();
                v72 = *(uint64_u *)&g_147c73a48;
            } else {
                v74 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                v75 = v72 == v74;
                v76 = v75 ? v72 : v74;
                if (v72 == v76) {
                    v1 = v68;
                    goto continue_b1;
                }
                v72 = v76;
            }
            v73 = v73 - 1;
        }
        v77 = *(uint64_u *)&g_147c73a48;
        do {
            *(uint64_u *)local_a8 = v77;
            for (; v77 <= 4294967295; v77 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_147c73a48, 1, local_a8) != 0) {
                    v1 = v68;
                    goto continue_b1;
                }
            }
            v78 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
            v79 = v77 == v78;
            v77 = v79 ? v77 : v78;
        } while (*(uint64_u *)local_a8 != (uint64_t)v77);
        v1 = v68;
    }
}
