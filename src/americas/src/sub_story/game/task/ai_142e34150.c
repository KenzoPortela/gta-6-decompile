#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e34150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"

void sub_142e34150(void *a1)
{
    uint32_t v1, v2, v6, v7, v8, v10, v11, v12, v13, v14, v15, v18, v19, v22, v24, v25, v26, v28, v31,
        v32, v33, v34, v35, v36, v37, v40, v41, v42, v48, v50, v52, v54;
    bool v3, v51, v56, v60;
    struct s_142e34150_32 *v4;
    uint64_t v5, v30, v39, v45, v46, v49;
    void *v9, *v16, *v20, *v23, *v44;
    uint128_t v17, v21, v47;
    struct s_142e34150_33 *v27;
    struct s_142e34150_34 *v29;
    struct s_142e34150_35 *v38;
    uint16_t v43;
    int64_t v53, v55, v57, v58, v59;
    uint8_t local_a8[57];

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = v4->f0x0_64;
            v6 = v4->f0x8_32;
            v7 = ((uint64_t)a1 - v5) / v6;
            v8 = *(uint32_u *)&g_147c36690;
            if (v8 == 0) {
                sub_140323580(&g_147c73a38);
                return;
            }
            v9 = (void *)v4->f0x28_64;
            v10 = v7 & 0x1ffff;
            v11 = v8 - 1;
            v12 = (*(uint32_u *)(v9 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_147c36698;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & v11;
                v20 = v16 + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = v20 + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v23 + (v25 << 4)) != v12) goto continue_142e3430d;
                        v26 = (v19 << 4) | v25;
                        if (v26 == -1) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        v27 = *(ptr_u *)(v16 + (uint64_t)(v26 >> 4) * 272 + ((v25 & 0xf) << 4) + 24);
                        if (v27 == NULL) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        v28 = v27->f0x7c4_32;
                        if (v28 != 0) {
                            v29 = (void *)v27 + 2000;
                            v30 = 0;
                            do {
                                if (v29->f0x30_64 != (uint64_t)a1) goto continue_142e3437b;
                                v31 = v29->f0x3c_32;
                                if (((uint8_t)v31 & 2) != 0) break;
                                v29->f0x3c_32 = v31 | 2;
                                v32 = v27->f0x79c0_32;
                                v33 = v32 | 1;
                                v27->f0x79c0_32 = v33;
                                v27->f0x7a52_8 = 1;
                                if (v28 == 1) {
                                    v34 = v33;
                                } else if ((uint32_t)v30 == 1) {
                                    if ((v27->f0x80c_8 & 2) != 0) {
                                        v35 = v32 | 0x40001;
                                        v27->f0x79c0_32 = v35;
                                        v34 = v35;
                                    } else {
                                        v34 = v33;
                                    }
                                } else if ((uint32_t)v30 != 0 || (v27->f0x87c_8 & 2) == 0) {
                                    v34 = v33;
                                } else {
                                    v36 = v32 | 0x40001;
                                    v27->f0x79c0_32 = v36;
                                    v34 = v36;
                                }
                                if ((v31 >> 10) & 1) {
                                    v27->f0x79c0_32 = v34 | 0x80000;
                                }
                                v37 = v27->f0xb4_32;
                                if (v37 == 0) break;
                                v38 = (void *)v27 + 192;
                                v39 = (uint64_t)v37 * 112;
                                for (;;) {
                                    v40 = v38->f0x0_32;
                                    if (v40 == 0x1ffff) goto continue_142e34448;
                                    v41 = v40 & 0x1ffff;
                                    v42 = *(uint32_u *)(v9 + ((uint64_t)v41 << 2));
                                    if ((~v42 & v4->f0x30_32) == 0 && (v42 & 0x7fe0000) == (v40 & 0xfffe0000) && v41 * v6 + v5 == (uint64_t)a1) {
                                        v38->f0x5_8 = v38->f0x5_8 | 1;
                                        goto break_142e34467;
                                    }
                                continue_142e34448:
                                    if (v39 == 112) goto break_142e34467;
                                    v38 = (void *)v38 + 112;
                                    v39 = v39 - 112;
                                }
                            continue_142e3437b:
                                v30 = v30 + 1;
                                v29 = (void *)v29 + 112;
                            } while (v28 != v30);
                        }
                    break_142e34467:
                        if (v27->f0x7a50_8 != 1) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        if (v27->f0x7a51_8 != 0) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        v43 = v27->f0x7a08_16;
                        if (v43 != 0) {
                            v44 = (void *)v27->f0x7a00_64;
                            v45 = (uint32_t)v43 << 5;
                            v46 = 0;
                            do {
                                sub_1411538f0(local_a8);
                                *(uint8_t *)&local_a8[52] = 1;
                                v47 = *(uint128_t *)(v44 + v46);
                                *(uint128_t *)&local_a8[16] = v_fadd32x4(v47, u128(0xc1200000c1200000, 0xc1200000c1200000));
                                *(uint128_t *)&local_a8[32] = v_fadd32x4(v47, u128(0x4120000041200000, 0x4120000041200000));
                                *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[56] | 0x40;
                                sub_141a0ea10(&g_14ab5ce68, local_a8);
                                sub_141153750(local_a8);
                                v46 = v46 + 32;
                            } while (v45 != v46);
                        }
                        v27->f0x7a51_8 = 1;
                        sub_140323580(&g_147c73a38);
                        return;
                    continue_142e3430d:
                        v48 = (v24 - 1) & v24;
                        v24 = v48;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            sub_140323580(&g_147c73a38);
            return;
        }
        v49 = v1;
        v50 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 256);
        v51 = v1 == v50;
        if (v1 != v50) {
            v1 = v51 ? v49 : (uint64_t)v50;
            continue;
        }
        v52 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v53 = *(uint64_u *)&g_147c73a40;
        v54 = v52;
        while (v54 != 0) {
            if (v53 < 4294967296) {
                pause();
                v53 = *(uint64_u *)&g_147c73a40;
            } else {
                v55 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v56 = v53 == v55;
                v57 = v56 ? v53 : v55;
                if (v53 == v57) {
                    v1 = v49;
                    goto continue_b1;
                }
                v53 = v57;
            }
            v54 = v54 - 1;
        }
        v58 = *(uint64_u *)&g_147c73a40;
        do {
            *(uint64_u *)local_a8 = v58;
            for (; v58 <= 4294967295; v58 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, local_a8) != 0) {
                    v1 = v49;
                    goto continue_b1;
                }
            }
            v59 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
            v60 = v58 == v59;
            v58 = v60 ? v58 : v59;
        } while (*(uint64_u *)local_a8 != (uint64_t)v58);
        v1 = v49;
    }
}
