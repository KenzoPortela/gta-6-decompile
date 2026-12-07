#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141508a80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141508a80(struct s_141508a80_0 *a1)
{
    uint64_t v1, v15;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    bool v4;
    uint8_t v14, v16;

    if (__builtin_expect(!!((a1->f0x450_8 & 1) != 0), 0)) {
        return;
    }
    if (a1->f0x78_32 != 0) {
        v1 = a1->f0x80_32;
        a1->f0x340_32 = 7;
        v2 = 7;
    } else {
        v3 = a1->f0x8_32;
        v4 = v3 == 0;
        if (v4) {
            v5 = v3;
        } else {
            v5 = a1->f0x10_32;
        }
        v6 = a1->f0x18_32;
        v7 = a1->f0x28_32;
        v8 = a1->f0x38_32;
        v9 = a1->f0x48_32;
        v10 = a1->f0x58_32;
        v11 = v10 == 0 ? (v9 == 0 ? (v8 == 0 ? (v7 == 0 ? (v6 == 0 ? (uint32_t)v4 << 3 : 1) : 2) : 3) : 4) : 5;
        v12 = a1->f0x68_32;
        v1 = v12 != 0 ? a1->f0x70_32 : (v10 != 0 ? a1->f0x60_32 : (v9 != 0 ? a1->f0x50_32 : (v8 != 0 ? a1->f0x40_32 : (v7 != 0 ? a1->f0x30_32 : (v6 != 0 ? a1->f0x20_32 : v5)))));
        v13 = v12 == 0 ? v11 : 6;
        a1->f0x340_32 = v13;
        if (v13 > 7) {
            v14 = 1;
            sub_141508b70(a1, v1, v14 & 1); return;
        }
        v2 = v13;
    }
    v15 = (uint64_t)&a1->f0x8_32 + ((uint64_t)v2 << 4) + 12;
    v16 = *(uint8_t *)v15;
    *(uint8_t *)v15 = v16 | 1;
    v14 = v16 ^ 1;
    sub_141508b70(a1, v1, v14 & 1); return;
}

void sub_141508b70(struct s_141508b70_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x344_32 != a2), 1)) {
        v1 = (void *)a1 + 1112;
        sub_140004b40(v1);
        a1->f0x344_32 = a2;
        sub_140c5b230(a1);
        sub_141508bd0(a1, a3);
        sub_144d9dab0(v1);
    }
    return;
}

void sub_141508bd0(struct s_140c5a9c0_0 *a1, uint8_t a2)
{
    sub_140c5a9c0(a1, a2 ^ 1, 0); return;
}
