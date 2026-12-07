#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/text/text_144ed4a70.h"
#include "americas/src/sub_story/game/task/ai_1450e4750.h"

int32_t sub_140217e10(struct s_140217e10_0 *a1, float a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1, v15;
    uint32_t v2, v7, v8;
    int64_t v3, v4, v6, v9, v11, v12;
    bool v5, v10, v13;
    uint8_t v14, v16, v17, v20;
    float v18;
    int8_t v19;
    uint64_t local_60;

    v1 = sub_1450e49a0(a1->f0x20_64, a1->f0x28_64);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a3 == 0) {
        sub_1450e4df0(&local_60, 9, 0, 0);
        VCALL(a1, 17)(a1, (uint32_t)(int8_t)a1->f0x60_8, &local_60, 0);
        v3 = a1->f0x8_64;
        local_60 = v3;
        for (;;) {
            if (v3 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 8, 1, &local_60) != 0) break;
                v3 = local_60;
            } else {
                v4 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v3, (uint64_t)(v3 + 4294967296));
                v5 = v3 == v4;
                v3 = v5 ? v3 : v4;
                if (local_60 == (uint64_t)v3) break;
                local_60 = v3;
            }
        }
        if ((a1->f0x62_8 & 2) != 0) {
            v2 = 0;
        } else {
            sub_144ed4a70(a1);
        }
    } else {
        v6 = a1->f0x8_64;
        v7 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = v7;
            for (;;) {
                if (v6 < 4294967296) {
                    pause();
                    v6 = a1->f0x8_64;
                } else {
                    v9 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v6, (uint64_t)(v6 + -4294967296));
                    v10 = v6 == v9;
                    v11 = v10 ? v6 : v9;
                    if (v6 == v11) goto L_b23;
                    v6 = v11;
                }
                if (v8 == 1) break;
                v8 = v8 - 1;
            }
        }
        v11 = a1->f0x8_64;
        local_60 = v11;
        for (;;) {
            if (v11 > 4294967295) {
                v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                v13 = v11 == v12;
                v11 = v13 ? v11 : v12;
                if (local_60 == (uint64_t)v11) break;
                local_60 = v11;
            } else {
                v11 = sub_140006180((void *)a1 + 8, 1, &local_60);
                if ((uint8_t)v11 != 0) break;
                v11 = local_60;
            }
        }
    L_b23:
        a1->f0x44_32 = a1->f0x40_32;
        a1->f0x40_32 = as_u32(a2);
        v14 = a1->f0x62_8;
        v15 = 0;
        for (;;) {
            a1->f0x62_8 = v14 & 0xfd;
            v16 = a1->f0x61_8;
            v17 = v16;
            if (v16 == 255) {
                v18 = a1->f0x44_f32;
                a1->f0x48_f32 = v18 + a1->f0x48_f32;
                if ((v14 & 1) != 0) {
                    a1->f0x4c_f32 = v18 + a1->f0x4c_f32;
                }
            } else {
                v19 = a1->f0x60_8;
                if (v19 != -1) {
                    sub_1450e4df0(&local_60, 6, 0, 0);
                    VCALL(a1, 17)(a1, (uint32_t)v19, &local_60, 0);
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                    v17 = a1->f0x61_8;
                }
                a1->f0x60_8 = v17;
                a1->f0x61_8 = 255;
                a1->f0x48_32 = 0;
                sub_1450e4df0(&local_60, 0, 0, 0);
                VCALL(a1, 17)(a1, (uint32_t)(int8_t)v17, &local_60, 0);
                if ((a1->f0x62_8 & 2) != 0) goto L_b32;
            }
            sub_1450e4df0(&local_60, 1, 0, 0);
            VCALL(a1, 17)(a1, (uint32_t)(int8_t)a1->f0x60_8, &local_60, 0);
        L_b32:
            v20 = a1->f0x62_8;
            v14 = v20;
            if ((v20 & 2) == 0) break;
            if ((uint32_t)v15 < 3) {
                v15 = (uint32_t)(v15 + 1);
            } else {
                break;
            }
        }
        a1->f0x62_8 = v20 & 0xfd;
    }
    return v2;
}
