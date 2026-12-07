#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda320.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145eda320_0 *sub_145eda320(struct s_145eda320_0 *a1, struct s_145eda320_1 *a2)
{
    uint32_t v1, v9;
    void *v2, *v6, *v7, *v8, *v10, *v12;
    uint64_t v3, v4, v5, v11;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = sub_144d9c140(8, v3);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b8;
        v7 = v2 + v5;
        *(uint32_u *)v6 = *(uint32_u *)v7;
        v8 = v6 + 8;
        *(uint128_u *)v8 = 0;
        v9 = *(uint32_u *)(v7 + 12);
        if (v9 == 0) goto continue_b8;
        v10 = *(ptr_u *)(v7 + 16);
        v11 = (uint64_t)v9 << 2;
        v12 = (void *)sub_144d9c140(4, v11);
        *(ptr_u *)(v6 + 16) = v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v8 = v9;
        memcpy(v12, v10, v11);
        *(uint32_u *)(v6 + 12) = v9;
    continue_b8:
        v5 = v5 + 24;
    } while (v3 != v5);
    a1->f0x4_32 = v1;
    return a1;
}
