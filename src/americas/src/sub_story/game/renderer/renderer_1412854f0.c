#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_1412854f0(void *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint8_t local_98[136];

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 64);
    v3 = *(v256_u *)(a2 + 80);
    *(v256_u *)&local_98[32] = *(v256_u *)(a2 + 32);
    *(v256_u *)&local_98[80] = v3;
    *(v256_u *)&local_98[64] = v2;
    *(v256_u *)local_98 = v1;
    *(uint64_u *)&local_98[128] = 0xbf800000;
    *(uint64_u *)&local_98[112] = 0xbf80000000000000;
    *(uint64_u *)&local_98[120] = 0x3e80000000000000;
    return sub_140adf190(a1, local_98, 0);
}
