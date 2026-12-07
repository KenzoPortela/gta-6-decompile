#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_141d2e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_144feae90(void)
{
    struct s_144feae90_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v47, v50, v51, v55, v56;
    uint64_t v3, v6, v43, v44, v48, v54;
    struct s_144feae90_33 *v5;
    bool v9;
    uint8_t v15, v57;
    void *v19, *v23, *v45, *v46, *v49, *v52, *v53;
    uint128_t v24;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint32_t local_80;
    uint8_t local_7c[12];
    uint64_t local_70;

    local_70 = (uint64_t)&g_14a024230;
    sub_145350ed0(&local_70, local_98);
    v1 = *(ptr_u *)local_98;
    v2 = *(uint32_u *)&local_98[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, local_7c);
        v4 = *(uint32_u *)local_7c;
        v5 = (struct s_144feae90_33 *)sub_144da24a0(&g_14a024230, v4);
        if ((v5->f0x25_8 & 0x20) != 0) {
            v6 = sub_144feb2b0(v5->f0x10_64, (uint8_t)v5->f0x20_32);
            if (v6 != 0) {
                sub_144feb2d0(&g_14a024230, &local_80, v6);
                v7 = local_80;
                v8 = v7 & 0x3fffff;
                v9 = v8 == 0x3fffff;
                v10 = v9 ? 0xffffffff : v8;
                v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v15 = (uint8_t)v13 & 0x7f;
                v14 = v13 >> 7;
                v16 = v4;
                v17 = v7;
                for (;;) {
                    v18 = *(uint32_u *)&g_147528c30;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = *(ptr_u *)&g_147528c38;
                        v20 = v14;
                        v21 = v18 - 1;
                        for (;;) {
                            v22 = v20 & v21;
                            v23 = v19 + (uint64_t)v22 * 400;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v25 != 0), 0)) {
                                local_9c = v16;
                                *(uint32_u *)&local_98[20] = v21;
                                local_9d = v8 != 0x3fffff;
                                *(ptr_u *)&local_7c[4] = v23 + 16;
                                v26 = (uint16_t)v25;
                                for (;;) {
                                    v27 = ctz32(v26);
                                    v28 = *(uint32_u *)(*(uint64_u *)&local_7c[4] + (uint64_t)v27 * 24) & 0x3fffff;
                                    if (__builtin_expect(!!((uint8_t)(v28 != 0x3fffff ? (uint32_t)((v8 == v28) & local_9d) : (uint32_t)v9) == 1), 1)) {
                                        v29 = v18 << 4;
                                        v30 = v27 | (v22 << 4);
                                        v31 = v30;
                                        while (v29 != v31) {
                                            v16 = local_9c;
                                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))), 1)) {
                                                v32 = v31;
                                                goto break_b23;
                                            }
                                            v33 = v31 + 1;
                                            v31 = v33;
                                        }
                                        v32 = v29;
                                        v16 = local_9c;
                                        goto break_b23;
                                    }
                                    v34 = (v26 - 1) & v26;
                                    v17 = v17;
                                    if (v34 == 0) {
                                        v16 = local_9c;
                                        v21 = *(uint32_u *)&local_98[20];
                                        break;
                                    }
                                    v26 = v34;
                                }
                            }
                            v35 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                            if (v35 != 0) break;
                            v20 = v22 + 1;
                        }
                        v36 = *(uint32_u *)&g_147528c34;
                        if (__builtin_expect(!!(v36 == v18 * 1392 / 100), 1)) {
                            v37 = v36;
                            goto continue_b36;
                        }
                        v38 = ctz32(v35);
                        v39 = v18 << 4;
                        *(uint8_t *)(v23 + v38) = v15;
                        v40 = (v22 << 4) | v38;
                        *(uint32_u *)&g_147528c34 = v36 + 1;
                        if (__builtin_expect(!!(v40 == v39), 1)) {
                            v32 = v39;
                        } else {
                            v41 = v40;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf)))), 1)) {
                                    v32 = v41;
                                    goto L_b19;
                                }
                                v42 = v41 + 1;
                                v41 = v42;
                            } while (v39 != v41);
                            v32 = v39;
                        }
                    L_b19:
                        v43 = (uint64_t)(v32 >> 4) * 400 + (uint64_t)v19 + (uint64_t)(v32 & 0xf) * 24;
                        *(uint32_u *)(v43 + 16) = v17;
                        *(uint128_u *)(v43 + 24) = 0;
                        break;
                    }
                    v37 = 0;
                continue_b36:
                    sub_144feb300(v37 << 1);
                }
            break_b23:
                v44 = (uint64_t)v19 + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v32 & 0xf) * 24;
                v45 = (void *)(v44 + 24);
                v46 = (void *)(v44 + 28);
                v47 = *(uint32_u *)v46;
                if (v47 != *(uint32_u *)v45) {
                    v48 = v47;
                    v49 = *(ptr_u *)(v44 + 32);
                } else {
                    v50 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                    v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                    v51 = *(uint32_u *)v46;
                    if (__builtin_expect(!!(v51 != 0), 0)) {
                        v52 = *(ptr_u *)(v44 + 32);
                        if (v51 != 1) {
                            memcpy(v49, v52, (uint64_t)v51 << 2);
                        } else {
                            *(uint32_u *)v49 = *(uint32_u *)v52;
                        }
                    }
                    v53 = (void *)(v44 + 32);
                    v54 = *(uint64_u *)v53;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    *(ptr_u *)v53 = v49;
                    *(uint32_u *)v45 = v50;
                    v48 = *(uint32_u *)v46;
                }
                *(uint32_u *)v46 = v48 + 1;
                *(uint32_u *)(v49 + ((uint64_t)(uint32_t)v48 << 2)) = v16;
            }
        }
        sub_144eaa760(local_98);
        v55 = *(uint32_u *)&local_98[8];
        v1 = *(ptr_u *)local_98;
        v56 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v55 != -1);
        if (v1 == NULL) {
            v57 = v56;
        } else {
            v57 = 1;
        }
        v3 = v55;
    } while (v57 != 0);
    return;
}

