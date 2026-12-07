#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497d840.h"
#include "americas/src/sub_story/game/scene/scene_1400fdca0.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"

int32_t sub_14497d840(struct s_14497d840_0 *a1, struct s_14497d840_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v6, v9;
    uint8_t v4;
    int64_t v5;
    void *v7, *v8, *v11;

    v1 = a2->f0x1c_32;
    v2 = v1 << 3;
    v3 = sub_1400fdd60(a3, a1->f0x12c_32, a1->f0x30_32, v1 << 4);
    v4 = (int32_t)a2->f0xc_32 < 1;
    if (((v2 == 0) | v4) != 0) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(ptr_u *)(a4 + v6);
        v8 = *(ptr_u *)(a3 + v6);
        v9 = 0;
        v10 = 0;
        do {
            v11 = v8 + (v9 << 1);
            *(uint8_t *)(v7 + v9) = (uint8_t)((*(uint8_t *)v11 + v10 + *(uint8_t *)(v11 + 1)) >> 1);
            v9 = v9 + 1;
            v10 = v10 ^ 1;
        } while (v2 != (uint32_t)v9);
        v5 = v5 + 1;
    } while (v5 < (int32_t)a2->f0xc_32);
    return v2;
}
