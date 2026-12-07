#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ec470.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"

void sub_1419ec470(struct s_1419ec480_0 *a1)
{
    sub_1419ec480(a1); return;
}

void sub_1419ec480(struct s_1419ec480_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x8c0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8c8_64;
        v3 = (uint64_t)v1 * 528;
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
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    a1->f0x8c4_32 = 0;
    a1->f0xcdc_32 = 0;
    a1->f0xcec_32 = 0;
    a1->f0xcfc_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 184) = 0xff7fffffff7fffff;
    a1->f0xd4c_32 = 0;
    sub_1419ec600(a1); return;
}

void sub_1419ec600(struct s_1419ec600_0 *a1)
{
    uint32_t v1;
    v256_t v2;

    v1 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    v2 = v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2320) = v2;
    *(v256_u *)((void *)a1 + 2384) = v2;
    *(v256_u *)((void *)a1 + 2448) = v2;
    *(v256_u *)((void *)a1 + 2512) = v2;
    *(v256_u *)((void *)a1 + 2352) = v2;
    *(v256_u *)((void *)a1 + 2416) = v2;
    *(v256_u *)((void *)a1 + 2480) = v2;
    *(v256_u *)((void *)a1 + 2544) = v2;
    *(v256_u *)((void *)a1 + 2576) = v2;
    a1->f0xa30_32 = v1;
    a1->f0xa38_32 = 0;
    return;
}
