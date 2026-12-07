#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14241f600.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int32_t sub_14241f600(struct s_14241f600_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x58_64;
    if (((v1 == 0) | (a1->f0x0_64 == 0)) != 1) {
        if (a1->f0x8_64 == 0) {
            v2 = 0;
            goto L_b11;
        }
    } else {
        if (a1->f0x50_64 == 0) {
            return 0;
        }
        if (a1->f0x8_64 == 0) {
            return 0;
        }
    }
    if (a1->f0x98_8 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14241f690((void *)a1 + 80, a1);
        v1 = a1->f0x58_64;
    }
    if (v1 == 0) {
        return v2;
    }
L_b11:
    if (a1->f0x48_8 == 0) {
        return v2;
    }
    v2 = (uint32_t)v2 + (uint32_t)sub_14241f690(a1, (void *)a1 + 80);
    return v2;
}

int32_t sub_14241f690(struct s_14241f690_0 *a1, struct s_14241f690_1 *a2)
{
    struct s_1404a7680_0 *v1;
    uint8_t v2, v3, v11;
    uint32_t v4, v9, v14;
    uint64_t v5, v6, v7, v8, v13;
    struct s_14241f690_32 *v10;
    int8_t v12;
    uint8_t local_3d0[8];
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    v1 = (struct s_1404a7680_0 *)sub_14241f900(a1->f0x10_64);
    sub_14241f930(a1, local_3c8, a2);
    v2 = a1->f0x48_8;
    if ((v2 & 1) == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        sub_14241fb40(a1, local_3d0);
        v5 = sub_144e66270(*(uint32_u *)local_3d0);
        if ((uint32_t)v5 == 0xe38fcf16 || (uint32_t)v5 == 0) {
            v4 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140203990)(v1, *(uint64_u *)local_3d0, 0, local_3c8,   &v5);
            v4 = 1;
        }
        v3 = a1->f0x48_8;
    }
    if ((v3 & 2) != 0) {
        sub_14241fbd0(a1, local_3d0);
        v6 = sub_144e66270(*(uint32_u *)local_3d0);
        if ((uint32_t)v6 != 0xe38fcf16 && (uint32_t)v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_140203990)(v1, *(uint64_u *)local_3d0, 0, local_3c8,   &v6);
            v4 = v4 + 1;
        }
        v3 = a1->f0x48_8;
    }
    if ((v3 & 4) != 0) {
        sub_14241fc60(a1, local_3d0);
        v7 = sub_144e66270(*(uint32_u *)local_3d0);
        if ((uint32_t)v7 != 0xe38fcf16 && (uint32_t)v7 != 0) {
            ((void (*)(FD_ANYARGS))sub_140203990)(v1, *(uint64_u *)local_3d0, 0, local_3c8,   &v7);
            v4 = v4 + 1;
        }
        v3 = a1->f0x48_8;
    }
    if ((v3 & 8) != 0) {
        sub_14241fcf0(a1, local_3d0);
        v8 = sub_144e66270(*(uint32_u *)local_3d0);
        if ((uint32_t)v8 != 0xe38fcf16 && (uint32_t)v8 != 0) {
            ((void (*)(FD_ANYARGS))sub_140203990)(v1, *(uint64_u *)local_3d0, 0, local_3c8,   &v8);
            v4 = v4 + 1;
        }
        v3 = a1->f0x48_8;
    }
    if ((v3 & 0x10) != 0) {
        sub_14241fd80(a1, local_3d0);
        v9 = (uint32_t)sub_144e66270(*(uint32_u *)local_3d0);
        if (v9 != 0xe38fcf16 && v9 != 0) {
            sub_140203990(v1, *(uint64_u *)local_3d0, 0, local_3c8);
            v4 = v4 + 1;
        }
    }
    v10 = (struct s_14241f690_32 *)a2->f0x8_64;
    if (v10 == NULL) {
        sub_144de1380(local_4e);
        return v4;
    }
    if ((a1->f0x48_8 & 0x20) != 0) {
        v10 = (struct s_14241f690_32 *)sub_144e66270(v10->f0x128_32);
        if ((uint32_t)(uint64_t)v10 != 0xe38fcf16 && (uint32_t)(uint64_t)v10 != 0) {
            ((void (*)(FD_ANYARGS))sub_140203990)(v1, *(uint64_u *)(a2->f0x8_64 + 296), 0, local_3c8,   &v10);
            v4 = v4 + 1;
        }
    }
    v11 = a1->f0x48_8;
    if ((v11 & 0x40) == 0) {
        v12 = v11;
    } else {
        v13 = sub_144e66270(*(uint32_u *)(a2->f0x8_64 + 304));
        if ((uint32_t)v13 != 0xe38fcf16 && (uint32_t)v13 != 0) {
            ((void (*)(FD_ANYARGS))sub_140203990)(v1, *(uint64_u *)(a2->f0x8_64 + 304), 0, local_3c8,   &v13);
            v4 = v4 + 1;
        }
        v12 = a1->f0x48_8;
    }
    if (v12 < 0) {
        v14 = (uint32_t)sub_144e66270(*(uint32_u *)(a2->f0x8_64 + 352));
        if (v14 != 0xe38fcf16 && v14 != 0) {
            sub_140203990(v1, *(uint64_u *)(a2->f0x8_64 + 352), 0, local_3c8);
            v4 = v4 + 1;
        }
    }
    sub_144de1380(local_4e);
    return v4;
}

