#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e3fc40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"

void sub_141135090(struct s_141135090_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    int32_t v3;
    struct s_141135090_34 *v4;
    uint64_t v6;

    a1->f0x1c_32 = 0;
    if (*(uint8_t *)(a1->f0x0_64 + 48) != 2) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        if (v2 <= 12) {
            switch ((uint64_t)v2) {
            case 0:
                sub_1411355d0(a1);
                break;
            case 1:
                sub_141135480(a1);
                break;
            case 2:
                sub_142e3fc40(a1);
                break;
            case 3: case 9: case 10:
                break;
            case 4: case 5:
                sub_141135600(a1);
                break;
            case 6: case 7:
                sub_141135590(a1);
                break;
            case 8:
                sub_1411355b0(a1);
                break;
            case 11: case 12:
                sub_141135650(a1);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        sub_141135480(a1);
    }
    sub_1411354f0(a1);
    v3 = a1->f0x1c_32;
    v4 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 248);
    if (v4->f0x2b8_16 != 0xffff) {
        v5 = v3 + 1;
        a1->f0x1c_32 = v5;
        *(uint32_u *)((void *)a1 + ((int64_t)v3 << 2) + 32) = 348;
        v6 = v5;
    } else {
        v6 = (uint32_t)v3;
    }
    if (v4->f0x2ba_16 != 0xffff) {
        v7 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v7;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 349;
        v6 = v7;
    }
    if (v4->f0x2bc_16 != 0xffff) {
        v8 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v8;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 350;
        v6 = v8;
    }
    if (v4->f0x2be_16 != 0xffff) {
        v9 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v9;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 351;
        v6 = v9;
    }
    if (v4->f0x2c0_16 != 0xffff) {
        v10 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v10;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 352;
        v6 = v10;
    }
    if (v4->f0x2c2_16 != 0xffff) {
        v11 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v11;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 353;
        v6 = v11;
    }
    if (v4->f0x2c4_16 != 0xffff) {
        v12 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v12;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 354;
        v6 = v12;
    }
    if (v4->f0x2c6_16 != 0xffff) {
        v13 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v13;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 355;
        v6 = v13;
    }
    if (v4->f0x2c8_16 != 0xffff) {
        v14 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v14;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 356;
        v6 = v14;
    }
    if (v4->f0x2ca_16 != 0xffff) {
        v15 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v15;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 357;
        v6 = v15;
    }
    if (v4->f0x2cc_16 != 0xffff) {
        v16 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v16;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 358;
        v6 = v16;
    }
    if (v4->f0x2ce_16 != 0xffff) {
        v17 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v17;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 359;
        v6 = v17;
    }
    if (v4->f0x2d0_16 != 0xffff) {
        v18 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v18;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 360;
        v6 = v18;
    }
    if (v4->f0x2d2_16 != 0xffff) {
        v19 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v19;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 361;
        v6 = v19;
    }
    if (v4->f0x2d4_16 != 0xffff) {
        v20 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v20;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 362;
        v6 = v20;
    }
    if (v4->f0x2d6_16 != 0xffff) {
        v21 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v21;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 363;
        v6 = v21;
    }
    if (v4->f0x2d8_16 != 0xffff) {
        v22 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v22;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 364;
        v6 = v22;
    }
    if (v4->f0x2da_16 != 0xffff) {
        v23 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v23;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 365;
        v6 = v23;
    }
    if (v4->f0x2dc_16 != 0xffff) {
        v24 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v24;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 366;
        v6 = v24;
    }
    if (v4->f0x2de_16 != 0xffff) {
        v25 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v25;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 367;
        v6 = v25;
    }
    if (v4->f0x2e0_16 != 0xffff) {
        v26 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v26;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 368;
        v6 = v26;
    }
    if (v4->f0x2e2_16 != 0xffff) {
        v27 = (uint32_t)v6 + 1;
        a1->f0x1c_32 = v27;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 369;
        v6 = v27;
    }
    if (v4->f0x2e4_16 != 0xffff) {
        a1->f0x1c_32 = v6 + 1;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 2) + 32) = 370;
    }
    return;
}

