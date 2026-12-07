#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145513020.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"

int8_t sub_145513020(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v7, *v11;
    uint32_t v4, v8, v9, v10, v12;
    uint8_t v6;

    if (*(uint32_u *)&g_148fc3264 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    v2 = *(ptr_u *)&g_148fc3258;
    v3 = (uint32_t)(a1 - 1);
    v4 = 0;
    v5 = v1;
    do {
        if (__builtin_expect(!!((uint32_t)v1 != -1), 0)) {
            if ((int32_t)v1 < 0) goto continue_b8;
            if ((*(uint32_u *)(v2 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
                *(uint32_u *)a2 = 0xffffffff;
                v1 = 0xffffffff;
                v5 = 0xffffffff;
                goto continue_b8;
            }
        } else if (!((*(uint32_u *)(v2 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1)) {
            *(uint32_u *)a2 = v4;
            v5 = v4;
        }
        if (__builtin_expect(!!((int32_t)v5 < 0), 0)) {
            v1 = (uint32_t)v5;
        } else {
            if (v4 != (uint32_t)(v3 + v5)) {
                v1 = (uint32_t)v5;
                goto continue_b8;
            }
            v6 = 1;
            if ((uint32_t)a1 == 0) {
                return v6;
            }
            v7 = *(ptr_u *)&g_148fc3258;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)a2 + v8;
                v10 = v8 + 1;
                v11 = v7 + ((uint64_t)(v9 >> 5) << 2);
                *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                if ((uint32_t)a1 == v10) {
                    return v6;
                }
                v8 = v10;
            }
        }
    continue_b8:
        v12 = v4 + 1;
        v4 = v12;
    } while (v4 < *(uint32_u *)&g_148fc3264);
    return 0;
}
