#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a1a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_14038e030.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/peds/peds_1422746f0.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/animation/animation_1431b70e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_144eebc90(uint32_t a1, uint64_t a2, uint64_t a3)
{
    sub_144eebcb0(g_14983bd10 + (uint64_t)a1 * 232, a2, a3); return;
}

void sub_144eebcb0(struct s_144eebcb0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v9;
    struct s_144eebcb0_32 *v5;
    struct s_144eebcb0_34 *v7;
    uint32_t v8;

    if (a2 >= a3) {
        return;
    }
    v1 = (void *)a1 + 68;
    v2 = a2;
    do {
        v3 = (void *)(a1->f0x8_64 + v2 * 224);
        v4 = v3 + 208;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b3;
        v5->f0xcb_8 = v5->f0xcb_8 & 0xf7;
        v6 = *(uint64_u *)v4 + 203;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xef;
        v7 = *(ptr_u *)v4;
        v7->f0xc9_8 = 0;
        v8 = a1->f0x5c_32;
        if (v8 != 0) {
            v9 = 0;
            for (;;) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)((void *)a1 + (v9 << 3) + 96)))(*(uint64_u *)v4)   == 0) break;
                v9 = v9 + 1;
                if (v8 == v9) {
                    v7 = *(ptr_u *)v4;
                    goto L_b10;
                }
            }
            sub_144eec1f0(*(uint64_u *)v4, v3);
            goto continue_b3;
        }
    L_b10:
        if (v7->f0xc8_8 != *(uint8_t *)(v3 + 200)) {
            v7->f0xc9_8 = v7->f0xc9_8 | 1;
        }
        sub_144eec1f0(v7, v3);
        sub_14007a340(&g_149a62e00, v1, a1->f0x40_32, v3);
        sub_14007a1a0(v1, v3, *(uint64_u *)v4);
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != a3);
    return;
}

int8_t sub_144eebde0(struct s_144eebde0_0 *a1)
{
    uint8_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3, v8, v10, v11, v13;
    uint32_t v7, v9;
    uint128_t v12;
    uint128_t local_68;
    uint8_t local_58[64];

    if (*(uint8_t *)&g_149a62ed9 != 0) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)&g_149251cd0 != 2;
    }
    if (v1 != 0) {
        return 1;
    }
    if ((uint8_t)sub_140a1aea0() == 0) {
        return 1;
    }
    if (*(uint8_t *)&g_149a62e60 != 1) {
        v2 = *(ptr_u *)&g_149a62e70;
        v3 = *(uint32_u *)&g_149a62e6c;
        v4 = v2 + v3;
        v5 = (void *)memchr(v2, 1, v3);
        if (((v5 != v4) & (v5 != NULL)) != 1) {
            return 1;
        }
    }
    v6 = *(ptr_u *)&g_149a62e80;
    v7 = (uint32_t)sub_1431b7330(*(uint32_u *)&g_149a62e78, v6, 1);
    if (v7 == -1) {
        return 1;
    }
    v8 = (uint64_t)v6 + (uint64_t)(v7 >> 4) * 400 + (uint64_t)(v7 & 0xf) * 24;
    v9 = *(uint32_u *)(v8 + 28);
    if (v9 == 0) {
        return 1;
    }
    v10 = *(uint64_u *)(v8 + 32);
    v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
    while (*(uint8_t *)(v10 + 68) == 0) {
        if (v11 == 80) {
            return 1;
        }
        v10 = v10 + 80;
        v11 = v11 - 80;
    }
    v12 = *(uint128_t *)v10;
    *(uint128_t *)local_58 = *(uint128_t *)(v10 + 16);
    *(uint128_t *)&local_58[16] = *(uint128_t *)(v10 + 32);
    *(uint128_t *)&local_58[32] = *(uint128_t *)(v10 + 48);
    *(uint128_t *)&local_58[48] = v12;
    local_68 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 16), (uint128_t)a1->f0x98_32, 0, 1, 2, 4);
    v13 = sub_14038e030(local_58, &local_68);
    a1->f0xc8_8 = a1->f0xc8_8 | (uint8_t)v13;
    return 1;
}

