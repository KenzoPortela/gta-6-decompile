#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aebb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431a3150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14148dce0_0 *sub_14148dce0(struct s_14148dce0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v10, v14, v15;
    uint32_t v3, v5;
    struct s_14148dce0_32 *v4;
    struct s_14148dce0_33 *v6;
    uint16_t v7, v12;
    void *v11, *v13;

    v1 = a5;
    v2 = a6;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = a2;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0x1ffff00000000;
    if (a4 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)((a4 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x3c_32 = v3;
    a1->f0x40_32 = a3;
    a1->f0x44_8 = v1;
    a1->f0x48_64 = v2;
    v6 = (struct s_14148dce0_33 *)sub_1431a32d0(a2);
    if (v6 == NULL) {
        a1->f0x20_32 = a2;
    } else {
        a1->f0x20_32 = v6->f0x0_32;
        if ((void *)&a1->f0x28_64 != &v6->f0x8_64) {
            v7 = v6->f0x10_16;
            if (v7 != 0) {
                a1->f0x30_16 = v7;
                a1->f0x32_16 = v7;
                v8 = (uint32_t)v7 << 4;
                v9 = sub_144d9c140(8, v8);
                v10 = 0;
                do {
                    v11 = (void *)(v9 + v10);
                    if (v11 != NULL) {
                        sub_14055fef0(v11);
                    }
                    v10 = v10 + 16;
                } while (v8 != v10);
                a1->f0x28_64 = v9;
                v12 = a1->f0x30_16;
                if (v12 != 0) {
                    v13 = (void *)v6->f0x8_64;
                    v14 = (uint32_t)v12 << 4;
                    v15 = 0;
                    do {
                        *(uint128_u *)(v9 + v15) = *(uint128_u *)(v13 + v15);
                        v15 = v15 + 16;
                    } while (v14 != v15);
                }
            }
        }
    }
    sub_1417aebb0(a1);
    sub_141601bd0(a1);
    return a1;
}
