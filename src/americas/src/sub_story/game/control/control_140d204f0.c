#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453447b0.h"

void sub_140d204f0(struct s_140d204f0_0 *a1)
{
    sub_140004b40(&g_14875e4d0);
    sub_140d20530(a1->f0x38_64, *(uint32_u *)&g_14875e514);
    sub_144d9dab0(&g_14875e4d0);
    sub_140d206b0(a1, __noarg, __noarg, __noarg); return;
}

void sub_140d20530(struct s_140d20530_0 *a1, int32_t a2)
{
    int32_t v1;
    struct s_140d20530_32 *v2, *v5, *v7;
    void *v3, *v6;
    uint32_t v4;
    bool v8;
    struct s_140d20530_0 *v9;
    uint64_t v10;
    struct s_140d20530_33 *v11;
    v256_t v12;
    uint8_t v13, v14;
    uint8_t local_48[32];

    if (a2 > -1) {
        v1 = a2;
    } else {
        v1 = a1->f0x10_32;
    }
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (v1 < 1) {
        return;
    }
    do {
        v2 = (struct s_140d20530_32 *)a1->f0x0_64;
        if (v2->f0x38_64 == 0) goto continue_b13;
        v3 = (void *)v2 + 56;
        v4 = 0;
        do {
            v5 = (struct s_140d20530_32 *)v2->f0x20_64;
            if ((uint64_t)v5 > (uint64_t)v2) {
                v6 = (void *)v5->f0x38_64;
                v7 = (struct s_140d20530_32 *)v5->f0x20_64;
                v8 = v6 != v2;
                if (v7 == NULL) {
                    v9 = a1;
                } else {
                    v9 = (void *)v7 + ((uint64_t)(v7->f0x38_64 == (uint64_t)v5) << 3) + 48;
                }
                v10 = (uint64_t)v8 << 3;
                v11 = *(ptr_u *)((void *)v5 + v10 + 48);
                v9->f0x0_64 = (uint64_t)v2;
                v11->f0x20_64 = (uint64_t)v2;
                v5->f0x20_64 = (uint64_t)v2;
                v2->f0x20_64 = (uint64_t)v7;
                v5->f0x30_64 = v2->f0x30_64;
                v5->f0x38_64 = *(uint64_u *)v3;
                *(ptr_u *)(v2->f0x30_64 + 32) = v5;
                *(ptr_u *)(*(uint64_u *)v3 + 32) = v5;
                *(ptr_u *)((void *)v2 + ((uint64_t)(v6 == v2) << 3) + 48) = v5;
                *(ptr_u *)((void *)v2 + v10 + 48) = v11;
                v12 = *(v256_u *)v5;
                *(v256_u *)local_48 = v12;
                *(v256_u *)v5 = *(v256_u *)v2;
                *(v256_u *)v2 = v12;
                v13 = v5->f0x28_8;
                v5->f0x28_8 = v2->f0x28_8;
                v2->f0x28_8 = v13;
                v14 = v5->f0x29_8;
                v5->f0x29_8 = v2->f0x29_8;
                v2->f0x29_8 = v14;
                v2 = v5;
            }
            v2 = *(ptr_u *)((void *)v2 + ((uint64_t)((a1->f0x14_32 >> ((uint8_t)v4 & 0x1f)) & 1) << 3) + 48);
            v3 = (void *)v2 + 56;
            v4 = (v4 + 1) & 0x1f;
        } while (v2->f0x38_64 != 0);
    continue_b13:
        sub_140d20680(a1, v2);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_140d20680(struct s_140d20680_0 *a1, struct s_1453446d0_1 *a2)
{
    struct s_1453447b0_1 *v1;

    v1 = (struct s_1453447b0_1 *)sub_1453446d0(a1, a2);
    if (v1 != NULL) {
        v1 = (struct s_1453447b0_1 *)a1->f0x0_64;
    }
    sub_1453447b0(a1, v1, a2); return;
}

void sub_140d206b0(struct s_140d206b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v32;
    void *v2, *v8, *v9, *v18, *v19, *v27, *v29, *v30, *v39, *v40, *v55, *v56, *v58, *v59;
    uint64_t v3, v4, v6, v15, v20, v21, v22, v23, v24, v26, v33, v34, v36, v38, v45, v46, v48, v50, v51,
        v52, v54;
    int64_t v5, v35;
    struct s_140d206b0_0 *v7, *v25, *v37, *v53;
    uint32_t v10, v12, v13, v14, v16, v17, v28, v41, v43, v44, v49, v57;
    struct s_140d206b0_32 *v11;
    struct s_1452e2b10_0 *v31;
    struct s_140d206b0_34 *v42;
    struct s_140d206b0_33 *v47;
    struct s_1452e2b10_0 *v60;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a1->f0x94_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)a1 + 160;
    local_50 = (uint64_t)a1;
    local_60 = (uint64_t)v2;
    v3 = ((uint64_t)(uint32_t)v1 << 4) + ((uint64_t)(uint32_t)v1 << 7);
    v4 = v3 + 144;
    v5 = (uint32_t)v1;
    v6 = 0;
    v7 = a1;
    for (;;) {
        v8 = v2 + v5 * 144;
        if ((*(uint8_t *)(v8 + 130) & 1) == 0) goto continue_b19;
        local_58 = v5;
        v9 = v8 + 104;
        v10 = *(uint32_u *)v9;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14ab7f648;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            v14 = v10 ^ v13;
            if (v14 > 0x1ffff) {
                v15 = v14;
            } else {
                v16 = v11->f0x30_32;
                v17 = v13 & v16;
                if (v17 != v16) {
                    v15 = v16;
                } else {
                    v18 = (void *)v11->f0x0_64;
                    if (v18 != NULL) {
                        v19 = v18 + v12 * v11->f0x8_32;
                        v20 = *(uint64_u *)(v8 + 112);
                        if (v20 == 0) {
                            v21 = 0x1ffff;
                        } else {
                            ((fn_t)v20)(*(uint16_u *)(v8 + 128), v19, v17, 0x1ffff);
                            v21 = __clobbered_r9;
                        }
                        sub_144f917a0(a1, v19, 0, (v21 & 0xffffffffffffff00) | 1);
                        *(uint32_u *)v9 = 0x1ffff;
                        goto L_b12;
                    }
                    v15 = v16;
                }
            }
        } else {
            v15 = v10;
        }
        v22 = *(uint64_u *)(v8 + 120);
        if (v22 != 0) {
            ((fn_t)v22)(*(uint16_u *)(v8 + 128), v15);
        }
    L_b12:
        v23 = a1->f0x94_32;
        v24 = v23 * 144;
        if ((uint64_t)v8 + 144 != (uint64_t)v2 + v24) {
            v25 = v7;
            v26 = v24 + v6;
            do {
                v27 = (void *)v25 + v3;
                sub_145270a40(v27 + 160, v27 + 304);
                *(uint8_t *)(v27 + 240) = *(uint8_t *)(v27 + 384);
                sub_1450bc1b0(v27 + 248, *(uint64_u *)(v27 + 400));
                v26 = v26 - 144;
                *(uint32_u *)(v27 + 264) = *(uint32_u *)(v27 + 408);
                *(uint128_t *)(v27 + 272) = *(uint128_t *)(v27 + 416);
                *(uint32_u *)(v27 + 287) = *(uint32_u *)(v27 + 431);
                v25 = (void *)v25 + 144;
            } while (v4 != v26);
            a1 = (struct s_140d206b0_0 *)local_50;
            v23 = a1->f0x94_32;
            v2 = (void *)local_60;
        }
        v28 = (uint32_t)v23 - 1;
        a1->f0x94_32 = v28;
        v29 = v2 + (uint64_t)v28 * 144;
        v30 = v29 + 96;
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            sub_1452e2b10(v31, *(uint16_u *)(v29 + 88));
        }
        *(uint64_u *)v30 = 0;
        sub_1416a9910(v29);
        v5 = local_58;
        a4 = __clobbered_r9;
    continue_b19:
        if (v5 > 0) {
            v5 = v5 - 1;
            v6 = v6 + 144;
            v7 = (void *)v7 - 144;
        } else {
            break;
        }
    }
    v32 = a1->f0x94_32 - 1;
    if (v32 < 0) {
        return;
    }
    v33 = ((uint64_t)(uint32_t)v32 << 4) + ((uint64_t)(uint32_t)v32 << 7);
    v34 = v33 + 144;
    v35 = (uint32_t)v32;
    v36 = 0;
    v37 = a1;
    for (;;) {
        v38 = v35 * 144;
        if (*(uint16_u *)(local_60 + v38 + 128) == 0xffff) goto continue_b40;
        v39 = (void *)(v38 + local_60);
        v40 = v39 + 104;
        v41 = *(uint32_u *)v40;
        if (v41 != 0x1ffff) {
            v42 = *(ptr_u *)&g_14ab7f648;
            v43 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)(v41 & 0x1ffff) << 2));
            if ((v41 ^ v43) > 0x1ffff || (v44 = v42->f0x30_32, (v43 & v44) != v44)) {
                a4 = 0x1ffff;
            } else {
                if (v42->f0x0_64 != 0) {
                    a4 = 0x1ffff;
                    goto continue_b40;
                }
                a4 = 0x1ffff;
            }
        }
        v45 = sub_141b25a60(a1, v39, *(uint64_u *)(v39 + 96), (a4 & 0xffffffffffffff00) | *(uint8_t *)(v39 + 80), local_44);
        if (v45 == 0) {
            v46 = *(uint64_u *)(v39 + 120);
            if (v46 != 0) {
                ((fn_t)v46)(*(uint16_u *)(v39 + 128));
            }
        } else {
            v47 = *(ptr_u *)&g_14ab7f648;
            v48 = v47->f0x8_32;
            v49 = (uint32_t)((v45 - v47->f0x0_64) / v48) & 0x1ffff;
            *(uint32_u *)v40 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
            v50 = *(uint64_u *)(v39 + 112);
            if (v50 != 0) {
                ((fn_t)v50)(*(uint16_u *)(v39 + 128), v45, v45, v48);
            }
        }
        v51 = a1->f0x94_32;
        v52 = v51 * 144;
        if ((uint64_t)v39 + 144 != local_60 + v52) {
            local_58 = v35;
            v53 = v37;
            v54 = v52 + v36;
            do {
                v55 = (void *)v53 + v33;
                sub_145270a40(v55 + 160, v55 + 304);
                *(uint8_t *)(v55 + 240) = *(uint8_t *)(v55 + 384);
                sub_1450bc1b0(v55 + 248, *(uint64_u *)(v55 + 400));
                v54 = v54 - 144;
                *(uint32_u *)(v55 + 264) = *(uint32_u *)(v55 + 408);
                *(uint128_t *)(v55 + 272) = *(uint128_t *)(v55 + 416);
                *(uint32_u *)(v55 + 287) = *(uint32_u *)(v55 + 431);
                v53 = (void *)v53 + 144;
            } while (v34 != v54);
            a1 = (struct s_140d206b0_0 *)local_50;
            v51 = a1->f0x94_32;
            v35 = local_58;
        }
        v56 = (void *)local_60;
        v57 = (uint32_t)v51 - 1;
        a1->f0x94_32 = v57;
        v58 = v56 + (uint64_t)v57 * 144;
        v59 = v58 + 96;
        v60 = *(ptr_u *)v59;
        if (v60 != NULL) {
            sub_1452e2b10(v60, *(uint16_u *)(v58 + 88));
        }
        *(uint64_u *)v59 = 0;
        sub_1416a9910(v58);
        a4 = __clobbered_r9;
    continue_b40:
        if (v35 > 0) {
            v35 = v35 - 1;
            v36 = v36 + 144;
            v37 = (void *)v37 - 144;
        } else {
            break;
        }
    }
    return;
}
