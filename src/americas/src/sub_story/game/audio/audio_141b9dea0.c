#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9dea0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141b9df80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b9dea0(struct s_141b9dea0_0 *a1, struct s_141b9dea0_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v7, v8;
    void *v6, *v9, *v11;
    uint128_t v10;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_141b9df30(v2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = v3;
    v6 = (void *)a2->f0x0_64;
    v7 = v5 * 9 + v5 * 18 + v5;
    v8 = 0;
    for (;;) {
        v9 = v6 + v8;
        v10 = *(uint128_u *)v9;
        v11 = (void *)(v4 + v8);
        *(uint128_u *)(v11 + 12) = *(uint128_u *)(v9 + 12);
        *(uint128_u *)v11 = v10;
        v8 = v8 + 28;
        if (v7 == v8) {
            return;
        }
    }
}

void *sub_141b9df30(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        v2 = v1 * 9 + v1 * 18 + v1;
        v3 = (void *)sub_144d9c140(4, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                sub_141b9df80(v5);
            }
            v4 = v4 + 28;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                return v3;
            }
        }
    }
    return NULL;
}
