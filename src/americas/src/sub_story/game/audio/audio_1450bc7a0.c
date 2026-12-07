#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450bc7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

void sub_1450bc7a0(struct s_1450bc7a0_0 *a1)
{
    uint32_t v1, v3, v5, v10;
    void *v2;
    uint64_t v4, v6, v7, v8, v9;

    if (__builtin_expect(!!((uint8_t)sub_140299090(a1->f0x28_64) == 0), 0)) {
        return;
    }
    v1 = a1->f0x30_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v4 >> 4) * 208 + ((uint32_t)v4 & 0xf)))) break;
            v5 = (uint32_t)v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 208;
    v7 = (uint64_t)((uint32_t)v4 >> 4) * 208;
    v8 = v7 + ((uint32_t)v4 & 0xf) * 12;
    if (v8 == v6) {
        VCALL(a1, 2)(a1, v6, v4, v7); return;
    }
    v6 = v6 + 16;
    v9 = v8 + 16;
    do {
        *(uint8_t *)(v2 + v9 + 8) = 0;
        if (__builtin_expect(!!((uint32_t)v4 == v3), 1)) {
            v10 = v3;
            goto continue_b15;
        }
        v10 = (uint32_t)v4 + 1;
        for (;;) {
            if (__builtin_expect(!!(v10 >= v3), 0)) {
                if (v10 == v3) {
                    v10 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 208 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b15:
        v9 = (uint64_t)(v10 >> 4) * 208 + (v10 & 0xf) * 12 + 16;
        v4 = v10;
    } while (v9 != v6);
    v7 = 0;
    VCALL(a1, 2)(a1, v6, v4, v7); return;
}
