#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b660.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/audio/audio_140637c00.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"
#include "americas/src/sub_story/game/task/ai_1451c8cc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3020.h"
#include "americas/src/sub_story/game/streaming/streaming_145506dd0.h"

void sub_143f0b660(struct s_143f0b660_0 *a1, uint16_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v9, v10, v12, v18;
    uint16_t v7, v8, v15, v17, v19;
    uint32_t v11, v13, v16, v20, v21;
    uint8_t v14;
    uint16_t local_42;

    v1 = (void *)a1->f0x3828_64;
    v2 = a2;
    local_42 = a2;
    v3 = v1 + v2 * 20;
    sub_144ecf3a0(a1, a2);
    v4 = a1->f0x428_64 + (uint64_t)*(uint16_u *)v3 * 2000;
    v5 = *(uint64_u *)(v4 + 1976);
    if (v5 != 0) {
        v6 = a1->f0x3868_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v3 + 2) * 3) << 4);
        v7 = *(uint16_u *)(v6 + 4);
        v8 = *(uint16_u *)(v6 + 6);
        if (v7 < v8) {
            v9 = v2 - v7;
            v10 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 4);
            v11 = v7;
            do {
                v12 = v9 - 1;
                if (v9 != 0 && (*(uint64_u *)(a1->f0x428_64 + (uint64_t)*(uint16_u *)(a1->f0x3828_64 + v10) * 2000 + 1968) & v5) != 0) {
                    sub_144eceda0(a1, (uint16_t)v11);
                }
                v13 = v11 + 1;
                v9 = v12;
                v10 = v10 + 20;
                v11 = v13;
            } while (v8 != (uint16_t)v11);
        }
    }
    v14 = *(uint8_t *)(v4 + 25);
    if (v14 != 1) {
        sub_140637c00(a1, v14);
    }
    sub_1451c8cc0(a1, *(uint16_u *)(v3 + 2), *(uint8_t *)(v4 + 27));
    v15 = *(uint16_u *)(v3 + 8);
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = *(uint16_u *)(a1->f0x3858_64 + ((uint64_t)(*(uint32_u *)(v3 + 4) + v16) << 1));
            v18 = a1->f0x3828_64 + (uint64_t)v17 * 20 + 10;
            v19 = atomic_add16(v18, 0xffff);
            if (v19 == 1) {
                sub_144eceda0(a1, v17);
            }
            v20 = v16 + 1;
            v16 = v20;
        } while (v15 != v16);
    }
    if (*(int16_u *)(v4 + 1986) >= 0 && *(uint8_t *)(v3 + 16) == 0) {
        sub_145506dd0(a1, a2);
    }
    v21 = atomic_add32((uint64_t)&a1->f0x3948_32, 0xffffffff);
    if (*(uint8_t *)(v4 + 1992) != 1) {
        return;
    }
    sub_1452e3020(a1); return;
}
