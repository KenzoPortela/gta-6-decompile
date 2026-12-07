#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6df0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"

int32_t sub_142ef6df0(struct s_142ef6df0_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_142ef6df0_33 *v1;
    struct s_142ef6df0_34 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6, v7, v8;

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 16);
    v2 = (struct s_142ef6df0_34 *)sub_1405e63c0(v1->f0x18_32, v1->f0x20_64, a1->f0x20_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x4_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    for (;;) {
        v8 = sub_14019bad0(*(uint32_u *)(v5 + v7));
        if (v8 == 0) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1, a2, v8)   == 0) break;
        v7 = v7 + 8;
        if (v6 == v7) {
            return v3;
        }
    }
    return 0;
}
