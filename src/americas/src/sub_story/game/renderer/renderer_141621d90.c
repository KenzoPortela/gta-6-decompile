#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141621d90(uint32_t a1, struct s_141621dc0_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 4) + (v1 << 5);
        do {
            sub_141621dc0(a2);
            a2 = (void *)a2 + 48;
            v2 = v2 - 48;
        } while (v2 != 0);
    }
    return;
}

uint64_t sub_141621dc0(struct s_141621dc0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v9;
    uint64_t v5, v7, v8;

    v1 = a1->f0x1c_32;
    v2 = (void *)sub_140006170(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        return (uint64_t)v2;
    }
    if (v1 > 63) {
        a1->f0x1c_32 = 64;
        return (uint64_t)v2;
    }
    if (a1->f0x18_32 > 63) {
        v2 = (void *)a1->f0x20_64;
        v3 = v1;
    } else {
        v2 = (void *)sub_144d9c140(4, 768);
        v4 = a1->f0x1c_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v2, a1->f0x20_64, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        }
        v5 = a1->f0x20_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x20_64 = (uint64_t)v2;
        a1->f0x18_32 = 64;
        v6 = a1->f0x1c_32;
        if (v6 == 64) {
            a1->f0x1c_32 = 64;
            return (uint64_t)v2;
        }
        v3 = v6;
    }
    if (v2 != NULL) {
        v7 = v3;
        v8 = (v7 << 2) + (v7 << 3);
        do {
            v9 = v2 + v8;
            *(uint64_u *)v9 = 0xf000ff;
            *(uint32_u *)(v9 + 8) = 0;
            v8 = v8 + 12;
        } while (v8 != 768);
    }
    a1->f0x1c_32 = 64;
    return (uint64_t)v2;
}
