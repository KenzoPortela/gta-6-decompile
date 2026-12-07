#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a4570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140a5d810.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"

void sub_1431a4570(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1431a4570_32 *v1;
    void *v2;

    v1 = (struct s_1431a4570_32 *)sub_140a5d810(a1, a2, a5);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 5)(v2, a3, a4); return;
        }
    }
    return;
}

void *sub_1431a45c0(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_1431a45c0_32 *v1;
    void *v2;

    v1 = (struct s_1431a45c0_32 *)sub_140a5d810(a1, a2, a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_1431a45e0(struct s_1431a45e0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v11;
    struct s_1431a45e0_32 *v7;
    struct s_1431a45e0_33 *v8;
    bool v10;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = (struct s_1431a45e0_33 *)v7->f0x8_64;
        sub_1431a4570(v8->f0x8_64, v8->f0x10_16, a2, a3, a4);
        if (v4 == v3) {
            v9 = v3;
            goto continue_b16;
        }
        v9 = v4 + 1;
        for (;;) {
            v10 = v9 == v3;
            if (v9 >= v3) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b16;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b16:
        v11 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_1431a45e0_32 *)(v11 + 16);
        v4 = v9;
    } while (v11 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    return;
}
