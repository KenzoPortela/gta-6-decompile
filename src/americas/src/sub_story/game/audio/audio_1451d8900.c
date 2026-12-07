#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8900.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1451d8900(void *a1)
{
    sub_1451d8910(a1 + 240); return;
}

void sub_1451d8910(struct s_1451d8910_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    sub_1400f25f0(a1);
    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint32_u *)v3 != 0) {
                *(uint32_u *)v3 = 0;
                v5 = a1->f0x14_32 - 1;
                a1->f0x14_32 = v5;
                v4 = v5;
            }
            v3 = v3 + 48;
            if (v4 == 0) break;
        }
    }
    if (a1->f0x10_32 > 8) {
        if (((v1 == NULL) | ((void *)&a1->f0x20_32 == v1)) == 0) {
            sub_144d9c130(v1);
        }
        a1->f0x18_64 = (uint64_t)&a1->f0x20_32;
        a1->f0x10_32 = 8;
        a1->f0x20_32 = 0;
        a1->f0x50_32 = 0;
        a1->f0x80_32 = 0;
        a1->f0xb0_32 = 0;
        a1->f0xe0_32 = 0;
        a1->f0x110_32 = 0;
        a1->f0x140_32 = 0;
        a1->f0x170_32 = 0;
    }
    return;
}
