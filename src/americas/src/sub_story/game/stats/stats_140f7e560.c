#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f7e560.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/system/system_140f3c150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"

void sub_140f7e560(struct s_140f7e560_0 *a1)
{
    struct s_140f7e7a0_0 *v1;
    void *v2;

    v1 = (struct s_140f7e7a0_0 *)a1->f0x690_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_140f7e7a0(v1, *(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
    }
    sub_140f7e5c0((void *)a1 + 136); return;
}

void sub_140f7e5c0(struct s_140f7e5c0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1 + 208;
    sub_140004b40(v1);
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 168);
            VCALL(v5, 12)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144d9dab0(v1); return;
}

uint64_t sub_140f7e620(void *a1)
{
    return sub_140f7e630(a1 + 8);
}

uint64_t sub_140f7e630(struct s_140f7e630_0 *a1)
{
    int32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v10;
    struct s_140f7e630_32 *v8;
    struct s_140f7e630_33 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v6;
    }
    v8 = v2 + (v7 + 16);
    for (;;) {
        v9 = (struct s_140f7e630_33 *)v8->f0x10_64;
        sub_140f7e760(v9->f0x25c_32, v9->f0x260_64);
        if (v4 == v3) {
            v6 = v3;
        } else {
            v6 = v4 + 1;
            for (;;) {
                if ((uint32_t)v6 >= v3) {
                    if (__builtin_expect(!!((uint32_t)v6 == v3), 1)) {
                        v6 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) break;
                v6 = (uint32_t)v6 + 1;
            }
        }
        v10 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v8 = (struct s_140f7e630_32 *)(v10 + 16);
        if (v10 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v4 = v6;
    }
    return v6;
}

void sub_140f7e760(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_144ed2fd0_0 *v4;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + v3);
        if (v4 != NULL) {
            sub_144ed2fd0(v4, 0xffffffff);
        }
        v3 = v3 + 48;
    } while (v2 != v3);
    return;
}

void sub_140f7e7a0(struct s_140f7e7a0_0 *a1, uint64_t a2)
{
    sub_140f7eab0(a1);
    VCALL(a1, 14)(a1, a2);
    sub_140f7e830((void *)a1 + 2448);
    VCALL(a1, 13)(a1, a2);
    sub_140f7e7f0((void *)a1 + 16); return;
}

void sub_140f7e7f0(struct s_140f7e7f0_0 *a1)
{
    sub_140f3c640((void *)a1 + 32);
    a1->f0x154_32 = 0;
    a1->f0x17c_32 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 648) = 0;
    a1->f0x298_64 = 0;
    return;
}

void sub_140f7e830(struct s_140f7e830_0 *a1)
{
    uint32_t v1, v21;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint64_t v3, v4, v22, v23;

    a1->f0x4_32 = 0;
    v1 = a1->f0x9b0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x9c0_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x9b4_32 = 0;
    a1->f0x424_32 = 0;
    v21 = a1->f0xa60_32;
    if (v21 == 0) {
        a1->f0xa64_32 = 0;
        return;
    }
    v22 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
    v23 = 0;
    do {
        v24 = (void *)a1 + v23;
        v25 = v24 + 2672;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v24 + 2673;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v24 + 2674;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v24 + 2675;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v24 + 2676;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v24 + 2677;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v24 + 2678;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v24 + 2679;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v24 + 2680;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v24 + 2681;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v24 + 2682;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v24 + 2683;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v24 + 2684;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v24 + 2685;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v24 + 2686;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v24 + 2687;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v23 = v23 + 144;
    } while (v22 != v23);
    a1->f0xa64_32 = 0;
    return;
}

void sub_140f7eab0(struct s_140f7eab0_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v21, v41;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v43, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60;
    uint64_t v3, v4, v23, v24, v42, v44;
    v256_t v61;

    v1 = a1->f0x2c0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2c8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    a1->f0x2c4_32 = 0;
    v21 = a1->f0x2d0_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0x2d8_64;
        v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6);
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 80;
        } while (v23 != v24);
    }
    a1->f0x2d4_32 = 0;
    v41 = a1->f0x2e0_32;
    if (v41 != 0) {
        v42 = (uint64_t)v41 * 1424;
        v43 = (void *)a1 + 752;
        v44 = 0;
        do {
            v45 = v43 + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint64_u *)(v45 + 20) = 19;
            }
            v46 = v45 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint64_u *)(v45 + 108) = 19;
            }
            v47 = v45 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint64_u *)(v45 + 196) = 19;
            }
            v48 = v45 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint64_u *)(v45 + 284) = 19;
            }
            v49 = v45 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint64_u *)(v45 + 372) = 19;
            }
            v50 = v45 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint64_u *)(v45 + 460) = 19;
            }
            v51 = v45 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint64_u *)(v45 + 548) = 19;
            }
            v52 = v45 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint64_u *)(v45 + 636) = 19;
            }
            v53 = v45 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint64_u *)(v45 + 724) = 19;
            }
            v54 = v45 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint64_u *)(v45 + 812) = 19;
            }
            v55 = v45 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint64_u *)(v45 + 900) = 19;
            }
            v56 = v45 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint64_u *)(v45 + 988) = 19;
            }
            v57 = v45 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint64_u *)(v45 + 1076) = 19;
            }
            v58 = v45 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                *(uint64_u *)(v45 + 1164) = 19;
            }
            v59 = v45 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                *(uint64_u *)(v45 + 1252) = 19;
            }
            v60 = v45 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint64_u *)(v45 + 1340) = 19;
            }
            v44 = v44 + 1424;
        } while (v42 != v44);
    }
    v61 = concat256_128(ymm0h, xmm0);
    a1->f0x2e4_32 = 0;
    *(v256_u *)((void *)a1 + 2208) = v_eq32x8(v61, v61);
    return;
}
