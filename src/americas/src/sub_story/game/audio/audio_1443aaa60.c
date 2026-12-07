#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443aaa60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_1443aac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

void sub_1443aaa60(struct s_1443aaa60_0 *a1, void *a2)
{
    void *v1, *v5, *v8, *v9, *v12, *v14, *v15;
    uint64_t v2, v4, v16;
    struct s_1443aaa60_32 *v3;
    uint32_t v6, v7, v10, v11, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = a2 + 144;
    v4 = v2 * 144 + (uint64_t)v1;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = (void *)v3 - 144;
            *(uint128_u *)v5 = 0;
            v6 = v3->f0x4_32;
            v7 = v3->f0x0_32;
            if (((v7 != 0) | (v6 == 0)) != 1) {
                *(uint32_u *)v5 = v6;
                v8 = (void *)v3->f0x8_64;
                memcpy(0, v8, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4));
            } else {
                v8 = (void *)v3->f0x8_64;
            }
            *(uint32_u *)v5 = v7;
            *(uint32_u *)((void *)v3 - 140) = v6;
            *(ptr_u *)((void *)v3 - 136) = v8;
            v3->f0x0_64 = 0;
            v9 = (void *)v3 - 128;
            *(uint128_u *)v9 = 0;
            v10 = v3->f0x14_32;
            v11 = v3->f0x10_32;
            if (((v11 != 0) | (v10 == 0)) != 1) {
                *(uint32_u *)v9 = v10;
                v12 = (void *)v3->f0x18_64;
                memcpy(0, v12, (uint64_t)v10 << 2);
            } else {
                v12 = (void *)v3->f0x18_64;
            }
            *(uint32_u *)v9 = v11;
            *(uint32_u *)((void *)v3 - 124) = v10;
            *(ptr_u *)((void *)v3 - 120) = v12;
            v3->f0x10_64 = 0;
            sub_140641050((void *)v3 - 112, (void *)v3 + 32);
            *(v256_u *)((void *)v3 - 96) = *(v256_u *)((void *)v3 + 48);
            sub_1443aac60((void *)v3 - 64, (void *)v3 + 80);
            *(v256_u *)((void *)v3 - 60) = *(v256_u *)((void *)v3 + 84);
            *(uint64_u *)((void *)v3 - 31) = v3->f0x71_64;
            *(uint64_u *)((void *)v3 - 16) = v3->f0x80_64;
            *(uint8_t *)((void *)v3 - 8) = v3->f0x88_8;
            v3 = (void *)v3 + 144;
        } while ((uint64_t)v3 != v4);
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v13 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v13;
    v14 = v1 + (uint64_t)v13 * 144;
    sub_1450267e0(v14 + 80);
    *(uint32_u *)(v14 + 36) = 0;
    v15 = v14 + 40;
    v16 = *(uint64_u *)v15;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)v15 = 0;
    *(uint32_u *)(v14 + 32) = 0;
    *(v256_u *)v14 = v256(0, 0, 0, 0);
    return;
}
