#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a3260.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"

int32_t sub_1420a3260(void *a1, struct s_1420a3260_1 *a2, int16_t a3, uint8_t a4)
{
    void *v1, *v3, *v4;
    int32_t v2, v12, v17, v18, v19;
    uint64_t v5, v7, v9, v13, v14;
    uint32_t v6, v10, v15;
    uint16_t v8;
    int16_t v11, v16;

    v1 = a1 + (uint64_t)(uint32_t)a3 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (__builtin_expect(!!(v2 >= 1), 0)) {
        v3 = v1 + 32;
        v4 = *(ptr_u *)v3;
        if (a4 != 0) {
            v5 = 0;
            v6 = 0x7fffffff;
            for (;;) {
                v7 = v5 << 2;
                v8 = *(uint16_u *)(v4 + v7);
                v9 = sub_144ecef40(a2, (uint16_t)v8);
                v10 = *(uint32_u *)v9 - *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + (uint64_t)(uint32_t)v8 * 24 + 20);
                v4 = *(ptr_u *)v3;
                v11 = *(uint16_u *)(v4 + v7 + 2);
                if (v11 != 1) {
                    if (v11 == 0) goto continue_b5;
                    if ((int32_t)v10 < 0) {
                        v12 = -((~v10 + v11) / v11);
                    } else {
                        v12 = v10 / v11;
                    }
                } else {
                    v12 = v10;
                }
                v6 = v12 < (int32_t)v6 ? (uint32_t)v12 : v6;
            continue_b5:
                v5 = v5 + 1;
                if ((uint64_t)v2 == v5) {
                    return v6;
                }
            }
        }
        v13 = 0;
        v6 = 0x7fffffff;
        for (;;) {
            v14 = v13 << 2;
            v15 = *(uint32_u *)sub_144ecef40(a2, *(uint16_u *)(v4 + v14));
            v4 = *(ptr_u *)v3;
            v16 = *(uint16_u *)(v4 + v14 + 2);
            if (v16 != 1) {
                if (v16 != 0) {
                    if ((int32_t)v15 < 0) {
                        v17 = -((~v15 + v16) / v16);
                        v6 = v17 < (int32_t)v6 ? (uint32_t)v17 : v6;
                    } else {
                        v18 = v15 / v16;
                        v6 = v18 < (int32_t)v6 ? (uint32_t)v18 : v6;
                    }
                }
            } else {
                v19 = v15;
                v6 = v19 < (int32_t)v6 ? (uint32_t)v19 : v6;
            }
            v13 = v13 + 1;
            if ((uint64_t)v2 == v13) {
                return v6;
            }
        }
    }
    return 0x7fffffff;
}
