#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422a3910.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb59e0.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c66370.h"
#include "americas/src/sub_story/game/audio/audio_145c9b010.h"

int8_t sub_1422a3910(struct s_1422a3910_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27,
        v31, v48, v49, v53, v54;
    void *v2, *v9, *v12, *v24, *v42, *v43, *v45, *v46, *v47, *v51;
    uint64_t v6, v18, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50;
    uint8_t v7;
    uint128_t v10, v52;
    struct s_1422a3910_33 *v28;
    struct s_141eb59e0_1 *v30;
    uint64_t local_160;
    uint8_t local_158[8];

    local_160 = a2;
    for (;;) {
        v1 = a1->f0x8_32;
        v2 = (void *)a1->f0x10_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)(local_160 + 184);
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (v14 << 4)) != v6) goto continue_1422a39c4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            return 1;
                        }
                        v17 = v15 - 1;
                        v18 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v18 >> 4) * 272 + ((uint32_t)v18 & 0xf)))) {
                                return 1;
                            }
                            if (v17 != (uint32_t)v18) {
                                v18 = (uint32_t)(v18 + 1);
                            } else {
                                break;
                            }
                        }
                        return 1;
                    continue_1422a39c4:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0xc_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x10_64;
                v25 = a1->f0x8_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                v28 = (struct s_1422a3910_33 *)local_160;
                v29 = ((v26 & 0xf) << 4) + ((uint64_t)v24 + (uint64_t)(v26 >> 4) * 272);
                *(uint64_u *)(v29 + 16) = v28->f0xb8_64;
                *(uint8_t *)local_158 = 0;
                sub_141d08000(local_158, "%s.%s", v28, "zmt");
                v30 = (struct s_141eb59e0_1 *)sub_1422a3fb0(local_158);
                *(ptr_u *)(v29 + 24) = v30;
                if (v30 == NULL) break;
                sub_145c66370(*(uint64_u *)&g_149e24db8, v30);
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        sub_144fc9930(local_158, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_158);
        a1->f0x10_64 = v39;
        a1->f0x8_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = v42 + 16;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (void *)a1->f0x10_64;
                    v47 = v43 + (v44 << 4);
                    v48 = *(uint64_u *)v47;
                    v49 = a1->f0x8_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = v46 + v50 * 272;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                    *(uint128_u *)(v51 + (v54 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 272;
            } while ((uint64_t)v42 != v41);
        }
        sub_144fc9930(local_158, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_158);
    }
    return 1;
}

uint64_t sub_1422a3ca0(struct s_1422a3ca0_0 *a1, struct s_1422a3ca0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v27, v28, v29, v35,
        v36, v37, v38, v41, v46, v47;
    void *v2, *v10, *v13, *v31, *v33, *v39, *v44;
    uint64_t v5, v20, v21, v23, v24, v30, v32, v40, v42, v43, v48;
    uint128_t v7, v11, v34, v45;
    struct s_1422a3ca0_32 *v22;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = a2->f0xb8_64;
        v2 = (void *)a1->f0x10_64;
        v6 = v1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = (uint32_t)v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v2 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 4)) != v5) goto continue_1422a3d1e;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v17 = v1 << 4;
                    if (v16 == v17) {
                        v4 = v16;
                        v3 = v16;
                        goto L_b11;
                    }
                    v4 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v3 = v17;
                            goto L_b11;
                        }
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v18;
                    }
                continue_1422a3d1e:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v20 = (uint64_t)(v1 & 0xfffffff) * 272;
    v21 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v21 == v20) {
        return v20;
    }
    v22 = *(ptr_u *)(v2 + (v21 + 16) + 8);
    sub_1422f1e10(*(uint64_u *)&g_149e24db8, v22);
    if (v22 != NULL) {
        if (v22->f0x3a_16 != 0) {
            v23 = v22->f0x30_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        }
        if (v22->f0x22_16 != 0) {
            v24 = v22->f0x18_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 64);
    }
    if (v4 == v3) {
        v25 = v3 >> 4;
        v26 = v25;
        v27 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_1422a3de3;
            v28 = v4;
            v25 = v28 >> 4;
            v26 = v25;
            v27 = v28 & 0xf;
            goto L_b27;
        continue_1422a3de3:
            v29 = v4 + 1;
            v4 = v29;
        } while (v3 != v4);
        v25 = v3 >> 4;
        v26 = v25;
        v27 = v3 & 0xf;
    }
    for (;;) {
    L_b27:
        v30 = v25;
        v31 = (void *)a1->f0x10_64;
        v32 = v30 * 272;
        v33 = v31 + v32;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
        v36 = v35 == 0 ? 16 : ctz32(v35);
        if (v25 != v26) {
            if (v36 == 0) break;
            v37 = a1->f0x8_32;
            v38 = v37 - 1;
            v39 = v33 + 16;
            v40 = 0;
            while ((v41 = (*(uint32_u *)v39 >> 7) & v38, v26 - v41 + (v26 < v41 ? v37 : 0) > v25 - v41 + (v25 < v41 ? v37 : 0))) {
                v40 = v40 + 1;
                if (v36 == v40) {
                    v42 = v36;
                    goto L_b38;
                }
                v39 = v39 + 16;
            }
            v43 = v27;
            v44 = v31 + (uint64_t)v26 * 272;
            *(uint8_t *)(v44 + v43) = *(uint8_t *)(v33 + v40);
            *(uint128_u *)(v44 + (v43 << 4) + 16) = *(uint128_u *)v39;
            v33 = (void *)(a1->f0x10_64 + v32);
            v45 = *(uint128_t *)v33;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v42 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v42 = v36;
            v40 = v27;
        }
        v47 = v42 - 1;
        if (v47 != (uint32_t)v40) {
            v48 = (uint32_t)v40;
            *(uint8_t *)(v33 + v48) = *(uint8_t *)(v33 + v47);
            *(uint128_u *)(v33 + (v48 << 4) + 16) = *(uint128_u *)(v33 + ((uint64_t)v47 << 4) + 16);
            v26 = v30;
            v27 = v47;
        } else {
            v26 = v30;
            v27 = v40;
        }
    L_b38:
        if ((uint32_t)v42 != 16) {
            v31 = (void *)a1->f0x10_64;
            break;
        }
        v25 = (v25 + 1) & (a1->f0x8_32 - 1);
    }
    v20 = (uint64_t)v26 * 272 + (uint64_t)v31;
    *(uint8_t *)(v27 + v20) = 128;
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return v20;
}

void *sub_1422a3fb0(void *a1)
{
    void *v1;
    uint8_t local_c8[8];
    uint8_t local_c0[20];
    uint8_t local_a8[127];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_145c9b010(local_c0);
        *(uint8_t *)&local_c0[8] = *(uint8_t *)&local_c0[8] & 0xfb;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[120] = 0;
        *(uint32_u *)&local_a8[123] = 0;
        *(uint64_u *)&local_c0[12] = 0x100000001;
        sub_141621ae0(local_c0, local_c8, a1, local_a8);
        if (*(uint8_t *)&local_a8[120] == 0) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)local_a8;
        }
    }
    return v1;
}
