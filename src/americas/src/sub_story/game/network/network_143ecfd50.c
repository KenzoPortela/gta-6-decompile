#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ecfd50.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143ecfd50(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_143ecfe20(v1);
    }
    return v1;
}

void sub_143ecfd80(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143ecfe20(a2); return;
}

uint64_t sub_143ecfd90(uint64_t a1, struct s_143ecfd90_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1403c9020_0 *)a2->f0x30_64;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1403c9020((void *)v1 + 16);
            sub_1403c9020(v1);
            v1 = (void *)v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v4 = a2->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return sub_1403c9020((void *)a2 + 8);
}

void *sub_143ecfe20(void *a1)
{
    *(uint8_t *)a1 = 0;
    sub_1401bd1f0(a1 + 8, 0, 0);
    *(v256_u *)(a1 + 24) = v256(0, 0, 0, 0);
    return a1;
}
