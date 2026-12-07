#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5cbb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_143b56eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5cb00.h"

int8_t class_14652d380::vf4(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v3, v8;
    void *v2, *v4, *v7, *v11;
    uint64_t v5, v6, v9;
    int32_t v10;

    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (void *)this->f0x18_64;
    v3 = a2->f0x4_32;
    v4 = (void *)a2->f0x8_64;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v6 = 0;
    do {
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            v9 = sub_143b56eb0(v3, v4, v8);
            *(uint64_u *)(((char *)(v7)) + 16) = v9;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                return 0;
            }
        }
        v10 = *(uint32_u *)(((char *)(v7)) + 4);
        v11 = ((char *)(v7)) + 8;
        if (__builtin_expect(!!(*(int32_u *)v11 < v10), 0)) {
            *(uint32_u *)v11 = v10;
        }
        v6 = v6 + 24;
    } while (v5 != v6);
    return this->f0x8_32 < 3;
}