void *sub_14241f900(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)VCALL(a1, 44)(a1);
        if (v1 != NULL) {
            return v1;
        }
    }
    return (void *)&g_14a98d8e0;
}

void sub_14241f930(struct s_14241f930_0 *a1, struct s_14241f930_1 *a2, struct s_14241f930_2 *a3)
{
    void *v1, *v5, *v11, *v14, *v18;
    uint32_t v2, v3, v9, v13, v16, v21;
    uint64_t v4, v6, v10, v17, v19;
    struct s_14241fe10_0 *v7;
    uint128_t v8, v12, v20;
    float v15;
    uint32_t local_34;

    sub_1452b3070(a2);
    a2->f0x2a4_32 = 0;
    v1 = (void *)a2 + 72;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 32);
    v2 = a1->f0x30_32;
    v3 = a2->f0x44_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = v1;
        v6 = v4;
        do {
            if (*(uint32_u *)v5 == 0xa4b25320) {
                *(uint32_u *)(v5 + 4) = v2;
                v7 = (struct s_14241fe10_0 *)a3->f0x8_64;
                v8 = sub_14241fe10(v7);
                goto L_b7;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    sub_14544b920(a2, 0xa4b25320, v2, 1);
    v7 = (struct s_14241fe10_0 *)a3->f0x8_64;
    v9 = a2->f0x44_32;
    v8 = ((float (*)(FD_ANYARGS))sub_14241fe10)(v7, 32);
    if (v9 != 0) {
        v4 = (uint64_t)v9 << 3;
    L_b7:
        v10 = 0;
        do {
            v11 = v1 + v10;
            if (*(uint32_u *)v11 == 0x6ed90392) {
                *(uint32_u *)(v11 + 4) = v8;
                v12 = sub_14241fe30(a3->f0x0_64, v7);
                goto L_b13;
            }
            v10 = v10 + 8;
        } while (v4 != v10);
    }
    sub_14544b920(a2, 0x6ed90392, v8, 1);
    v13 = a2->f0x44_32;
    v12 = sub_14241fe30(a3->f0x0_64, v7);
    if (v13 != 0) {
        v4 = (uint64_t)v13 << 3;
    L_b13:
        v14 = v1;
        do {
            if (*(uint32_u *)v14 == 0xdc68b735) {
                *(uint32_u *)(v14 + 4) = v12;
                goto L_b18;
            }
            v14 = v14 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    sub_14544b920(a2, 0xdc68b735, v12, 1);
L_b18:
    if (a1->f0x8_64 == 0) {
        return;
    }
    v15 = (float)(int32_t)(int8_t)a1->f0x36_8 * 0.007874016f;
    v16 = a2->f0x44_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 3;
        v18 = v1;
        v19 = v17;
        do {
            if (*(uint32_u *)v18 == 0x4d0a9362) {
                *(float_u *)(v18 + 4) = v15;
                v20 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)(int8_t)a1->f0x37_8 * 0.007874016f), 0, 32);
                goto L_b27;
            }
            v18 = v18 + 8;
            v19 = v19 - 8;
        } while (v19 != 0);
    }
    sub_14544b920(a2, 0x4d0a9362, v15, 1);
    v21 = a2->f0x44_32;
    v20 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)(int8_t)a1->f0x37_8 * 0.007874016f), 0, 32);
    if (v21 != 0) {
        v17 = (uint64_t)v21 << 3;
        do {
        L_b27:
            if (*(uint32_u *)v1 == 0x629e3e89) {
                *(uint32_u *)(v1 + 4) = v20;
                sub_140940480(a1->f0x38_8, &local_34);
                sub_1403e1f30(a2, 0xa44995a8, local_34); return;
            }
            v1 = v1 + 8;
            v17 = v17 - 8;
        } while (v17 != 0);
    }
    sub_14544b920(a2, 0x629e3e89, v20, 1);
    sub_140940480(a1->f0x38_8, &local_34);
    sub_1403e1f30(a2, 0xa44995a8, local_34); return;
}

