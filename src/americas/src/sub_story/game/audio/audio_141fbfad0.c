#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbfad0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141fbfad0(struct s_141fbfad0_0 *a1)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v5;

    sub_1408ddec0(a1);
    v1 = a1->f0xa_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 5;
        for (;;) {
            sub_14116f0a0(v3, 0);
            sub_1403c9020(v3);
            v3 = (void *)v3 + 32;
            v5 = v4 - 32;
            if (v4 == 32) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1409b31b0((void *)a1 + 32);
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    sub_1403c9020((void *)a1 + 56);
    a1->f0x48_32 = 0;
    a1->f0x64_8 = a1->f0x64_8 & 0xf;
    a1->f0x65_8 = a1->f0x65_8 & 0xf8;
    sub_1403c9020((void *)a1 + 80);
    a1->f0x65_8 = a1->f0x65_8 & 0xef;
    a1->f0x60_32 = 5;
    return sub_1403c9020((void *)a1 + 104);
}
