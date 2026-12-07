#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee2ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"

uint64_t sub_144ee2ed0(struct s_144ee2ed0_0 *a1)
{
    uint8_t v1, v6;
    uint32_t v2, v8;
    void *v3, *v5;
    uint64_t v4, v7;

    v1 = a1->f0xb8_8;
    v2 = a1->f0x78_32;
    v3 = (void *)a1->f0x80_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return (v1 & 0x20) >> 5;
            }
            v5 = v5 + 16;
        }
    }
    v6 = v1 & 0x20;
    v7 = v6 >> 5;
    if (__builtin_expect(!!((uint32_t)v4 == v2), 1)) {
        return v7;
    }
    if (v6 != 0) {
        return v7;
    }
    for (;;) {
        v7 = sub_144ee2ed0(*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4) + 8));
        for (;;) {
            v8 = (uint32_t)v4 + 1;
            if (v8 >= v2) {
                if (v8 == v2) {
                    return v7;
                }
                v4 = v8;
            } else {
                if (*(uint64_u *)(v3 + ((uint64_t)v8 << 4)) != 0) break;
                v4 = v8;
            }
        }
        if ((uint8_t)v7 != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v4 = v8;
    }
}
