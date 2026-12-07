#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141175970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141175970(struct s_141175970_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;
    struct s_1452dfd90_0 *v21;
    struct s_1452dfd90_0 *v22;

    a1->f0xc0_16 = 0;
    a1->f0xc2_8 = 0;
    a1->f0xfc_8 = 0;
    a1->f0x1a4_8 = 0;
    a1->f0xc4_8 = 0;
    a1->f0x1a8_32 = 0x1ffff;
    a1->f0x1ac_8 = 0;
    a1->f0x113_8 = 0;
    v1 = a1->f0xc8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xd0_64;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        for (;;) {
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
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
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
            v4 = v4 + 272;
            if (v3 == v4) break;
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
    if (__builtin_expect(!!(a1->f0x278_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v21 = (struct s_1452dfd90_0 *)a1->f0x278_64;
        if (v21 != NULL) {
            sub_1452dfd90(v21, (void *)a1 + 632);
        }
        a1->f0x278_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x280_64 = 0x3f8000003f800000;
    a1->f0x28c_8 = 0;
    a1->f0x290_32 = 0x7f7fffff;
    a1->f0x2a8_32 = 0xffffffff;
    if (__builtin_expect(!!(a1->f0x298_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v22 = (struct s_1452dfd90_0 *)a1->f0x298_64;
        if (v22 != NULL) {
            sub_1452dfd90(v22, (void *)a1 + 664);
        }
        a1->f0x298_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x2a0_64 = 0x3f8000003f800000;
    a1->f0x2ac_8 = 0;
    a1->f0x268_32 = 0xffffffff;
    a1->f0x26c_8 = 0;
    a1->f0x198_64 = 0xbf800000bf800000;
    return;
}

void sub_141175cd0(struct s_141175cd0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v3 = (uint64_t)v1 * 528;
    v2 = (void *)a1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(v5 + 34) != 0) {
                v6 = *(uint64_u *)(v5 + 24);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(v5 + 66) != 0) {
                v8 = *(uint64_u *)(v5 + 56);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(v5 + 98) != 0) {
                v10 = *(uint64_u *)(v5 + 88);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(v5 + 130) != 0) {
                v12 = *(uint64_u *)(v5 + 120);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(v5 + 162) != 0) {
                v14 = *(uint64_u *)(v5 + 152);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(v5 + 194) != 0) {
                v16 = *(uint64_u *)(v5 + 184);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(v5 + 226) != 0) {
                v18 = *(uint64_u *)(v5 + 216);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(v5 + 258) != 0) {
                v20 = *(uint64_u *)(v5 + 248);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(v5 + 290) != 0) {
                v22 = *(uint64_u *)(v5 + 280);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(v5 + 322) != 0) {
                v24 = *(uint64_u *)(v5 + 312);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(v5 + 354) != 0) {
                v26 = *(uint64_u *)(v5 + 344);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(v5 + 386) != 0) {
                v28 = *(uint64_u *)(v5 + 376);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(v5 + 418) != 0) {
                v30 = *(uint64_u *)(v5 + 408);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(v5 + 450) != 0) {
                v32 = *(uint64_u *)(v5 + 440);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(v5 + 482) != 0) {
                v34 = *(uint64_u *)(v5 + 472);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            if (*(uint16_u *)(v5 + 514) != 0) {
                v36 = *(uint64_u *)(v5 + 504);
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
        }
        v4 = v4 + 528;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}
