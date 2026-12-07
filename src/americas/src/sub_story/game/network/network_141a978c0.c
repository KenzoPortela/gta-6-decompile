#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14026bb00.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a309e0.h"
#include "americas/src/sub_story/game/network/network_141a97ff0.h"
#include "americas/src/sub_story/game/network/network_141a98260.h"
#include "americas/src/sub_story/game/network/network_141a987a0.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_145820af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

void sub_141a978c0(struct s_141a978c0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v7;
    uint64_t v2, v3, v5, v8, v12;
    uint32_t v4, v11, v14;
    void *v6;
    struct s_141a978c0_32 *v9;
    uint16_t v10, v13;
    struct s_141a309e0_0 *v15;

    v1 = a5;
    v2 = a3;
    v3 = a1->f0x1e0_64 + v2 * 656;
    v4 = *(uint32_u *)v3;
    if (v4 != 0x82cd457e && v4 != 0) {
        *(uint32_u *)(v3 + 4) = v4;
    }
    *(uint16_u *)(v3 + 636) = 0;
    *(uint8_t *)(v3 + 638) = 0;
    v5 = sub_144fd53c0();
    v6 = (void *)(v3 + 640);
    *(uint32_u *)v6 = (*(uint32_u *)v6 == (uint32_t)v5) + (uint32_t)v5;
    if (v1 == 0) {
        v7 = 0;
    } else {
        v8 = *(uint64_u *)&g_14ab56e38;
        if (v8 == 0) {
            v7 = 0;
        } else if ((uint8_t)sub_140a5c950(a1->f0x20_64, a1->f0x28_16, v8) != 0) {
            v7 = 1;
        } else {
            v7 = 0;
        }
    }
    *(uint32_u *)(v3 + 624) = 0xffffffff;
    v9 = (struct s_141a978c0_32 *)sub_141a97a70(v4);
    if (__builtin_expect(!!(v9 != NULL && v9->f0x8_8 == 1), 0)) {
        a1->f0x30_32 = v4;
        sub_141a98260((void *)a1 + 64, v3 + 16);
        sub_141a97ff0((void *)a1 + 336, v3 + 288);
    }
    *(uint32_u *)v3 = 0x82cd457e;
    if ((uint8_t)a4 != 0) {
        *(uint32_u *)(v3 + 632) = 0;
    }
    sub_141a97b30(a1, a3);
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            sub_141a97bf0(a1->f0x1e0_64, a1->f0x1e8_16, v2);
        } else {
            v10 = a1->f0x1e8_16;
            if (v10 != 0) {
                v11 = 0;
                v12 = v10;
                do {
                    sub_141a97bf0(a1->f0x1e0_64, v12, v11);
                    v13 = a1->f0x1e8_16;
                    v14 = v11 + 1;
                    v11 = v14;
                    v12 = v13;
                } while (v11 < v13);
            }
        }
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return;
    }
    sub_144ec8b40();
    v15 = (struct s_141a309e0_0 *)sub_14026bb00();
    sub_145820c20(v15, 0);
    sub_141a309e0(v15); return;
}

void *sub_141a97a70(uint32_t a1)
{
    uint16_t v1, v8;
    void *v2, *v4, *v7, *v9, *v13;
    uint64_t v3, v6, v10, v12;
    int64_t v5, v11;

    v1 = *(uint16_u *)&g_14aa55308;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14aa55300;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v6 = v3 >> 1;
            v7 = v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 5);
            if (*(uint32_u *)v7 >= a1) {
                v3 = v6;
            } else {
                v3 = ~v6 + v5;
                v4 = v7 + 96;
            }
            v5 = v3;
        } while (v5 > 0);
        if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 5) && *(uint32_u *)v4 == a1), 0)) {
            return v4 + 8;
        }
    }
    v8 = *(uint16_u *)&g_14aa552f0;
    if (v8 == 0) {
        return NULL;
    }
    v9 = *(ptr_u *)&g_14aa552e8;
    v10 = v8;
    v4 = v9;
    v11 = v8;
    do {
        v12 = v10 >> 1;
        v13 = v4 + ((v12 + (v10 & 0xfffffffffffffffe)) << 5);
        if (*(uint32_u *)v13 >= a1) {
            v10 = v12;
        } else {
            v10 = ~v12 + v11;
            v4 = v13 + 96;
        }
        v11 = v10;
    } while (v11 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v9 + ((uint32_t)((uint64_t)v8 * 3) << 5) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}

void sub_141a97b30(struct s_141a97b30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_141a97b30_32 *v4;
    void *v7;
    struct s_141a987a0_0 *v8;

    if (a1->f0x28_16 == 0) {
        return;
    }
    v1 = 16;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x20_64 + v1);
        if (v3 == 0x1ffff) goto continue_b6;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b6;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b6;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b6;
        v8 = (struct s_141a987a0_0 *)sub_140de5ee0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
        if (v8 == NULL) goto continue_b6;
        if (a2 != 0) {
            sub_141a98a00(v8, a2);
        } else {
            sub_141a987a0(v8, 0);
        }
    continue_b6:
        v2 = v2 + 1;
        v1 = v1 + 24;
    } while (v2 < a1->f0x28_16);
    return;
}

