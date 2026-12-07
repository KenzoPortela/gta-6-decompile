#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140266690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_140266690(struct s_140266690_0 *a1, struct s_140266690_1 *a2, struct s_140266690_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v4, v7;
    uint64_t v5, v13, v14, v20;
    uint32_t v6, v15, v17, v19;
    float v8, v9, v10, v11, v18;
    void *v12, *v16;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = v3;
    if (*(uint8_t *)&g_14908f6dc == 0) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_64 = 0xffffffff;
        a2->f0x28_64 = 0;
        a2->f0x30_64 = (uint64_t)a4;
        a2->f0x40_16 = 0xffff;
        a2->f0x44_8 = v3;
        v5 = 0;
        v6 = 0xffff7fff;
        v7 = 0;
    } else {
        if (*(uint8_t *)&g_14908f6e4 != 1) {
            v8 = 3.4028235e38f;
        } else {
            v8 = *(float_u *)&g_14908f6d4 * a3->f0x814_f32;
        }
        if (*(uint8_t *)&g_14908f6e5 != 1) {
            v9 = 3.4028235e38f;
        } else {
            v10 = a3->f0x814_f32;
            v9 = f32_fma(a3->f0x818_f32 - v10, *(float_u *)&g_14908f6d8, v10);
        }
        v11 = a3->f0x810_f32;
        v12 = (void *)sub_144e51ee0(a1);
        v13 = sub_144e51ed0(a1);
        if (__builtin_expect(!!(v13 == (uint64_t)a4), 0)) {
            v14 = a3->f0x822_16;
            v6 = (v13 & 0xffffffffffff0000) | 0x7fff;
            v15 = 0;
            v16 = NULL;
            v7 = 0;
            v12 = a4;
        } else if (v12 == a4) {
            if (v3 == 0) {
                v6 = a3->f0x820_16;
                v14 = a3->f0x81e_16;
                v15 = v2 & (v11 >= v9);
                v4 = 0;
                v7 = 1;
                v16 = v12;
                v12 = a4;
            } else {
                v14 = a3->f0x820_16;
                v6 = (v13 & 0xffffffffffff0000) | 0x7fff;
                v15 = 0;
                v16 = NULL;
                v7 = 0;
                v12 = a4;
            }
        } else {
            v17 = a3->f0x81c_16;
            v14 = a3->f0x81e_16;
            if ((a3->f0xb17_8 & 0x40) != 0) {
                if (v2 != 0) {
                    v18 = *(float_u *)&g_14908f6d0;
                    if (v18 >= 0.0f) {
                        if ((a3->f0xb16_8 & 4) != 0) {
                            v15 = 2;
                            v7 = 0;
                            v6 = v14;
                            v16 = v12;
                            v14 = v17;
                            v12 = a4;
                            goto L_b22;
                        }
                        if (v18 >= v11) {
                            v15 = 2;
                            v7 = 0;
                            v6 = v14;
                            v16 = v12;
                            v14 = v17;
                            v12 = a4;
                            goto L_b22;
                        }
                    }
                }
                v6 = v14;
                v15 = 0;
                v16 = NULL;
                v4 = 0;
                v7 = 0;
            } else {
                v15 = v2 & (v11 >= v8);
                v7 = 0;
                v6 = v14;
                v16 = v12;
                v14 = v17;
                v12 = a4;
            }
        }
    L_b22:
        v19 = (int16_t)((uint16_t)v14 | (uint16_t)v6) > -1 ? v15 : 0;
        if (__builtin_expect(!!(v19 != 1), 1)) {
            if (v19 == 2) {
                v14 = ((uint32_t)v14 & 0x1f8) | 0x7e07;
                v6 = v6 | 0x1f8;
            }
        } else {
            v14 = (uint32_t)v14 | 0x38;
            v6 = (v6 | 0x7fc7) & 0x7fff;
        }
        if (a1->f0x44_32 != 0xd418625e) {
            v20 = v19 == 1 ? (uint64_t)v16 : (uint64_t)v12;
            v12 = (void *)(v1 != 0 ? v20 : (v19 == 2 ? (uint64_t)v16 : (uint64_t)v12));
            v14 = (v14 & 0xffffffffffff0000) | 0xffff;
            v6 = (v20 & 0xffffffffffff0000) | 0x7fff;
            v16 = NULL;
        }
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_64 = 0xffffffff;
        a2->f0x28_64 = 0;
        a2->f0x30_64 = (uint64_t)v12;
        a2->f0x40_16 = v14;
        v5 = v19 == 0 ? 0 : (uint64_t)v16;
        a2->f0x44_8 = v4;
    }
    a2->f0x38_64 = v5;
    a2->f0x42_16 = v6;
    a2->f0x45_8 = v7;
    return;
}
