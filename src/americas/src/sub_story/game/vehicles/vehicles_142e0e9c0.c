#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e9c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e0e9c0(struct s_142e0e9c0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 7440;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 464), *(uint16_u *)(v5 + 474));
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 928), *(uint16_u *)(v5 + 938));
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 1392), *(uint16_u *)(v5 + 1402));
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 1856), *(uint16_u *)(v5 + 1866));
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 2320), *(uint16_u *)(v5 + 2330));
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 2784), *(uint16_u *)(v5 + 2794));
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 3248), *(uint16_u *)(v5 + 3258));
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 3712), *(uint16_u *)(v5 + 3722));
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 4176), *(uint16_u *)(v5 + 4186));
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 4640), *(uint16_u *)(v5 + 4650));
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 5104), *(uint16_u *)(v5 + 5114));
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 5568), *(uint16_u *)(v5 + 5578));
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 6032), *(uint16_u *)(v5 + 6042));
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 6496), *(uint16_u *)(v5 + 6506));
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 6960), *(uint16_u *)(v5 + 6970));
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140159e60(*(uint64_u *)(v5 + 7424), *(uint16_u *)(v5 + 7434));
            }
            v4 = v4 + 7440;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
