#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14420eda0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"

void sub_14420eda0(struct s_14420eda0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4, *v8, *v11;
    uint64_t v3, v5, v6, v7, v10;
    uint128_t v9;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14073cd30(a2, &local_28[8]);
    *(ptr_u *)local_28 = a2;
    v1 = a1->f0x138_16;
    v2 = (void *)a1->f0x130_64;
    v3 = (uint32_t)v1 << 4;
    v4 = v2 + v3;
    if (v1 != 0) {
        v5 = *(uint64_u *)&local_28[8];
        v6 = v3 - 16;
        v7 = 0;
        for (;;) {
            v8 = v2 + v7;
            if (*(uint64_u *)v8 == (uint64_t)a2 && *(uint64_u *)(v8 + 8) == v5) break;
            v7 = v7 + 16;
            if (v3 == v7) {
                v2 = v4;
                sub_140e0da90((void *)a1 + 304, v2, v4); return;
            }
        }
        if (v6 == v7) {
            v2 = v8;
            sub_140e0da90((void *)a1 + 304, v2, v4); return;
        }
        v9 = *(uint128_t *)local_28;
        v10 = v7 + 16;
        do {
            v11 = v2 + v10;
            if (v9 != *(uint128_u *)v11) {
                *(uint128_u *)v8 = *(uint128_u *)v11;
                v8 = v8 + 16;
            }
            v10 = v10 + 16;
        } while (v3 != v10);
        v2 = v8;
    }
    sub_140e0da90((void *)a1 + 304, v2, v4); return;
}
