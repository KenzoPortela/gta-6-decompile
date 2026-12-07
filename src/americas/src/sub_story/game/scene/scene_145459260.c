#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145459260.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_142093220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"

void sub_145459260(struct s_145459260_0 *a1, struct s_145459260_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v6, v9, v10;
    void *v7, *v8, *v11, *v13;
    v256_t v12, v14;
    uint32_t v15, v16, v17, v18;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v5 = (uint64_t)((uint32_t)v2 << 5) * 5;
        v4 = sub_144d9c140(8, v5);
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                sub_144f00e80(v7);
            }
            v6 = v6 + 160;
        } while (v5 != v6);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = ((uint32_t)((uint64_t)v3 * 5) << 5) + (uint64_t)v8;
    v10 = 0;
    for (;;) {
        v11 = v8 + v10;
        v12 = *(v256_u *)v11;
        v13 = (void *)(v4 + v10);
        *(v256_u *)(v13 + 24) = *(v256_u *)(v11 + 24);
        *(v256_u *)v13 = v12;
        *(uint64_u *)(v13 + 56) = *(uint64_u *)(v11 + 56);
        *(uint32_u *)(v13 + 64) = *(uint32_u *)(v11 + 64);
        v14 = *(v256_u *)(v11 + 88);
        *(v256_u *)(v13 + 68) = *(v256_u *)(v11 + 68);
        *(v256_u *)(v13 + 88) = v14;
        *(uint8_t *)(v13 + 120) = *(uint8_t *)(v11 + 120);
        v15 = *(uint32_u *)(v11 + 121);
        *(uint32_u *)(v13 + 124) = *(uint32_u *)(v11 + 124);
        *(uint32_u *)(v13 + 121) = v15;
        *(uint8_t *)(v13 + 128) = *(uint8_t *)(v11 + 128);
        v16 = *(uint32_u *)(v11 + 129);
        *(uint32_u *)(v13 + 132) = *(uint32_u *)(v11 + 132);
        *(uint32_u *)(v13 + 129) = v16;
        *(uint8_t *)(v13 + 136) = *(uint8_t *)(v11 + 136);
        v17 = *(uint32_u *)(v11 + 137);
        *(uint32_u *)(v13 + 140) = *(uint32_u *)(v11 + 140);
        *(uint32_u *)(v13 + 137) = v17;
        *(uint16_u *)(v13 + 144) = *(uint16_u *)(v11 + 144);
        *(uint8_t *)(v13 + 146) = *(uint8_t *)(v11 + 146);
        v18 = *(uint32_u *)(v11 + 150);
        *(uint32_u *)(v13 + 147) = *(uint32_u *)(v11 + 147);
        *(uint32_u *)(v13 + 150) = v18;
        if ((uint64_t)v11 + 160 == v9) {
            return;
        }
        v10 = v10 + 160;
    }
}