int8_t sub_144eebf10(struct s_144eebf10_0 *a1)
{
    uint8_t v1, v2, v13, v14, v17, v20, v25, v28, v31, v36, v37, v38, v39, v40, v41, v42;
    struct s_144eebf10_32 *v3;
    uint32_t v4, v8, v9, v10, v12, v16, v19, v21, v23, v27, v30, v32;
    uint64_t v5, v34;
    struct s_144eebf10_38 *v6;
    struct s_144eebf10_34 *v7;
    struct s_144eebf10_35 *v11;
    struct s_144eebf10_36 *v15;
    struct s_144eebf10_37 *v18;
    struct s_144eebf10_39 *v22;
    struct s_144eebf10_40 *v24;
    struct s_144eebf10_41 *v26;
    struct s_144eebf10_42 *v29;
    struct s_144eebf10_33 *v33, *v43;
    void *v35;

    v1 = a1->f0xcd_8;
    v2 = v1 & 0xf7;
    a1->f0xcd_8 = v2;
    v3 = *(ptr_u *)&g_14a02d000;
    if ((uint8_t)sub_144eec1e0(v3->f0x0_32) == 0) {
        return 1;
    }
    v4 = a1->f0x48_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (struct s_144eebf10_34 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
        }
    } else {
        v7 = NULL;
    }
    v10 = v7->f0x9c_32;
    v11 = (struct s_144eebf10_35 *)sub_144e59150(v10);
    if (v11 == NULL) {
        v12 = v10;
        v13 = v2;
    } else {
        v14 = v11->f0x2b_8;
        if (((((v14 & 2) == 0) | v14) & 1) == 0) {
            v13 = v1 | 8;
            a1->f0xcd_8 = v13;
            v12 = v7->f0x9c_32;
        } else {
            v15 = (struct s_144eebf10_36 *)sub_145226dc0(v10);
            if (v15 == NULL) {
                v12 = v10;
                v13 = v2;
            } else {
                v16 = v15->f0x664_32;
                if (v16 == 0x1ffff) {
                    v17 = 0;
                    v13 = v2 | v17;
                } else {
                    v18 = *(ptr_u *)&g_14abb6918;
                    v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                    if ((~v19 & v18->f0x30_32) != 0) {
                        v20 = 0;
                    } else {
                        v21 = v16 & 0xfffe0000;
                        if ((v19 & 0x7fe0000) != v21) {
                            v20 = 0;
                        } else {
                            v20 = (v18->f0x0_64 != 0) << 3;
                        }
                    }
                    v13 = v2 | v20;
                }
                a1->f0xcd_8 = v13;
                v12 = v7->f0x9c_32;
            }
        }
    }
    v22 = (struct s_144eebf10_39 *)sub_144de6230(v12);
    if (v22 != NULL) {
        if (v22->f0x30_8 == 3) {
            v23 = v22->f0x9c_32;
            v24 = (struct s_144eebf10_40 *)sub_144e59150(v23);
            if (v24 != NULL) {
                v25 = v24->f0x2b_8;
                if (((((v25 & 2) == 0) | v25) & 1) == 0) {
                    v13 = v13 | 8;
                    a1->f0xcd_8 = v13;
                } else {
                    v26 = (struct s_144eebf10_41 *)sub_145226dc0(v23);
                    if (v26 != NULL) {
                        v27 = v26->f0x664_32;
                        if (v27 == 0x1ffff) {
                            v28 = 0;
                            v13 = (v13 & 0xf7) | v28;
                        } else {
                            v29 = *(ptr_u *)&g_14abb6918;
                            v30 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)(v27 & 0x1ffff) << 2));
                            if ((~v30 & v29->f0x30_32) != 0) {
                                v31 = 0;
                            } else {
                                v32 = v27 & 0xfffe0000;
                                if ((v30 & 0x7fe0000) != v32) {
                                    v31 = 0;
                                } else {
                                    v31 = (v29->f0x0_64 != 0) << 3;
                                }
                            }
                            v13 = (v13 & 0xf7) | v31;
                        }
                        a1->f0xcd_8 = v13;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1423621a0(v3, v7) == 0 && (v13 & 8) == 0) {
        return 1;
    }
    v33 = (struct s_144eebf10_33 *)a1->f0x40_64;
    v34 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v35 = (void *)v33 + v34;
    v36 = *(uint8_t *)(v35 + 24);
    if (v36 != 30) {
        v37 = v36;
    } else {
        v38 = *(uint8_t *)(v35 + 25);
        if (v38 != 30) {
            v37 = v38;
        } else {
            v39 = *(uint8_t *)(v35 + 26);
            if (v39 != 30) {
                v37 = v39;
            } else {
                v40 = *(uint8_t *)(v35 + 27);
                if (v40 != 30) {
                    v37 = v40;
                } else {
                    v41 = *(uint8_t *)(v35 + 28);
                    if (v41 != 30) {
                        v37 = v41;
                    } else {
                        v42 = *(uint8_t *)(v35 + 29);
                        if (v42 == 30) {
                            return 1;
                        }
                        v37 = v42;
                    }
                }
            }
        }
    }
    v43 = *(ptr_u *)((void *)v33 + ((uint64_t)v37 << 3) + 160);
    if (v43 != NULL) {
        v43->f0x9a_8 = 0;
        v43->f0xa0_32 = 0;
        v43->f0xa6_8 = 0;
        v43->f0xe2_8 = v43->f0xe2_8 | 0xb;
        v43->f0x119_8 = v43->f0x119_8 | 0x40;
    }
    return 1;
}

