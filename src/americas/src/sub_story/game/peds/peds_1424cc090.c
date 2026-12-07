#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424cc090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_1416abb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/system/system_1454e2590.h"

uint64_t sub_1424cc090(void)
{
    void *v1;
    struct s_1424cc120_0 *v2;

    v1 = *(ptr_u *)&g_1492defb8;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_1424cc0e0((void *)v2 + 16);
            sub_1424cc120(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
            v1 = *(ptr_u *)&g_1492defb8;
        }
        *(uint64_u *)v1 = 0;
    }
    return (uint64_t)v1;
}

void sub_1424cc0e0(struct s_1424cc0e0_0 *a1)
{
    uint64_t v1;

    sub_1454e2590(a1);
    sub_144e510e0((void *)a1 + 24);
    sub_1454e2590(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1424cc120(struct s_1424cc120_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10;
    void *v2;
    uint64_t v8, v12, v13;
    struct s_1424cc120_32 *v9;
    bool v11;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 720 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b12;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 720 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b12;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b12:
    v8 = (uint64_t)(v6 >> 4) * 720 + (v6 & 0xf) * 44;
    if (v8 != (uint64_t)(v1 & 0xfffffff) * 720) {
        v9 = v2 + (v8 + 16);
        do {
            sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, v9->f0x28_32);
            if (v6 == v3) {
                v10 = v3;
                goto continue_b22;
            }
            v10 = v6 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 720 + (v10 & 0xf)))) goto continue_b22;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b22:
            v12 = (uint64_t)(v10 & 0xf) * 44 + ((uint64_t)(v10 >> 4) * 720 + (uint64_t)v2);
            v9 = (struct s_1424cc120_32 *)(v12 + 16);
            v6 = v10;
        } while (v12 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 720 + a1->f0x8_64);
    }
    sub_1416abb80(a1);
    sub_1416abb80(a1);
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    return;
}