uint64_t sub_144feb2b0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        return sub_144da24a0(&g_14a024230, *(uint32_u *)a1);
    }
    return 0;
}

void sub_144feb2d0(struct s_144feb2d0_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = ((a1->f0xc_32 & 0x3f) << 22) | ((uint32_t)(((uint64_t)a3 - a1->f0x38_64) / a1->f0x40_32) & 0x3fffff);
    return;
}

void sub_144feb300(uint32_t a1)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v26, *v33, *v34, *v35, *v37, *v39, *v41;
    uint32_t v2, v19, v20, v21, v22, v23, v24, v28, v30, v31, v36, v38;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v25, v32, v40;
    uint128_t v27, v29;

    v1 = *(ptr_u *)&g_147528c38;
    v2 = *(uint32_u *)&g_147528c30;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    *(uint64_u *)&g_147528c38 = v10;
    *(uint32_u *)&g_147528c30 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b11;
            v17 = *(ptr_u *)&g_147528c38;
            v18 = v14 + v15 * 24;
            v19 = *(uint32_u *)v18 & 0x3fffff;
            v20 = v19 == 0x3fffff ? 0xffffffff : v19;
            v21 = *(uint32_u *)&g_147528c30 - 1;
            v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = (v24 >> 7) & v21;
            v26 = v17 + v25 * 400;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            if (v28 == 0) {
                for (;;) {
                    v25 = ((uint32_t)v25 + 1) & v21;
                    v26 = v17 + v25 * 400;
                    v29 = *(uint128_t *)v26;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) {
                        v31 = v30;
                        break;
                    }
                }
            } else {
                v31 = v28;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(v26 + v32) = (uint8_t)v24 & 0x7f;
            v33 = v26 + v32 * 24;
            *(uint32_u *)(v33 + 16) = *(uint32_u *)v18;
            v34 = v33 + 24;
            *(uint128_u *)v34 = 0;
            v35 = v18 + 12;
            v36 = *(uint32_u *)v35;
            v37 = v18 + 8;
            v38 = *(uint32_u *)v37;
            if (((v38 != 0) | (v36 == 0)) != 1) {
                sub_141f6e560(v34, v36);
                v39 = v33 + 32;
                memcpy(*(uint64_u *)v39, *(uint64_u *)(v18 + 16), (uint64_t)*(uint32_u *)v35 << 2);
                v40 = *(uint64_u *)v39;
                *(uint64_u *)v37 = 0;
                *(uint64_u *)v34 = *(uint64_u *)v37;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
            } else {
                *(uint32_u *)v34 = v38;
                *(uint32_u *)(v33 + 28) = v36;
                *(uint32_u *)v35 = 0;
            }
            v41 = v33 + 32;
            *(uint64_u *)v41 = 0;
            *(uint64_u *)v41 = *(uint64_u *)(v18 + 16);
            *(uint8_t *)v16 = 128;
            *(uint128_u *)v37 = 0;
        continue_b11:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 400;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
