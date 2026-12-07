#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e250.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_14143f330.h"
#include "americas/src/sub_story/game/peds/peds_14143f3e0.h"

uint64_t sub_14575e250(struct s_14575e250_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v11;
    uint64_t v3, v6, v7, v8, v10;
    uint128_t v9;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14143f3e0(a2, &local_28[8]);
    *(ptr_u *)local_28 = a2;
    v1 = a1->f0x138_16;
    v2 = (void *)a1->f0x130_64;
    v3 = (uint32_t)v1 << 4;
    v4 = v2 + v3;
    if (v1 == 0) {
        v5 = v2;
    } else {
        v6 = *(uint64_u *)&local_28[8];
        v7 = v3 - 16;
        v8 = 0;
        for (;;) {
            v5 = v2 + v8;
            if (*(uint64_u *)v5 == (uint64_t)a2 && *(uint64_u *)(v5 + 8) == v6) break;
            v8 = v8 + 16;
            if (v3 == v8) {
                v5 = v4;
                return sub_140e0da90((void *)a1 + 304, v5, v4);
            }
        }
        if (v7 == v8) {
            return sub_140e0da90((void *)a1 + 304, v5, v4);
        }
        v9 = *(uint128_t *)local_28;
        v10 = v8 + 16;
        do {
            v11 = v2 + v10;
            if (v9 != *(uint128_u *)v11) {
                *(uint128_u *)v5 = *(uint128_u *)v11;
                v5 = v5 + 16;
            }
            v10 = v10 + 16;
        } while (v3 != v10);
    }
    return sub_140e0da90((void *)a1 + 304, v5, v4);
}
