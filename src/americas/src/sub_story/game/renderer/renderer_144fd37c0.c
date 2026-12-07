#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37c0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/system/system_144fd2f00.h"

void sub_144fd37c0(void *a1, struct s_144fd37c0_1 *a2)
{
    uint64_t v1, v8;
    void *v2, *v3;
    int32_t v4;
    v256_t v5, v6, v7;

    v1 = *(int32_u *)&g_146dcc3a4;
    v2 = a1 + (v1 << 2);
    v3 = v2 + 8;
    v4 = atomic_add32((uint64_t)v3, 1);
    v5 = *(v256_u *)a2;
    v6 = *(v256_u *)((void *)a2 + 32);
    v7 = *(v256_u *)((void *)a2 + 64);
    v8 = *(uint64_u *)(g_146dcc390 + (v1 << 3)) + (v4 + (int64_t)*(int32_u *)v2) * 176;
    *(v256_u *)(v8 + 96) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)(v8 + 64) = v7;
    *(v256_u *)(v8 + 32) = v6;
    *(v256_u *)v8 = v5;
    *(uint64_u *)(v8 + 128) = a2->f0x80_64;
    *(uint16_u *)(v8 + 136) = a2->f0x88_16;
    *(uint16_u *)(v8 + 138) = a2->f0x8a_16;
    *(uint16_u *)(v8 + 172) = a2->f0xac_16;
    *(v256_u *)(v8 + 140) = *(v256_u *)((void *)a2 + 140);
    return;
}