void sub_141135480(struct s_141135480_0 *a1)
{
    struct s_141135480_32 *v1;
    uint64_t v2;
    v256_t v3;
    int32_t v4;
    void *v5;

    v1 = (struct s_141135480_32 *)a1->f0x0_64;
    if (v1->f0x30_8 == 2) {
        v2 = sub_144fc6490(*(uint32_u *)(v1->f0x20_64 + 92));
        v3 = *(v256_t *)&g_146168540;
        v4 = a1->f0x1c_32;
        v5 = (void *)a1 + ((int64_t)v4 << 2);
        *(uint32_u *)(v5 + 32) = (uint8_t)v2;
        *(uint64_u *)(v5 + 36) = 0x6200000061;
        *(uint64_u *)(v5 + 44) = 0x6600000065;
        *(v256_u *)(v5 + 52) = v3;
        *(uint32_u *)(v5 + 84) = 271;
        a1->f0x1c_32 = v4 + 15;
        *(uint32_u *)(v5 + 88) = 323;
    }
    return;
}

void sub_1411354f0(struct s_1411354f0_0 *a1)
{
    int32_t v1, v4, v5, v9, v10;
    struct s_1411354f0_32 *v2;
    struct s_1411354f0_33 *v3;
    uint64_t v6, v8;
    int16_t v7;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1411354f0_32 *)a1->f0x0_64;
    v3 = (struct s_1411354f0_33 *)sub_144e25990(v2->f0x9c_32);
    v4 = 0;
    v5 = v1;
    do {
        v6 = (uint64_t)a1 + ((int64_t)v4 << 2) + 32;
        v7 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x20_64 + 248) + ((int64_t)*(int32_u *)v6 << 1));
        if (v7 != -1) {
            v8 = sub_144e25cf0(v3->f0x18_64, (uint32_t)v7);
            v5 = a1->f0x1c_32;
            if ((uint16_t)v8 != 0xffff) goto continue_b4;
        }
        v9 = v5 - 1;
        if (v4 == v9) {
            a1->f0x1c_32 = v4;
            return;
        }
        *(uint32_u *)v6 = *(uint32_u *)((void *)a1 + ((int64_t)v9 << 2) + 32);
        a1->f0x1c_32 = v9;
        v4 = v4 - 1;
        v5 = v9;
    continue_b4:
        v10 = v4 + 1;
        v4 = v10;
    } while (v4 < v5);
    return;
}

void sub_141135590(struct s_141135590_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x1c_32;
    a1->f0x1c_32 = v1 + 4;
    *(uint64_u *)((void *)a1 + ((int64_t)v1 << 2) + 32) = 0x1e00000000;
    *(uint64_u *)((void *)a1 + ((int64_t)v1 << 2) + 40) = 0x7f00000020;
    return;
}

void sub_1411355b0(struct s_1411355b0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x1c_32;
    a1->f0x1c_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v1 << 2) + 32) = 0;
    return;
}

void sub_1411355d0(struct s_1411355d0_0 *a1)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x1c_32;
    v2 = (void *)a1 + ((int64_t)v1 << 2);
    *(v256_u *)(v2 + 32) = *(v256_t *)&g_1461685a0;
    *(uint32_u *)(v2 + 64) = 400;
    a1->f0x1c_32 = v1 + 10;
    *(uint32_u *)(v2 + 68) = 401;
    return;
}

void sub_141135600(struct s_141135600_0 *a1)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x1c_32;
    v2 = (void *)a1 + ((int64_t)v1 << 2);
    *(v256_u *)(v2 + 32) = *(v256_t *)&g_146168580;
    *(uint64_u *)(v2 + 64) = 0xef000000f0;
    *(uint64_u *)(v2 + 72) = 0xf3000000f4;
    *(uint32_u *)(v2 + 80) = 212;
    a1->f0x1c_32 = v1 + 14;
    *(uint32_u *)(v2 + 84) = 220;
    return;
}

void sub_141135650(struct s_141135650_0 *a1)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x1c_32;
    v2 = (void *)a1 + ((int64_t)v1 << 2);
    *(uint64_u *)(v2 + 32) = 0x25500000001;
    *(uint64_u *)(v2 + 40) = 0x25900000256;
    a1->f0x1c_32 = v1 + 5;
    *(uint32_u *)(v2 + 48) = 602;
    return;
}
