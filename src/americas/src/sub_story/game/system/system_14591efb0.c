#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_14591efb0(struct s_14591efb0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    struct s_14591efb0_0 *v6;

    if (a1->f0x18_64 != 0) {
        sub_142216b90(a1);
        v1 = a1->f0x8_32 * a1->f0xc_32;
        v2 = (uint64_t)v1 + 0xffff;
        if (v1 != 0) {
            v3 = (uint64_t)((uint32_t)(v2 >> 16) > 1 ? (uint32_t)(v2 >> 16) : 1) << 16;
            v4 = 1;
            v5 = 0;
            do {
                if (*(uint16_u *)(a1->f0x18_64 + (v4 << 1)) != 0) {
                    sub_142216a60(a1->f0x0_64 + v5);
                }
                v5 = v5 + 0x10000;
                v4 = v4 + 1;
            } while (v3 != v5);
        }
        sub_142216b60();
        sub_1422163c0(a1->f0x0_64, (uint32_t)v2 & 0xffff0000);
        v6 = (void *)a1 + 24;
    } else {
        v6 = a1;
    }
    v7 = v6->f0x0_64;
    sub_140093420(sub_144fc99c0(0, 5), v7);
    a1->f0x18_64 = 0;
    v8 = a1->f0x28_64;
    sub_140093420(sub_144fc99c0(0, 5), v8);
    a1->f0x28_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    return;
}
