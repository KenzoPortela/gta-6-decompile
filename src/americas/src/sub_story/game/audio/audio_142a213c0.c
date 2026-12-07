#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a213c0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a213c0(uint64_t a1, struct s_142a213c0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    uint16_t v5;
    struct s_142a213c0_32 *v6, *v8;
    void *v9, *v11;
    uint32_t v10, v12, v13;

    if (a2->f0x92_16 != 0) {
        v1 = a2->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x82_16 != 0) {
        v2 = a2->f0x78_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x62_16 != 0) {
        v3 = a2->f0x58_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x52_16 != 0) {
        v4 = a2->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = a2->f0x32_16;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_142a213c0_32 *)a2->f0x28_64;
    v7 = ((uint32_t)v5 << 5) + (uint64_t)v6;
    v8 = v6;
    do {
        v9 = (void *)v8->f0x10_64;
        v10 = v8->f0xc_32;
        v11 = v9;
        v12 = v10;
        while (v12 != 0) {
            if (*(uint32_u *)v11 != 0) {
                *(uint32_u *)v11 = 0;
                v13 = v12 - 1;
                v8->f0xc_32 = v13;
                v12 = v13;
            }
            v11 = v11 + 4;
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v8->f0x8_32 = 0;
        v8->f0x10_64 = 0;
        v8 = (void *)v8 + 32;
    } while ((uint64_t)v8 != v7);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}
