#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144e683b0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"

int8_t sub_144e682e0(struct s_144e682e0_0 *a1, struct s_144e682e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v10;
    uint64_t v5, v6, v8, v9;
    struct s_144e683c0_1 *v7;
    uint8_t v11;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 != -1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144e683b0((void *)a1 + 88, v1) == 0), 1)) {
            return 0;
        }
    }
    v3 = a2->f0xc_32;
    v2 = a1->f0x70_8;
    v4 = a1->f0x2c_32 - v2;
    if (v3 < v4) {
        v5 = (v2 << 3) + a1->f0x30_64;
        v6 = v3;
        do {
            if (*(uint32_u *)(((uint64_t)a1->f0x71_8 << 2) + a1->f0x50_64 + (v6 << 2)) != v1) goto continue_b7;
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            v8 = *(uint64_u *)(a2->f0x0_64 + 16);
            if (v8 != (uint64_t)sub_144e683c0) {
                v9 = ((fn_t)v8)(a2, v7);
            } else {
                v9 = sub_144e683c0(a2, v7);
            }
            if ((uint8_t)v9 != 0) {
                v10 = (uint32_t)v6 + 1;
                v11 = 1;
                a2->f0xc_32 = v10;
                return v11;
            }
        continue_b7:
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    a2->f0x8_32 = 0;
    v10 = 0;
    v11 = 0;
    a2->f0xc_32 = v10;
    return v11;
}
