#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141996250.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141996250(void *a1, void *a2)
{
    sub_141996260(a1 + 8, a2 + 8); return;
}

struct s_141996260_0 *sub_141996260(struct s_141996260_0 *a1, struct s_141996260_1 *a2)
{
    uint32_t v1, v5;
    struct s_1403c9020_0 *v2, *v7;
    uint64_t v3, v4, v9, v10;
    void *v6, *v8, *v11, *v12;
    v256_t v13;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            sub_1403c9020(v2);
            v2 = (void *)v2 + 64;
            v4 = v3 - 64;
            if (v3 == 64) break;
            v3 = v4;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (void *)a2->f0x8_64;
    v7 = (struct s_1403c9020_0 *)a1->f0x8_64;
    if (a1->f0x0_32 < v5) {
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v7 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v5 << 6);
        a1->f0x8_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v5;
    }
    v8 = v6 + 16;
    v9 = (uint64_t)v5 << 6;
    v10 = 0;
    do {
        v11 = (void *)v7 + v10;
        if (v11 == NULL) goto continue_b12;
        v12 = v8 + v10;
        if (*(int8_t *)(v12 - 1) > -1) {
            sub_1401bd1f0(v11, *(uint64_u *)(v12 - 16), *(uint16_u *)(v12 - 8));
        } else {
            *(uint128_u *)v11 = *(uint128_u *)(v12 - 16);
        }
        v13 = *(v256_u *)v12;
        *(v256_u *)(v11 + 30) = *(v256_u *)(v12 + 14);
        *(v256_u *)(v11 + 16) = v13;
    continue_b12:
        v10 = v10 + 64;
    } while (v9 != v10);
    a1->f0x4_32 = v5;
    return a1;
}
