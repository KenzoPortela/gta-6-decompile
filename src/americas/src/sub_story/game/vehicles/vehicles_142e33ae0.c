#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e33ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/peds/peds_141a04f50.h"
#include "americas/src/sub_story/game/camera/camera_141c9d520.h"
#include "americas/src/sub_story/game/network/network_141df0d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d11f00.h"

void sub_142e33ae0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v21, v25, v26, v27, v28, v29, v30,
        v31, v34, v37, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v51, v52, v53, v55, v57, v59,
        v61;
    bool v3, v58, v63, v67;
    void *v9, *v13, *v16, *v22, *v23, *v24, *v32, *v35, *v38, *v50;
    uint128_t v10, v14, v36;
    struct s_142e33ae0_32 *v20;
    uint8_t v33;
    uint64_t v44, v54, v56;
    uint64_t v60, v62, v64, v65, v66;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680;
            if (v4 == 0) {
                sub_140465670(&g_147c73a38); return;
            }
            v5 = v4 - 1;
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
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
                        if (*(uint32_u *)(v16 + (v18 << 4)) != a2) goto continue_142e33c69;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            sub_140465670(&g_147c73a38); return;
                        }
                        v20 = *(ptr_u *)(v9 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                        v21 = v20->f0xb4_32;
                        if (v21 == v20->f0xb0_32) {
                            sub_140465670(&g_147c73a38); return;
                        }
                        if ((a3 & 0x20) != 0) {
                            if ((uint8_t)sub_141a05360(v20) == 0) {
                                v20->f0x79c1_8 = v20->f0x79c1_8 | 1;
                            }
                        }
                        v20->f0xb4_32 = v21 + 1;
                        v22 = (void *)v20 + (uint64_t)v21 * 112;
                        v23 = v22 + 192;
                        *(uint32_u *)v23 = 0x1ffff;
                        v24 = v22 + 196;
                        *(uint16_u *)v24 = 0;
                        *(uint64_u *)(v22 + 224) = 4;
                        *(uint64_u *)(v22 + 264) = 4;
                        sub_142e33ed0(v23);
                        *(uint32_u *)v23 = *(uint32_u *)a1;
                        *(uint8_t *)v24 = *(uint8_t *)v24 | a3;
                        for (;;) {
                            v25 = *(uint32_u *)&g_147c36690;
                            if (__builtin_expect(!!(v25 == 0), 0)) {
                                v26 = 0;
                            } else {
                                v27 = *(uint32_u *)a1;
                                v28 = v25 - 1;
                                v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                                v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                                v31 = (v30 >> 16) ^ v30;
                                v32 = *(ptr_u *)&g_147c36698;
                                v33 = (uint8_t)v31 & 0x7f;
                                v34 = (v31 >> 7) & v28;
                                for (;;) {
                                    v35 = v32 + (uint64_t)v34 * 272;
                                    v36 = *(uint128_t *)v35;
                                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v37 != 0), 0)) {
                                        v38 = v35 + 16;
                                        v39 = (uint16_t)v37;
                                        for (;;) {
                                            v40 = ctz32(v39);
                                            if (*(uint32_u *)(v38 + (v40 << 4)) == v27) {
                                                v41 = v25 << 4;
                                                v42 = v40 | (v34 << 4);
                                                if (v42 == v41) {
                                                    v20->f0x79c0_8 = v20->f0x79c0_8 | 3;
                                                    sub_140465670(&g_147c73a38); return;
                                                }
                                                v43 = v41 - 1;
                                                v44 = v42;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)((uint32_t)v44 >> 4) * 272 + ((uint32_t)v44 & 0xf)))) {
                                                        v20->f0x79c0_8 = v20->f0x79c0_8 | 3;
                                                        sub_140465670(&g_147c73a38); return;
                                                    }
                                                    if (v43 != (uint32_t)v44) {
                                                        v44 = (uint32_t)(v44 + 1);
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v20->f0x79c0_8 = v20->f0x79c0_8 | 3;
                                                sub_140465670(&g_147c73a38); return;
                                            }
                                            v45 = (v39 - 1) & v39;
                                            if (v45 == 0) break;
                                            v39 = v45;
                                        }
                                    }
                                    v46 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                    if (v46 != 0) break;
                                    v34 = (v34 + 1) & v28;
                                }
                                v47 = *(uint32_u *)&g_147c36694;
                                if (__builtin_expect(!!(v47 != v25 * 1392 / 100), 1)) {
                                    v48 = ctz32(v46);
                                    *(uint8_t *)(v35 + v48) = v33;
                                    *(uint32_u *)&g_147c36694 = *(uint32_u *)&g_147c36694 + 1;
                                    v49 = (v34 << 4) | v48;
                                    v50 = *(ptr_u *)&g_147c36698;
                                    v51 = *(uint32_u *)&g_147c36690 << 4;
                                    if (v49 == v51) {
                                        v52 = v49;
                                    } else {
                                        v52 = v49;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) break;
                                            v53 = v52 + 1;
                                            if (v51 == v53) {
                                                v52 = v51;
                                                break;
                                            }
                                            v52 = v53;
                                        }
                                    }
                                    v54 = ((v52 & 0xf) << 4) + ((uint64_t)v50 + (uint64_t)(v52 >> 4) * 272);
                                    *(uint32_u *)(v54 + 16) = *(uint32_u *)a1;
                                    *(ptr_u *)(v54 + 24) = v20;
                                    break;
                                }
                                v26 = v47;
                            }
                            sub_145d11f00(v26 << 1);
                        }
                        v20->f0x79c0_8 = v20->f0x79c0_8 | 3;
                        sub_140465670(&g_147c73a38); return;
                    continue_142e33c69:
                        v55 = (v17 - 1) & v17;
                        v17 = v55;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_147c73a38); return;
        }
        v56 = v1;
        v57 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 0x10000);
        v58 = v1 == v57;
        if (v1 != v57) {
            v1 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
        if (v59 != 0) {
            v60 = *(uint64_u *)&g_147c73a48;
            v61 = v59;
            for (;;) {
                if (__builtin_expect(!!(v60 < 4294967296), 0)) {
                    pause();
                    v60 = *(uint64_u *)&g_147c73a48;
                } else {
                    v62 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                    v63 = v60 == v62;
                    v64 = v63 ? v60 : v62;
                    if (v60 == v64) goto L_b17;
                    v60 = v64;
                }
                if (v61 == 1) break;
                v61 = v61 - 1;
            }
        }
        v65 = *(uint64_u *)&g_147c73a48;
        do {
            local_48 = v65;
            for (; v65 <= 4294967295; v65 = local_48) {
                if ((uint8_t)sub_140006180(&g_147c73a48, 1, &local_48) != 0) goto L_b17;
            }
            v66 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
            v67 = v65 == v66;
            v65 = v67 ? v65 : v66;
        } while (local_48 != (uint64_t)v65);
    L_b17:
        v1 = v56;
    }
}

void sub_142e33ed0(struct s_142e33ed0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_16 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 4;
    a1->f0x48_64 = 4;
    a1->f0x60_64 = 0x7f7fffff7f7fffff;
    return;
}
