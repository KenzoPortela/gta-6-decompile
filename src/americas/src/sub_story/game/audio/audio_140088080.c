#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140088080.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140088240.h"
#include "americas/src/sub_story/game/task/ai_144f00b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452075c0.h"

void sub_140088080(struct s_140088080_0 *a1, struct s_140088080_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    v256_t v5, v7;
    void *v6;
    uint32_t v8, v9, v10, v11, v12, v13;

    v1 = a2->f0x8_16;
    if (a1->f0x10a_16 < v1) {
        sub_144f00b30((void *)a1 + 256, v1, a1->f0x108_16);
    }
    a1->f0x108_16 = v1;
    a1->f0x88_32 = (uint32_t)sub_140088240();
    if (a2->f0x8_16 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a2->f0x0_64 + v2;
            v5 = *(v256_u *)v4;
            v6 = (void *)(a1->f0x100_64 + v2);
            *(v256_u *)(v6 + 24) = *(v256_u *)(v4 + 24);
            *(v256_u *)v6 = v5;
            *(uint64_u *)(v6 + 56) = *(uint64_u *)(v4 + 56);
            *(uint32_u *)(v6 + 64) = *(uint32_u *)(v4 + 64);
            v7 = *(v256_u *)(v4 + 88);
            *(v256_u *)(v6 + 68) = *(v256_u *)(v4 + 68);
            *(v256_u *)(v6 + 88) = v7;
            *(uint8_t *)(v6 + 120) = *(uint8_t *)(v4 + 120);
            v8 = *(uint32_u *)(v4 + 121);
            *(uint32_u *)(v6 + 124) = *(uint32_u *)(v4 + 124);
            *(uint32_u *)(v6 + 121) = v8;
            *(uint8_t *)(v6 + 128) = *(uint8_t *)(v4 + 128);
            v9 = *(uint32_u *)(v4 + 129);
            *(uint32_u *)(v6 + 132) = *(uint32_u *)(v4 + 132);
            *(uint32_u *)(v6 + 129) = v9;
            *(uint8_t *)(v6 + 136) = *(uint8_t *)(v4 + 136);
            v10 = *(uint32_u *)(v4 + 137);
            v11 = *(uint32_u *)(v4 + 140);
            *(uint32_u *)(v6 + 140) = v11;
            *(uint32_u *)(v6 + 137) = v10;
            *(uint8_t *)(v6 + 146) = *(uint8_t *)(v4 + 146);
            *(uint16_u *)(v6 + 144) = *(uint16_u *)(v4 + 144);
            v12 = *(uint32_u *)(v4 + 147);
            v13 = *(uint32_u *)(v4 + 150);
            *(uint32_u *)(v6 + 147) = v12;
            *(uint32_u *)(v6 + 150) = v13;
            ((void (*)(FD_ANYARGS))sub_1452075c0)(a1->f0x88_32, v6, (uint8_t)v12, (uint8_t)v11);
            v3 = v3 + 1;
            v2 = v2 + 160;
        } while (v3 < a2->f0x8_16);
    }
    a1->f0x28_64 = (uint64_t)&a1->f0x100_64;
    return;
}
