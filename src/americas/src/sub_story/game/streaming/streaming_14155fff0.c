#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14155fff0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/network/network_144045590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_14155fff0(struct s_14155fff0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v9, *v12, *v21, *v28, *v31, *v34, *v57, *v58, *v61, *v63, *v66;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v27, v29, v30,
        v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v59, v60, v62;
    uint64_t v4, v20, v44, v45, v55, v56, v64, v65;
    uint128_t v6, v10, v32;
    uint8_t v26;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a5;
    sub_140004b40(a1);
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x28_64;
    } else {
        v4 = *(uint64_u *)v1;
        v3 = (void *)a1->f0x28_64;
        v5 = v2 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = (uint32_t)v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 112) != v4) goto continue_141560085;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) goto break_b7;
                    v16 = v2 << 4;
                    if (v15 == v16) {
                        v17 = v15;
                        goto L_b8;
                    }
                    v17 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v17 >> 4) * 1808 + (v17 & 0xf)))) goto L_b8;
                        v18 = v17 + 1;
                        if (v16 == v18) {
                            v17 = v16;
                            goto L_b8;
                        }
                        v17 = v18;
                    }
                continue_141560085:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b7:
    v17 = v2 << 4;
L_b8:
    v20 = (v17 & 0xf) * 112 + (uint64_t)(v17 >> 4) * 1808;
    if (v20 == (uint64_t)(v2 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    v21 = v3 + v20;
    local_68 = (uint64_t)v1;
    local_6c = a4;
    local_60 = (uint64_t)v21 + 16;
    local_70 = a3;
    v22 = (a3 >> 16) * 0x85ebca6b;
    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
    v24 = (v23 >> 16) ^ v23;
    v25 = v24 >> 7;
    v26 = (uint8_t)v24 & 0x7f;
    for (;;) {
        v27 = a1->f0x40_32;
        if (v27 != 0) {
            v28 = (void *)a1->f0x48_64;
            v29 = v27 - 1;
            v30 = v25 & v29;
            for (;;) {
                v31 = v28 + (uint64_t)v30 * 400;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = v31 + 16;
                    v35 = (uint16_t)v33;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint16_u *)(v34 + (uint64_t)v36 * 24) != (uint16_t)(a3 >> 16)) goto continue_1415602fc;
                        v37 = v27 << 4;
                        v38 = v36 | (v30 << 4);
                        if (v38 == v37) {
                            v39 = v37;
                            v40 = a3;
                            v41 = a4;
                        } else {
                            v41 = a4;
                            v40 = a3;
                            v42 = v38;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) {
                                    v39 = v42;
                                    goto L_b19;
                                }
                                v43 = v42 + 1;
                                v42 = v43;
                            } while (v37 != v42);
                            v39 = v37;
                        }
                    L_b19:
                        v44 = v39 >> 4;
                        v45 = v39 & 0xf;
                        goto break_b20;
                    continue_1415602fc:
                        v46 = (v35 - 1) & v35;
                        v35 = v46;
                    } while (v35 != 0);
                }
                v47 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v47 != 0) break;
                v30 = (v30 + 1) & v29;
            }
            v48 = a1->f0x44_32;
            if (v48 == v27 * 1392 / 100) {
                v49 = v48;
                goto continue_b44;
            }
            v50 = ctz32(v47);
            *(uint8_t *)(v31 + v50) = v26;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v51 = (v30 << 4) | v50;
            v28 = (void *)a1->f0x48_64;
            v52 = a1->f0x40_32 << 4;
            if (v51 == v52) {
                v53 = v51;
            } else {
                v53 = v51;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v53 >> 4) * 400 + (v53 & 0xf)))) break;
                    v54 = v53 + 1;
                    if (v52 == v54) {
                        v53 = v52;
                        break;
                    }
                    v53 = v54;
                }
            }
            v45 = v53 & 0xf;
            v44 = v53 >> 4;
            v55 = v44 * 400 + (uint64_t)v28 + v45 * 24;
            *(uint16_u *)(v55 + 16) = (uint16_t)(a3 >> 16);
            *(uint128_u *)(v55 + 24) = 0;
            v40 = a3;
            v41 = a4;
            break;
        }
        v49 = 0;
    continue_b44:
        sub_141560620((void *)a1 + 64, v49 << 1);
    }