void sub_14241fb40(struct s_14241fb40_0 *a1, void *a2)
{
    struct s_14241fb40_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14241fb40_33 *v4;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    v1 = (struct s_14241fb40_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_144e66270(v1->f0x138_32);
        if (v3 == 0xe38fcf16 || v3 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint64_u *)(a1->f0x8_64 + 312);
            *(uint64_u *)a2 = v2;
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v2) != 0) {
        return;
    }
    v4 = (struct s_14241fb40_33 *)a1->f0x0_64;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_144e66270(v4->f0x254_32);
        if (v5 != 0xe38fcf16 && v5 != 0) {
            *(uint64_u *)a2 = *(uint64_u *)(a1->f0x0_64 + 596);
        }
    }
    return;
}

void sub_14241fbd0(struct s_14241fbd0_0 *a1, void *a2)
{
    struct s_14241fbd0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14241fbd0_33 *v4;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    v1 = (struct s_14241fbd0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_144e66270(v1->f0x140_32);
        if (v3 == 0xe38fcf16 || v3 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint64_u *)(a1->f0x8_64 + 320);
            *(uint64_u *)a2 = v2;
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v2) != 0) {
        return;
    }
    v4 = (struct s_14241fbd0_33 *)a1->f0x0_64;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_144e66270(v4->f0x25c_32);
        if (v5 != 0xe38fcf16 && v5 != 0) {
            *(uint64_u *)a2 = *(uint64_u *)(a1->f0x0_64 + 604);
        }
    }
    return;
}

void sub_14241fc60(struct s_14241fc60_0 *a1, void *a2)
{
    struct s_14241fc60_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14241fc60_33 *v4;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    v1 = (struct s_14241fc60_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_144e66270(v1->f0x148_32);
        if (v3 == 0xe38fcf16 || v3 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint64_u *)(a1->f0x8_64 + 328);
            *(uint64_u *)a2 = v2;
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v2) != 0) {
        return;
    }
    v4 = (struct s_14241fc60_33 *)a1->f0x0_64;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_144e66270(v4->f0x264_32);
        if (v5 != 0xe38fcf16 && v5 != 0) {
            *(uint64_u *)a2 = *(uint64_u *)(a1->f0x0_64 + 612);
        }
    }
    return;
}

void sub_14241fcf0(struct s_14241fcf0_0 *a1, void *a2)
{
    struct s_14241fcf0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14241fcf0_33 *v4;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    v1 = (struct s_14241fcf0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_144e66270(v1->f0x150_32);
        if (v3 == 0xe38fcf16 || v3 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint64_u *)(a1->f0x8_64 + 336);
            *(uint64_u *)a2 = v2;
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v2) != 0) {
        return;
    }
    v4 = (struct s_14241fcf0_33 *)a1->f0x0_64;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_144e66270(v4->f0x26c_32);
        if (v5 != 0xe38fcf16 && v5 != 0) {
            *(uint64_u *)a2 = *(uint64_u *)(a1->f0x0_64 + 620);
        }
    }
    return;
}

void sub_14241fd80(struct s_14241fd80_0 *a1, void *a2)
{
    struct s_14241fd80_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14241fd80_33 *v4;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    v1 = (struct s_14241fd80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_144e66270(v1->f0x158_32);
        if (v3 == 0xe38fcf16 || v3 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint64_u *)(a1->f0x8_64 + 344);
            *(uint64_u *)a2 = v2;
        }
    }
    if ((uint32_t)sub_144e66270((uint32_t)v2) != 0) {
        return;
    }
    v4 = (struct s_14241fd80_33 *)a1->f0x0_64;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_144e66270(v4->f0x274_32);
        if (v5 != 0xe38fcf16 && v5 != 0) {
            *(uint64_u *)a2 = *(uint64_u *)(a1->f0x0_64 + 628);
        }
    }
    return;
}

float sub_14241fe10(struct s_14241fe10_0 *a1)
{
    if (a1 == NULL) {
        return 0.5f;
    }
    return as_f32(a1->f0x168_32);
}

float sub_14241fe30(void *a1, void *a2)
{
    void *v1;

    if (!(a2 == NULL)) {
        v1 = a2 + 364;
    } else {
        if (a1 == NULL) {
            return 0.5f;
        }
        v1 = a1 + 636;
    }
    return *(float_u *)v1;
}