int8_t sub_144eec1e0(uint32_t a1)
{
    return a1 == 2;
}

void sub_144eec1f0(struct s_144eec1f0_0 *a1, struct s_144eec1f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)a1 + 16);
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)a1 + 32);
    if ((void *)a1 != a2) {
        a2->f0x34_32 = 0;
        v1 = a1->f0x34_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x38_64;
            v3 = (uint64_t)v1 << 5;
            sub_1422746f0((void *)a2 + 48, v1);
            memcpy(a2->f0x38_64, v2, v3);
            a2->f0x34_32 = v1;
        }
    }
    a2->f0x40_64 = a1->f0x40_64;
    a2->f0x48_32 = a1->f0x48_32;
    a2->f0x90_64 = a1->f0x90_64;
    a2->f0x98_32 = a1->f0x98_32;
    *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)((void *)a1 + 160);
    *(uint128_t *)((void *)a2 + 176) = *(uint128_t *)((void *)a1 + 176);
    v4 = (a2->f0xcc_8 & 0xfe) | (a1->f0xcc_8 & 1);
    a2->f0xcc_8 = v4;
    a2->f0xc8_8 = a1->f0xc8_8;
    a2->f0xc2_16 = a1->f0xc2_16;
    a2->f0xc9_8 = a1->f0xc9_8;
    a2->f0xca_8 = a1->f0xca_8;
    v5 = (a2->f0xcb_8 & 0xfe) | (a1->f0xcb_8 & 1);
    a2->f0xcb_8 = v5;
    v6 = (v5 & 0xfd) | (a1->f0xcb_8 & 2);
    a2->f0xcb_8 = v6;
    v7 = (v6 & 0xfb) | (a1->f0xcb_8 & 4);
    a2->f0xcb_8 = v7;
    v8 = (v7 & 0xf7) | (a1->f0xcb_8 & 8);
    a2->f0xcb_8 = v8;
    v9 = (v8 & 0xef) | (a1->f0xcb_8 & 0x10);
    a2->f0xcb_8 = v9;
    v10 = (v9 & 0xdf) | (a1->f0xcb_8 & 0x20);
    a2->f0xcb_8 = v10;
    v11 = (v10 & 0xbf) | (a1->f0xcb_8 & 0x40);
    a2->f0xcb_8 = v11;
    a2->f0xcb_8 = (v11 & 0x7f) | (a1->f0xcb_8 & 0x80);
    v12 = (v4 & 0xfd) | (a1->f0xcc_8 & 2);
    a2->f0xcc_8 = v12;
    v13 = (v12 & 0xfb) | (a1->f0xcc_8 & 4);
    a2->f0xcc_8 = v13;
    v14 = (v13 & 0xf7) | (a1->f0xcc_8 & 8);
    a2->f0xcc_8 = v14;
    v15 = (v14 & 0xef) | (a1->f0xcc_8 & 0x10);
    a2->f0xcc_8 = v15;
    v16 = (v15 & 0xdf) | (a1->f0xcc_8 & 0x20);
    a2->f0xcc_8 = v16;
    v17 = (v16 & 0xbf) | (a1->f0xcc_8 & 0x40);
    a2->f0xcc_8 = v17;
    a2->f0xcc_8 = (v17 & 0x7f) | (a1->f0xcc_8 & 0x80);
    v18 = (a2->f0xcd_8 & 0xfe) | (a1->f0xcd_8 & 1);
    a2->f0xcd_8 = v18;
    v19 = (v18 & 0xfd) | (a1->f0xcd_8 & 2);
    a2->f0xcd_8 = v19;
    v20 = (v19 & 0xfb) | (a1->f0xcd_8 & 4);
    a2->f0xcd_8 = v20;
    a2->f0xcd_8 = (v20 & 0xf7) | (a1->f0xcd_8 & 8);
    return;
}
