#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5f160.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b5f160(struct s_141b5f160_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v11;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 12;
        } while (v5 != v6);
        v10 = v4 + 8;
        do {
            sub_14131d9d0(v10);
            v10 = v10 + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
