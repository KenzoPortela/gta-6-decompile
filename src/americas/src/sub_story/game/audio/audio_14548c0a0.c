#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14548c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/peds/peds_143990970.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_14548c0a0(struct s_14548c0a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v13;
    void *v2;
    uint64_t v6, v14;
    struct s_14548c0a0_32 *v7;
    struct s_14548c0a0_33 *v9;
    uint8_t v10, v11;
    uint16_t v12;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x230_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x240_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf) * 176;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 2832) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v7->f0x90_64 = (uint64_t)sub_143990970;
        v7->f0x98_32 = 0;
        v7->f0x9c_16 = 4096;
        v7->f0xa8_64 = (uint64_t)v7 + 16;
        v8 = atomic_add32((uint64_t)&g_1490970e8, 1);
        v7->f0x9b_8 = ~(uint8_t)v8 & 1;
        v9 = *(ptr_u *)&g_14a02dfb8;
        v10 = atomic_add8((uint64_t)&v7->f0x9a_8, 1);
        v11 = v10 + 1;
        *(ptr_u *)((void *)v7 + ((uint64_t)v11 << 3) + 152) = (void *)v9 + 2112;
        v12 = atomic_add16((uint64_t)&v9->f0x848_16, 1);
        sub_1450f6bb0((void *)v7 + 144);
        if (v4 == v3) {
            v13 = v3;
            goto continue_b15;
        }
        v13 = v4 + 1;
        for (;;) {
            if (v13 >= v3) {
                if (__builtin_expect(!!(v13 == v3), 1)) {
                    v13 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 2832 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b15:
        v14 = (uint64_t)(v13 & 0xf) * 176 + ((uint64_t)(v13 >> 4) * 2832 + (uint64_t)v2);
        v7 = (struct s_14548c0a0_32 *)(v14 + 16);
        v4 = v13;
    } while (v14 != (uint64_t)(a1->f0x230_32 & 0xfffffff) * 2832 + a1->f0x240_64);
    return;
}
