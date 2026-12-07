#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e760a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1406ac110.h"
#include "americas/src/sub_story/game/peds/peds_1407bac20.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/network/network_142701cb0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d550.h"

int8_t sub_140e760a0(void)
{
    sub_140e760b0();
    return 1;
}

void sub_140e760b0(void)
{
    sub_140e760d0();
    sub_140e76230(); return;
}

void sub_140e760d0(void)
{
    struct s_140e760d0_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v11, v13;
    int32_t v3;
    void *v7, *v8, *v9;
    struct s_143b29140_3 *v12;

    sub_143b28fc0();
    if (*(uint32_u *)&g_1492e2870 >= *(uint32_u *)&g_1492e1dac) {
        *(uint64_u *)&g_1492e2870 = 0;
    }
    v1 = *(ptr_u *)&g_1499ab148;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_1492e2874;
    if (v2 >= v1->f0xc_32) {
        sub_143b292a0(); return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        if (v3 > 31) {
            return;
        }
        if (v4 > 63) {
            return;
        }
        v6 = v5 & 0x1ffff;
        v7 = (void *)v1->f0x0_64;
        if (((v7 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b15;
        v8 = v7 + v6 * v1->f0x8_32;
        v9 = (void *)(*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0);
        if (v9 == NULL) goto continue_b15;
        if ((uint8_t)sub_14550d550(*(uint32_u *)(v9 + 52), *(uint32_u *)(v9 + 156)) != 0) {
            if ((uint8_t)sub_1407cd910(*(uint32_u *)(v8 + 192)) != 0) {
                v10 = *(uint32_u *)&g_1492e2870;
                if (v10 >= *(uint32_u *)&g_1492e1dac) goto continue_b15;
                v11 = *(uint32_u *)(*(uint64_u *)&g_1492e1db0 + ((uint64_t)v10 << 2));
                v12 = (struct s_143b29140_3 *)sub_140d35ab0(*(uint64_u *)(v8 + 176), *(uint32_u *)(v8 + 184), v11);
                if (v12 == NULL) goto continue_b15;
                sub_143b29140(v9, v11, 1, v12, v8);
                sub_143b291e0(v9, v11, v12);
                v3 = v3 + 1;
                goto continue_b15;
            }
        }
        sub_1407bac20(v9);
    continue_b15:
        v13 = *(uint32_u *)&g_1492e2874 + 1;
        *(uint32_u *)&g_1492e2874 = v13;
        v4 = v4 + 1;
        v5 = v13;
    } while (v5 < v1->f0xc_32);
    sub_143b292a0(); return;
}

void sub_140e76230(void)
{
    uint32_t v1, v6, v8, v9, v12, v15, v16, v21, v23, v24, v28, v29, v30, v31, v35, v36, v37, v42, v43,
        v44, v47, v48, v49, v50;
    uint64_t v2, v3, v4, v11, v13, v17, v18, v25, v27, v32, v38, v45;
    void *v5, *v10, *v19, *v22, *v46;
    struct s_140e76230_32 *v7;
    struct s_140e76230_33 *v14;
    struct s_140e76230_34 *v20;
    struct s_140e76230_35 *v26;
    struct s_140e76230_36 *v33;
    struct s_142701cb0_2 *v34;
    struct s_142701cb0_2 *v39, *v41;
    struct s_140e76230_37 *v40;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    sub_140004b40(&g_1492e1d50);
    if (*(uint32_u *)&g_1492e1dec == 0) {
        sub_144d9dab0(&g_1492e1d50); return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = v1;
        v4 = v3 * 20;
        v5 = (void *)g_1492e1df0 + v4;
        v6 = *(uint32_u *)(g_1492e1df8 + v4);
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = v4 + (uint64_t)g_1492e1dfc;
                        v12 = *(uint32_u *)v11;
                        v13 = (uint64_t)v12 & 0x1ffff;
                        if (v13 != 0x1ffff) {
                            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                            if (v14 != NULL) {
                                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                                if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                                    v16 = v14->f0x30_32;
                                    if ((v15 & v16) == v16) {
                                        v17 = v14->f0x0_64;
                                        local_48 = v17;
                                        if (v17 != 0 && *(uint32_u *)(g_1492e1df4 + v4) != 0) {
                                            v18 = v8 * v7->f0x8_32;
                                            local_58 = (uint64_t)v5;
                                            v19 = v10 + v18;
                                            v20 = (struct s_140e76230_34 *)sub_143b28af0(*(uint32_u *)(v19 + 156));
                                            if (v20 != NULL) {
                                                v21 = *(uint32_u *)v5;
                                                v22 = (void *)v20->f0xb0_64;
                                                v23 = v20->f0xb8_32;
                                                local_4c = v21;
                                                if (sub_140d35ab0(v22, v23, v21) != 0) {
                                                    v24 = *(uint32_u *)(g_1492e1e00 + v4);
                                                    v25 = (uint64_t)v24 & 0x1ffff;
                                                    if (v25 != 0x1ffff) {
                                                        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                                                        if (v26 == NULL) {
                                                            v27 = 0;
                                                        } else {
                                                            v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                                                            v29 = v26->f0x30_32;
                                                            v27 = (((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v29) ^ v29)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64;
                                                        }
                                                    } else {
                                                        v27 = 0;
                                                    }
                                                    v30 = (uint32_t)sub_143b28b40(v19, v17 + (uint32_t)v13 * v14->f0x8_32, v21, 1, v27);
                                                    if (v30 == 2) {
                                                        v31 = *(uint32_u *)v11;
                                                        v32 = (uint64_t)v31 & 0x1ffff;
                                                        if (v32 == 0x1ffff) {
                                                            v33 = (struct s_140e76230_36 *)__clobbered_r9;
                                                            v34 = NULL;
                                                        } else {
                                                            v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                                                            if (v33 == NULL) {
                                                                v34 = NULL;
                                                            } else {
                                                                v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                                                                v36 = v33->f0x30_32;
                                                                v34 = (struct s_142701cb0_2 *)((((v31 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v36) ^ v36)) != 0 ? 0 : v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64);
                                                            }
                                                        }
                                                        sub_143b28cd0(v19, v34, *(uint32_u *)v5, ((uint64_t)v33 & 0xffffffffffffff00) | 1);
                                                        v37 = *(uint32_u *)v11;
                                                        v38 = (uint64_t)v37 & 0x1ffff;
                                                        if (v38 == 0x1ffff) {
                                                            v39 = NULL;
                                                            sub_143b28cd0(v19, v39, *(uint32_u *)v5, 0);
                                                        } else {
                                                            v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                                                            if (v40 == NULL) {
                                                                v41 = NULL;
                                                            } else {
                                                                v42 = *(uint32_u *)(v40->f0x28_64 + (v38 << 2));
                                                                v43 = v40->f0x30_32;
                                                                v41 = (struct s_142701cb0_2 *)((((v37 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v43) ^ v43)) != 0 ? 0 : v40->f0x8_32 * (uint32_t)v38 + v40->f0x0_64);
                                                            }
                                                            sub_143b28cd0(v19, v41, *(uint32_u *)v5, 0);
                                                        }
                                                    } else if (v30 == 0) {
                                                        v44 = *(uint32_u *)&g_1492e1dec;
                                                        goto L_b35;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v45 = *(uint32_u *)&g_1492e1dec;
        v46 = (void *)&g_1492e1e04 + v4;
        if ((uint64_t)v46 == v45 * 20 + (uint64_t)g_1492e1df0) {
            v47 = (uint32_t)v45 - 1;
            *(uint32_u *)&g_1492e1dec = v47;
            v1 = v1 - 1;
            v44 = v47;
        } else {
            memmove(v5, v46, ((v45 << 2) + (v45 << 4) - ((v3 << 2) + (v3 << 4)) - 40) / 20 * 20 + 20);
            v48 = *(uint32_u *)&g_1492e1dec;
            v49 = v48 - 1;
            *(uint32_u *)&g_1492e1dec = v49;
            v1 = v1 - 1;
            v44 = v49;
        }
    L_b35:
        v50 = v1 + 1;
        if (v50 >= v44) break;
        if ((uint32_t)v2 < 63) {
            v1 = v50;
            v2 = (uint32_t)(v2 + 1);
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_1492e1d50); return;
}
