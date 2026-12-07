#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1416b32a0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/physics/physics_1416b3580.h"

void sub_1416b32a0(struct s_1416b32a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    sub_1416b3580(a1);
    v1 = a1->f0x190_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 * 1296;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 416;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140e72c60(v4 + 448);
            }
            v6 = v4 + 417;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140e72c60(v4 + 528);
            }
            v7 = v4 + 418;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140e72c60(v4 + 608);
            }
            v8 = v4 + 419;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140e72c60(v4 + 688);
            }
            v9 = v4 + 420;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140e72c60(v4 + 768);
            }
            v10 = v4 + 421;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140e72c60(v4 + 848);
            }
            v11 = v4 + 422;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140e72c60(v4 + 928);
            }
            v12 = v4 + 423;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140e72c60(v4 + 1008);
            }
            v13 = v4 + 424;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140e72c60(v4 + 1088);
            }
            v14 = v4 + 425;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140e72c60(v4 + 1168);
            }
            v15 = v4 + 426;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140e72c60(v4 + 1248);
            }
            v16 = v4 + 427;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140e72c60(v4 + 1328);
            }
            v17 = v4 + 428;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140e72c60(v4 + 1408);
            }
            v18 = v4 + 429;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140e72c60(v4 + 1488);
            }
            v19 = v4 + 430;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140e72c60(v4 + 1568);
            }
            v20 = v4 + 431;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140e72c60(v4 + 1648);
            }
            v3 = v3 + 1296;
        } while (v2 != v3);
    }
    a1->f0x194_32 = 0;
    a1->f0x6b0_64 = 0;
    a1->f0x6bc_32 = 0xbf800000;
    a1->f0x6c8_32 = 0;
    a1->f0x6ce_8 = 1;
    return;
}
