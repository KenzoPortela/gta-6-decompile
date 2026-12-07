#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457b81a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/renderer/renderer_14552c0a0.h"

void sub_1457b81a0(struct s_1457b81a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v8, v13;
    uint32_t v4;
    void *v5, *v7, *v9, *v10, *v11, *v12, *v14;
    uint64_t local_38;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    sub_144fc9930(&local_38, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_38);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v7 = v5 + 18;
        v8 = 0;
        do {
            v9 = (void *)(v3 + v8);
            if (v9 != NULL) {
                v10 = v7 + v8;
                *(uint8_t *)(v9 + 4) = *(uint8_t *)(v10 - 14);
                *(uint32_u *)v9 = *(uint32_u *)(v10 - 18);
                v11 = v10 - 10;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v11;
                v12 = v10 - 2;
                *(uint32_u *)(v9 + 16) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
            }
            v8 = v8 + 24;
        } while (v6 != v8);
        v13 = 0;
        do {
            v14 = v5 + v13;
            if (*(uint16_u *)(v14 + 18) != 0) {
                sub_145507240(*(uint64_u *)(v14 + 8));
            }
            v13 = v13 + 24;
        } while (v6 != v13);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v3;
    a1->f0x0_32 = a2;
    return;
}
