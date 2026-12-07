#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2b10.h"

uint64_t sub_142b21c80(struct s_142b21c80_0 *a1, struct s_142b21c80_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_142b21c80_32 *v2;
    void *v4;
    uint64_t v6, v7, v10, v11;
    struct s_142b21c80_33 *v8;
    struct s_142b21c80_34 *v9;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = a2->f0x0_32;
    v6 = (uint64_t)v3 << 3;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 != NULL && v8->f0x34_8 == 1 && v8->f0x20_32 == v5) break;
        v7 = v7 + 8;
        if (v6 == v7) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    v9 = (struct s_142b21c80_34 *)a1->f0x10_64;
    v10 = v9->f0x0_64;
    v11 = v9->f0x8_64;
    if (v10 == 0) {
        return ((fn_t)v11)(a2, a2, v4, v5);
    }
    return ((fn_t)v11)(v10, a2, v4, v5);
}
