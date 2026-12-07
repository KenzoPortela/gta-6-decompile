#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458032a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_1458032a0(struct s_1458032a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v10, v11, v13, v14, v17, v19, v20, v21;
    void *v2, *v6, *v12, *v18;
    struct s_1458032a0_32 *v9;
    uint64_t v15, v16;
    struct s_1458032a0_33 *v22;
    struct s_1458032a0_34 *v23;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint64_t local_28;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = v1;
        for (;;) {
            if (*(uint64_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v2 = 0;
                a1->f0x44_32 = v4;
                v3 = v4;
            }
            v2 = v2 + 16;
            if (v3 == 0) break;
        }
    }
    v5 = a1->f0x54_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x58_64;
        v7 = v5;
        for (;;) {
            if (*(uint32_u *)v6 != 0) {
                v8 = v7 - 1;
                *(uint32_u *)v6 = 0;
                a1->f0x54_32 = v8;
                v7 = v8;
            }
            v6 = v6 + 56;
            if (v7 == 0) break;
        }
    }
    a1->f0xf0_32 = 0;
    sub_1458034e0();
    local_28 = (uint64_t)a1;
    sub_145350ed0(&local_28, local_38);
    for (;;) {
        v9 = *(ptr_u *)local_38;
        v10 = *(uint32_u *)&local_38[8];
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            if (__builtin_expect(!!(v10 == -1), 1)) {
                a1->f0xd0_16 = 0;
                a1->f0xe0_16 = 0;
                v11 = a1->f0x6c_32;
                if (v11 != 0) {
                    v12 = (void *)a1->f0x70_64;
                    v13 = v11;
                    for (;;) {
                        if (*(uint32_u *)v12 != 0) {
                            *(uint32_u *)v12 = 0;
                            v14 = a1->f0x6c_32 - 1;
                            a1->f0x6c_32 = v14;
                            v13 = v14;
                        }
                        v12 = v12 + 8;
                        if (v13 == 0) break;
                    }
                }
                a1->f0x80_16 = 0;
                a1->f0x90_16 = 0;
                if (a1->f0xa0_32 != 0) {
                    v15 = 0;
                    for (;;) {
                        *(uint32_u *)(a1->f0x98_64 + (v15 << 2)) = 0x3fffff;
                        v15 = v15 + 1;
                        if (v15 >= a1->f0xa0_32) break;
                    }
                }
                a1->f0xa4_32 = 0;
                if (a1->f0xb0_32 != 0) {
                    v16 = 0;
                    for (;;) {
                        *(uint32_u *)(a1->f0xa8_64 + (v16 << 2)) = 0x3fffff;
                        v16 = v16 + 1;
                        if (v16 >= a1->f0xb0_32) break;
                    }
                }
                a1->f0xb4_32 = 0;
                v17 = a1->f0xbc_32;
                if (v17 == 0) {
                    return;
                }
                v18 = (void *)a1->f0xc0_64;
                v19 = v17;
                for (;;) {
                    if (*(uint64_u *)v18 != 0) {
                        v20 = v19 - 1;
                        *(uint64_u *)v18 = 0;
                        a1->f0xbc_32 = v20;
                        v19 = v20;
                    }
                    v18 = v18 + 16;
                    if (v19 == 0) break;
                }
                return;
            }
        }
        sub_144eaa740(v9->f0xc_32, v10, &local_3c);
        v21 = local_3c;
        v22 = (struct s_1458032a0_33 *)sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v21);
        v23 = (struct s_1458032a0_34 *)v22->f0x0_64;
        if (v23 != NULL && (v23->f0x10_8 & 4) == 0) {
            sub_142576cb0(a1->f0x38_32);
            sub_144d9edb0(a1->f0x8_32, &local_40, v21);
            sub_144f66640(local_40, 1);
            sub_144d9edb0(a1->f0x8_32, &local_40, v21);
            sub_144f665e0(local_40);
        }
        v22->f0x8_32 = 0x3fffff;
        v22->f0x0_64 = 0;
        sub_144eaa760(local_38);
    }
}

void sub_1458034e0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint16_u *)&g_1492496e0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_1492496d8;
        v3 = 0;
        for (;;) {
            v4 = v3 + 1;
            v5 = *(uint64_u *)(v2 + (v3 << 3)) + 40;
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffffffe;
            if (v1 == v4) break;
            v3 = v4;
        }
    }
    return;
}
