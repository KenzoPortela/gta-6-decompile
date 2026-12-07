#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b62360.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14207a500.h"
#include "americas/src/sub_story/game/audio/audio_143b56eb0.h"
#include "americas/src/sub_story/game/audio/audio_143b621c0.h"

int32_t class_14652d1a0::vf4(struct s_1400095e0_32 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v9, v13;
    void *v3, *v5, *v8, *v12;
    uint64_t v6, v7, v10, v14;
    int32_t v11;

    v1 = this->f0x14_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x18_64;
    v4 = a2->f0x4_32;
    v5 = (void *)a2->f0x8_64;
    v6 = (uint64_t)v1 << 5;
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v3)) + v7;
        v9 = *(uint32_u *)v8;
        if (v9 != 0) {
            v10 = sub_143b56eb0(v4, v5, v9);
            *(uint64_u *)(((char *)(v8)) + 16) = v10;
            if (v10 == 0) break;
        }
        v11 = *(uint32_u *)(((char *)(v8)) + 4);
        v12 = ((char *)(v8)) + 8;
        if (__builtin_expect(!!(*(int32_u *)v12 < v11), 0)) {
            *(uint32_u *)v12 = v11;
        }
        v13 = *(uint32_u *)(((char *)(v8)) + 12);
        if (v13 != 0) {
            v14 = sub_143b621c0(v13);
            *(uint64_u *)(((char *)(v8)) + 24) = v14;
            if (v14 == 0) break;
        }
        v7 = v7 + 32;
        if (v6 == v7) {
            return v2;
        }
    }
    return 0;
}
