#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242a010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"

int32_t class_1461ddad0__vf12(uint64_t a1, struct s_14242a010_1 *a2)
{
    uint64_t rsi;
    uint64_t r8;
    uint32_t v1, v3, v6;
    struct s_14242a010_1 *v2;
    struct s_14242a010_32 *v4;
    uint64_t v5;

    if (__builtin_expect(!!(a2->f0x48_32 == 2), 0)) {
        v1 = *(uint32_u *)&g_14759a500;
        if (v1 == 0) {
            v2 = a2;
        } else {
            v3 = a2->f0x4c_32;
            v2 = (struct s_14242a010_1 *)(uint64_t)(v3 % v1);
            v4 = *(ptr_u *)(*(uint64_u *)&g_14759a4f8 + ((uint64_t)v2 << 3));
            for (; v4 != NULL; v4 = v4->f0x10_64) {
                if (v4->f0x0_32 == v3) {
                    v5 = v4->f0x8_64;
                    r8 = v3;
                    v6 = (rsi & 0xffffffffffffff00) | 1;
                    ((fn_t)v5)(a2, v2, r8, v1);
                    return v6;
                }
            }
            r8 = v3;
        }
        v5 = *(uint64_u *)&g_14759a4f0;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            ((fn_t)v5)(a2, v2, r8, v1);
        }
    } else {
        v6 = 0;
    }
    return v6;
}