void sub_141a97bf0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3, v8, v9, v14, v16, v21, v22, v24, v27, v32, v33, v36, v37, v40, v41, v42, v44, v47,
        v48, v51;
    uint8_t v2;
    void *v4, *v5, *v7, *v10, *v11, *v13, *v15, *v17, *v18, *v19, *v25, *v26, *v28, *v29, *v35, *v38,
        *v39, *v43, *v46, *v49, *v50;
    int32_t v6, v12, v20, v23, v30, v34, v45;
    struct s_141a97bf0_32 *v31;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3;
    if (a2 <= a3) {
        v2 = 0;
    } else {
        v3 = v1 * 656;
        v2 = *(uint8_t *)(a1 + v3 + 638);
    }
    if (__builtin_expect(!!(a3 > 3 || v2 != 0), 1)) {
        return;
    }
    v4 = a1 + v1 * 656;
    v5 = v4 + 612;
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)(v4 + 616);
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    *(uint32_u *)v5 = 0;
    v11 = v4 + 596;
    v12 = *(uint32_u *)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)(v4 + 600);
        v14 = (uint64_t)v12 << 3;
        sub_145892090(v4 + 608, v12);
        memcpy(*(uint64_u *)(v4 + 616), v13, v14);
        *(uint32_u *)v5 = v12;
    }
    *(uint32_u *)v11 = 0;
    v15 = v4 + 600;
    v16 = *(uint64_u *)v15;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)v15 = 0;
    *(uint32_u *)(v4 + 592) = 0;
    v17 = v4 + 320;
    v18 = *(ptr_u *)v17;
    v19 = v4 + 316;
    v20 = *(uint32_u *)v19;
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 3;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = NULL;
        do {
            v26 = *(ptr_u *)(v18 + v22);
            if (v26 == NULL) goto continue_b32;
            v27 = v23;
            local_48 = v27;
            if (__builtin_expect(!!(v23 != (uint32_t)v24), 0)) {
                local_50 = (uint64_t)v25;
                v28 = v25;
            } else {
                v24 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                v28 = (void *)sub_144d9c140(8, v24 << 3);
                local_50 = (uint64_t)v28;
                if (v23 != 0) {
                    memcpy(v28, v25, v27 << 3);
                }
                if (v25 != NULL) {
                    sub_144d9c130(v25);
                }
            }
            v23 = v23 + 1;
            *(ptr_u *)(v28 + (v27 << 3)) = v26;
            VCALL(v26, 0)(v26, 1);
            v25 = v28;
        continue_b32:
            v22 = v22 + 8;
        } while (v21 != v22);
        v18 = *(ptr_u *)v17;
    } else {
        v23 = 0;
        v25 = NULL;
    }
    *(uint32_u *)v19 = 0;
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)v17 = 0;
    *(uint32_u *)(v4 + 312) = 0;
    v29 = v4 + 304;
    v30 = *(uint32_u *)(v4 + 580);
    if (v30 != 0) {
        v31 = *(ptr_u *)(v4 + 584);
        v32 = (uint64_t)v23 << 3;
        v33 = (uint64_t)v30 * 272 + (uint64_t)v31;
        local_50 = v33;
        for (;;) {
            v34 = v31->f0xc_32;
            local_48 = (uint64_t)v29;
            if (v34 != 0) {
                v35 = (void *)v31->f0x10_64;
                if (__builtin_expect(!!(v23 == 0), 0)) {
                    v36 = (uint64_t)v34 << 3;
                    v37 = 0;
                    do {
                        v38 = *(ptr_u *)(v35 + v37);
                        if (v38 != NULL) {
                            VCALL(v38, 0)(v38, 1);
                        }
                        v37 = v37 + 8;
                    } while (v36 != v37);
                } else {
                    v39 = v35 + ((uint64_t)v34 << 3);
                    do {
                        v40 = *(uint64_u *)v35;
                        if (v40 == 0) goto continue_b44;
                        v41 = 0;
                        while (*(uint64_u *)(v25 + v41) != v40) {
                            v41 = v41 + 8;
                            if (v32 == v41) {
                                VCALL(v40, 0)(v40, 1);
                                break;
                            }
                        }
                    continue_b44:
                        v35 = v35 + 8;
                    } while (v35 != v39);
                }
            }
            v31->f0xc_32 = 0;
            v42 = v31->f0x10_64;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            v31->f0x10_64 = 0;
            v31->f0x8_32 = 0;
            v31 = (void *)v31 + 272;
            if ((uint64_t)v31 == v33) break;
        }
    }
    sub_141a98260(v29, v4 + 16);
    sub_141a97ff0(v4 + 576, v4 + 288);
    *(uint32_u *)(v4 + 28) = 0;
    v43 = v4 + 32;
    v44 = *(uint64_u *)v43;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint64_u *)v43 = 0;
    *(uint32_u *)(v4 + 24) = 0;
    v45 = *(uint32_u *)(v4 + 292);
    if (v45 == 0) {
        if (v25 != NULL) {
            sub_144d9c130(v25); return;
        }
        return;
    }
    v46 = *(ptr_u *)(v4 + 296);
    v47 = (uint64_t)v45 * 272;
    v48 = 0;
    for (;;) {
        v49 = v46 + v48;
        *(uint32_u *)(v49 + 12) = 0;
        v50 = v49 + 16;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint64_u *)v50 = 0;
        *(uint32_u *)(v49 + 8) = 0;
        v48 = v48 + 272;
        if (v47 == v48) break;
    }
    if (v25 != NULL) {
        sub_144d9c130(v25); return;
    }
    return;
}
