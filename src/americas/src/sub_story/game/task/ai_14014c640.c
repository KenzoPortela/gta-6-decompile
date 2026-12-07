#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/audio/audio_142083f10.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/system/system_1452384c0.h"

int32_t sub_14014c640(struct s_14221bad0_0 *a1, struct s_14014c640_1 *a2)
{
    uint8_t v1, v2, v18, v19, v20, v21, v30;
    uint32_t v3, v8, v11, v13, v28;
    uint64_t v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v22, v24, v25, v26, v29, v31, v32, v33;
    void *v12, *v23, *v27;

    sub_140004b40(&g_1471bfad8);
    v1 = a2->f0x1_8;
    v2 = a2->f0x0_8;
    v3 = v1 + (uint32_t)v2;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)((void *)a2 + v6 + 32);
            v10 = v9 + 4095;
            if (v10 < 0x10000) {
                v8 = ((uint32_t)v10 & 0xf000) + v8;
            } else {
                v7 = v7 + ((v9 + 0xffff) & 0xffffffffffff0000);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v4 = ((v8 + 0xffff) & 0xffff0000) + v7;
    }
    if (v4 + *(uint64_u *)&g_1498d26d8 <= *(uint64_u *)&g_149c3e060) {
        if ((v2 | v1) == 0) {
            if (v3 != 0) {
                v11 = 0;
                sub_144d9dab0(&g_1471bfad8);
                return v11;
            }
        } else {
            v12 = (void *)a2 + 24;
            v13 = v2;
            v14 = 0;
            for (;;) {
                v15 = *(uint64_u *)(v12 + 8);
                if (v15 - 0xf002 > 0xfffffffffffefffe) {
                    v16 = sub_1452384c0(a1, v15, v14 >= v13);
                    *(uint64_u *)v12 = v16;
                    if (v16 == 0) break;
                } else {
                    v17 = (v15 + 0xffff) & 0xffffffffffff0000;
                    v16 = sub_14221b9e0(v17);
                    if (v16 == 0) break;
                    *(uint64_u *)v12 = v16;
                }
                v18 = a2->f0x0_8;
                v14 = v14 + 1;
                if (v14 >= a2->f0x1_8 + (uint32_t)v18) {
                    v16 = v18;
                    break;
                }
                v12 = v12 + 24;
                v13 = v18;
            }
            v19 = a2->f0x0_8;
            v20 = v19;
            v21 = a2->f0x1_8;
            if ((uint32_t)(v21 + (uint64_t)v19) != (uint32_t)v14) {
                if ((uint32_t)v14 == 0) {
                    v11 = 0;
                    sub_144d9dab0(&g_1471bfad8);
                    return v11;
                }
                v22 = (v14 << 3) + (v14 << 4);
                do {
                    v23 = (void *)a2 + v22;
                    v24 = *(uint64_u *)(v23 + 8);
                    v25 = *(uint64_u *)v23;
                    v26 = v24 + 4095;
                    if (v26 < 0x10001) {
                        sub_144f8ef80(a1, v25, (uint32_t)v26 >> 12);
                    } else {
                        sub_144f8f330(v25, (v24 + 0xffff) & 0xffffffffffff0000);
                    }
                    v22 = v22 - 24;
                } while (v22 != 0);
                v11 = 0;
                sub_144d9dab0(&g_1471bfad8);
                return v11;
            }
            if ((v21 | v19) != 0) {
                v27 = (void *)a2 + 32;
                v28 = v19;
                v29 = 0;
                v30 = v21;
                do {
                    v31 = *(uint64_u *)v27;
                    if (v31 - 0xf002 <= 0xfffffffffffefffe) {
                        v32 = (v31 + 0xffff) & 0xffffffffffff0000;
                        *(uint64_u *)&g_1498d26d8 = *(uint64_u *)&g_1498d26d8 + v32;
                        sub_1400f7c20(a1, v29 < v28, *(uint64_u *)(v27 - 8), v32);
                        v20 = a2->f0x0_8;
                        v30 = a2->f0x1_8;
                    }
                    v29 = v29 + 1;
                    v27 = v27 + 24;
                    v28 = v20;
                } while (v29 < v30 + (uint32_t)v20);
            }
        }
        v33 = *(uint64_u *)&g_1498d26d8;
        if (*(uint64_u *)&g_1475ddb98 < v33) {
            *(uint64_u *)&g_1475ddb98 = v33;
        }
        a2->f0x8_64 = a2->f0x18_64;
        v11 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1471bfad8);
        return v11;
    }
    *(uint8_t *)&g_1498d26d0 = 1;
    v11 = 0;
    sub_144d9dab0(&g_1471bfad8);
    return v11;
}
