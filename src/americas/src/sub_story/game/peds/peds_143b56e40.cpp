#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b56e40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142078fe0.h"
#include "americas/src/sub_story/game/audio/audio_143b56eb0.h"

int32_t class_14652d440::vf4(struct s_1400095e0_32 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v9;
    void *v3, *v5, *v8;
    uint64_t v6, v7, v10;

    v1 = this->f0xc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = a2->f0x4_32;
    v5 = (void *)a2->f0x8_64;
    v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v7 = 0;
    do {
        v8 = ((char *)(v3)) + v7;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_143b56e8b;
        v10 = sub_143b56eb0(v4, v5, v9);
        *(uint64_u *)(((char *)(v8)) + 16) = v10;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v2 = 0;
            break;
        }
    continue_143b56e8b:
        v7 = v7 + 24;
    } while (v6 != v7);
    return v2;
}