break_b20:
    v56 = v44 * 400 + (uint64_t)v28 + v45 * 24;
    v57 = (void *)(v56 + 24);
    v58 = (void *)(v56 + 28);
    v59 = *(uint32_u *)v58;
    if (v59 == *(uint32_u *)v57) {
        v60 = (v59 > 1 ? v59 >> 1 : 1) + v59;
        v61 = (void *)sub_144d9c140(8, (uint64_t)v60 << 4);
        v62 = *(uint32_u *)v58;
        if (v62 != 0) {
            memcpy(v61, *(uint64_u *)(v56 + 32), (uint64_t)v62 << 4);
        }
        v63 = (void *)(v56 + 32);
        v64 = *(uint64_u *)v63;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
        *(ptr_u *)v63 = v61;
        *(uint32_u *)v57 = v60;
        v65 = *(uint32_u *)v58;
    } else {
        v65 = v59;
        v61 = *(ptr_u *)(v56 + 32);
    }
    *(uint32_u *)v58 = v65 + 1;
    v66 = v61 + ((uint64_t)(uint32_t)v65 << 4);
    *(uint64_u *)v66 = *(uint64_u *)v1;
    *(uint32_u *)(v66 + 8) = v40;
    *(uint32_u *)(v66 + 12) = v41;
    ((fn_t)*(uint64_u *)(v21 + 104))(((uint64_t)v21 + 39) & 0xfffffffffffffff0, a2, v66);
    sub_144d9dab0(a1); return;
}

void sub_141560420(void *a1, void *a2, struct s_141560430_2 *a3)
{
    sub_141560430(*(uint64_u *)a1, a2, a3); return;
}

void sub_141560430(void *a1, void *a2, struct s_141560430_2 *a3)
{
    uint32_t v1;
    struct s_141560430_32 *v2;
    uint64_t v3, v4;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    sub_144d9ede0(&local_3c, a3->f0xc_32);
    v1 = local_3c;
    v2 = (struct s_141560430_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v1);
    sub_144da2470(v2->f0x8_32, v2->f0xc_32, &local_40, v1);
    v3 = VCALL(a2, 86)(a2, a3->f0x8_32, &local_40);
    v4 = VCALL(a2, 87)(a2, a3->f0x8_32);
    if ((void *)v2 == &g_14ab42e88) {
        local_38 = v4;
        sub_1415605a0(a1 + 9456, (void *)a3 + 8, &local_38, &local_40);
    } else if ((void *)v2 == &g_14abcc4b8) {
        sub_141560520(a1 + 9456, (void *)a3 + 8, (uint32_t)v3, local_40); return;
    }
    return;
}

void sub_141560520(struct s_141560520_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v4;
    struct s_141560520_32 *v3;
    uint32_t local_2c;

    v1 = (void *)a1 + 72;
    local_2c = a3;
    sub_140c75480(v1);
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(a3 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == a3) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v4 = *(uint32_u *)a2;
    *(uint64_u *)sub_144045780((void *)a1 + 24, &local_2c) = ((uint64_t)a4 << 32) | v4;
    sub_144e9b630(v1); return;
}

void sub_1415605a0(struct s_1415605a0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1415605a0_32 *v4;

    v1 = (void *)a1 + 48;
    sub_140c75480(v1);
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = *(uint64_u *)a3;
        v4 = *(ptr_u *)(a1->f0x0_64 + ((v3 % v2) << 3));
        for (; v4 != NULL; v4 = v4->f0x10_64) {
            if (v3 == v4->f0x0_64) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v5 = *(uint32_u *)a2;
    v6 = *(uint32_u *)a4;
    *(uint64_u *)sub_144045590(a1, a3) = ((uint64_t)v6 << 32) | v5;
    sub_144e9b630(v1); return;
}

void sub_141560620(struct s_141560620_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v19, *v26, *v27, *v28, *v30, *v32, *v34;
    uint32_t v2, v3, v14, v15, v16, v17, v21, v23, v24, v29, v31;
    uint64_t v4, v5, v6, v7, v10, v18, v25, v33;
    uint128_t v20, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 24;
            v14 = a1->f0x0_32 - 1;
            v15 = (uint32_t)*(uint16_u *)v13 * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v12 + v18 * 400;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = v12 + v18 * 400;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            v26 = v19 + v25 * 24;
            *(uint16_u *)(v26 + 16) = *(uint16_u *)v13;
            v27 = v26 + 24;
            *(uint128_u *)v27 = 0;
            v28 = v13 + 12;
            v29 = *(uint32_u *)v28;
            v30 = v13 + 8;
            v31 = *(uint32_u *)v30;
            if (((v31 != 0) | (v29 == 0)) != 1) {
                sub_142779200(v27, v29);
                v32 = v26 + 32;
                memcpy(*(uint64_u *)v32, *(uint64_u *)(v13 + 16), (uint64_t)*(uint32_u *)v28 << 4);
                v33 = *(uint64_u *)v32;
                *(uint64_u *)v27 = *(uint64_u *)v30;
                *(uint64_u *)v30 = 0;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            } else {
                *(uint32_u *)v27 = v31;
                *(uint32_u *)(v26 + 28) = v29;
                *(uint32_u *)v28 = 0;
            }
            v34 = v26 + 32;
            *(uint64_u *)v34 = 0;
            *(uint64_u *)v34 = *(uint64_u *)(v13 + 16);
            *(uint8_t *)v11 = 128;
            *(uint128_u *)v30 = 0;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
