#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145258e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/audio/audio_144e7cb60.h"

uint64_t class_1465ec1c0::vf1()
{
    return sub_145258e50(this->f0x8_32, ((void *)(this->f0x10_64)));
}

uint64_t sub_145258e50(uint32_t a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v10;
    struct s_145258e50_32 *v9;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    do {
        v9 = ((struct class_1465e8640 *)(*(ptr_u *)(((char *)(a2)) + v8 + 16)));
        v10 = *(uint64_u *)(v9->f0x0_64 + 8);
        if (v10 != (uint64_t)class_1465e8640__vf1) {
            ((fn_t)v10)(v9, v6);
        } else {
            class_1465e8640__vf1((struct class_1465e8640 *)v9);
        }
        if (v2 == v1) {
            v5 = v1;
            goto continue_b16;
        }
        v5 = v2 + 1;
        for (;;) {
            if ((uint32_t)v5 >= v1) {
                if (__builtin_expect(!!((uint32_t)v5 == v1), 1)) {
                    v5 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
            v5 = (uint32_t)v5 + 1;
        }
    continue_b16:
        v6 = ((uint32_t)v5 & 0xf) * 24;
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + v6 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}
