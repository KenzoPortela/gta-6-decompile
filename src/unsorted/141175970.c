#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141175970.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140901c60.h"
#include "unsorted/1410ac9f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

int32_t sub_141175970(struct s_141175970_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;
    struct s_1452dfd90_0 *v20;
    struct s_1452dfd90_0 *v21;

    a1->f0xc0_16 = 0;
    a1->f0xc2_8 = 0;
    a1->f0xfc_8 = 0;
    a1->f0x1a4_8 = 0;
    a1->f0xc4_8 = 0;
    a1->f0x1a8_32 = 0x1ffff;
    a1->f0x1ac_8 = 0;
    a1->f0x113_8 = 0;
    v1 = a1->f0xc8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xd0_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
            if ((uint64_t)v1 * 272 == v3) break;
        }
    }
    a1->f0xcc_32 = 0;
    sub_141175cd0((void *)a1 + 216);
    sub_141175cd0((void *)a1 + 232);
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 444) = v256(0, 0, 0, 0);
    a1->f0x1f0_32 = 0xffffffff;
    a1->f0x140_16 = 0;
    a1->f0x158_16 = 0;
    a1->f0x170_16 = 0;
    a1->f0x188_16 = 0;
    a1->f0x270_32 = 0x7f7fffff;
    a1->f0x288_32 = 0xffffffff;
    if (a1->f0x278_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v20 = (struct s_1452dfd90_0 *)a1->f0x278_64;
        if (v20 != NULL) {
            sub_1452dfd90(v20, (void *)a1 + 632);
        }
        a1->f0x278_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x280_64 = 0x3f8000003f800000;
    a1->f0x28c_8 = 0;
    a1->f0x290_32 = 0x7f7fffff;
    a1->f0x2a8_32 = 0xffffffff;
    if (a1->f0x298_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v21 = (struct s_1452dfd90_0 *)a1->f0x298_64;
        if (v21 != NULL) {
            sub_1452dfd90(v21, (void *)a1 + 664);
        }
        a1->f0x298_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x2a0_64 = 0x3f8000003f800000;
    a1->f0x2ac_8 = 0;
    a1->f0x268_32 = 0xffffffff;
    a1->f0x26c_8 = 0;
    a1->f0x198_64 = 0xbf800000bf800000;
    return 0;
}

void sub_141175cd0(struct s_141175cd0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            if (*(uint16_u *)(v4 + 34) != 0) {
                v5 = *(uint64_u *)(v4 + 24);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
        }
        v6 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            if (*(uint16_u *)(v4 + 66) != 0) {
                v7 = *(uint64_u *)(v4 + 56);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
        }
        v8 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            if (*(uint16_u *)(v4 + 98) != 0) {
                v9 = *(uint64_u *)(v4 + 88);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
        v10 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            if (*(uint16_u *)(v4 + 130) != 0) {
                v11 = *(uint64_u *)(v4 + 120);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
        }
        v12 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            if (*(uint16_u *)(v4 + 162) != 0) {
                v13 = *(uint64_u *)(v4 + 152);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
        }
        v14 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            if (*(uint16_u *)(v4 + 194) != 0) {
                v15 = *(uint64_u *)(v4 + 184);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
        }
        v16 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            if (*(uint16_u *)(v4 + 226) != 0) {
                v17 = *(uint64_u *)(v4 + 216);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
        }
        v18 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            if (*(uint16_u *)(v4 + 258) != 0) {
                v19 = *(uint64_u *)(v4 + 248);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        }
        v20 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            if (*(uint16_u *)(v4 + 290) != 0) {
                v21 = *(uint64_u *)(v4 + 280);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
        }
        v22 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            if (*(uint16_u *)(v4 + 322) != 0) {
                v23 = *(uint64_u *)(v4 + 312);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
        }
        v24 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            if (*(uint16_u *)(v4 + 354) != 0) {
                v25 = *(uint64_u *)(v4 + 344);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
        }
        v26 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            if (*(uint16_u *)(v4 + 386) != 0) {
                v27 = *(uint64_u *)(v4 + 376);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
        }
        v28 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            if (*(uint16_u *)(v4 + 418) != 0) {
                v29 = *(uint64_u *)(v4 + 408);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
        }
        v30 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            if (*(uint16_u *)(v4 + 450) != 0) {
                v31 = *(uint64_u *)(v4 + 440);
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
        }
        v32 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            if (*(uint16_u *)(v4 + 482) != 0) {
                v33 = *(uint64_u *)(v4 + 472);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
        }
        v34 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            if (*(uint16_u *)(v4 + 514) != 0) {
                v35 = *(uint64_u *)(v4 + 504);
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            }
        }
        v3 = v3 + 528;
        if ((uint64_t)v1 * 528 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}
