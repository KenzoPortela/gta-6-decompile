#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141adbc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/scene/scene_1418f8cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141adbc10(struct s_141adbc10_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9, v11;
    void *v2, *v4, *v8, *v10;
    uint64_t v6, v12;
    uint8_t local_18[8];

    if ((uint8_t)sub_1418f8cc0() == 0) {
        return;
    }
    sub_140644b10(local_18, 2);
    v1 = a1->f0x2c_32;
    v2 = (void *)(a1->f0x30_64 + 24);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 24;
        if (*(uint64_u *)v4 != 0) {
            *(uint64_u *)v4 = 0;
            sub_14131d9d0(v2);
            v5 = a1->f0x2c_32 - 1;
            a1->f0x2c_32 = v5;
            v3 = v5;
        }
        v2 = v2 + 32;
    }
    if (a1->f0x28_32 != 0) {
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = 0;
        a1->f0x28_32 = 0;
    }
    v7 = a1->f0x1c_32;
    v8 = (void *)(a1->f0x20_64 + 28);
    v9 = v7;
    while (v9 != 0) {
        v10 = v8 - 28;
        if (*(uint64_u *)v10 != 0) {
            *(uint64_u *)v10 = 0;
            sub_14131d9d0(v8 + 4);
            sub_14131d9d0(v8);
            v11 = a1->f0x1c_32 - 1;
            a1->f0x1c_32 = v11;
            v9 = v11;
        }
        v8 = v8 + 40;
    }
    if (a1->f0x18_32 != 0) {
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
    }
    a1->f0x38_8 = 0;
    sub_140644920(local_18);
    return;
}
