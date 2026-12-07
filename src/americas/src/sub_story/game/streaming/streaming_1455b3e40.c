#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3e40.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"

void sub_1455b3e40(struct s_1455b3e40_0 *a1, uint16_t a2, float a3, uint8_t a4)
{
    uint64_t rsi;
    uint64_t rbx;
    uint32_t v1, v11, v13;
    void *v2, *v4, *v7, *v9, *v12;
    uint16_t v3;
    uint64_t v5, v6, v8;
    uint8_t v10;
    float v14, v15, v16, v17, v18;

    if (a2 == 0) {
        return;
    }
    v2 = (void *)a1 + (uint64_t)a2 * 40;
    v1 = *(uint32_u *)&g_14ab73138;
    do {
        v3 = a1->f0x20_16;
        if (v3 == 0) goto continue_b11;
        v4 = (void *)a1->f0x18_64;
        v5 = (uint32_t)v3 << 5;
        v6 = 0;
        for (;;) {
            v7 = v4 + v6;
            if (!(a3 >= *(float_u *)(v7 + 8)) || !(*(float_u *)(v7 + 12) >= a3)) {
                v8 = 0;
            } else {
                v8 = (rsi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v7 + 28) & 1) == 0);
            }
            if (a4 != 0) {
                v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & *(uint8_t *)(v7 + 26));
            }
            v9 = v7 + 24;
            v10 = *(uint8_t *)v9;
            if (!(v10 != (uint8_t)v8)) {
                rbx = (rbx & 0xffffffffffffff00) | v10;
            } else {
                *(uint8_t *)v9 = v8;
                if ((*(uint8_t *)(v7 + 28) & 2) != 0) {
                    if ((uint8_t)v8 != 0) {
                        v11 = 0x3f800000;
                    } else {
                        v11 = 0;
                    }
                    *(uint32_u *)(v7 + 4) = v11;
                } else {
                    *(uint32_u *)(v7 + 20) = v1 + (v1 == 0);
                }
                rbx = (uint32_t)v8;
            }
            v12 = v7 + 20;
            v13 = *(uint32_u *)v12;
            if (v13 == 0) goto continue_1455b3ee5;
            v14 = (float)(int32_t)(v1 - v13) * 0.002f;
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
            v16 = v15 + v15;
            if (!(0.5f > v15)) {
                v17 = 2.0f - v16;
                v18 = f32_fma(v17, v17 * v17 * -0.5f, 1.0f);
            } else {
                v18 = v16 * v16 * v15;
            }
            if ((uint8_t)rbx == 0) {
                v18 = 1.0f - v18;
            }
            *(float_u *)(v7 + 4) = v18;
            if (v15 >= 1.0f) {
                *(uint32_u *)v12 = 0;
            }
        continue_1455b3ee5:
            *(uint8_t *)(v7 + 28) = 0;
            v6 = v6 + 32;
            if (v5 != v6) {
                rsi = v13;
            } else {
                rsi = v13;
                break;
            }
        }
    continue_b11:
        a1 = (void *)a1 + 40;
    } while (a1 != v2);
    return;
}
