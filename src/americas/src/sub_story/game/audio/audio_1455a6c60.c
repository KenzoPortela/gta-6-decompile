#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"

struct s_1455a6c60_16 *sub_1455a6c60(void *a1)
{
    struct s_1455a6c60_32 *v1;
    uint32_t v2, v4;
    struct s_1455a6c60_16 *v3;
    uint16_t v5, v8, v14, v16;
    void *v6, *v9, *v10, *v13, *v15, *v17;
    uint64_t v7;
    struct s_1455a6c60_33 *v11;
    struct s_1455a6c60_34 *v12;
    uint8_t local_58[24];

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x10_32;
    v3 = (struct s_1455a6c60_16 *)sub_144f97130(32);
    v4 = v2 + 32;
    v3->f0x18_64 = 0;
    *(uint128_u *)v3 = *(uint128_u *)a1;
    v3->f0x10_64 = 0;
    v5 = v2 + 1;
    v3->f0x1a_16 = v5;
    v3->f0x18_16 = (uint16_t)(v4 >> 5);
    if ((v4 & 0x1fffe0) == 0) {
        v6 = NULL;
    } else {
        v7 = (uint32_t)(uint16_t)(v4 >> 5) << 2;
        v6 = (void *)sub_144f97130(v7);
        v3->f0x10_64 = (uint64_t)v6;
        if (v5 != 0) {
            memset(v6, 0, v7);
        }
    }
    v8 = v1->f0x78_16;
    if (v8 == 0) {
        return v3;
    }
    v9 = (void *)v1->f0x70_64;
    v10 = v9 + ((uint64_t)v8 << 3);
    do {
        v11 = *(ptr_u *)v9;
        if (v11->f0x38_64 != 0) {
            sub_145411a60(local_58, v11);
            v12 = *(ptr_u *)&local_58[16];
            v13 = *(ptr_u *)a1;
            while (v12 != NULL) {
                v14 = *(uint16_u *)(v12->f0x80_64 + 16);
                *(uint16_u *)(v13 + ((uint64_t)v14 << 1)) = v11->f0x10_16;
                v15 = v6 + ((uint64_t)((uint32_t)v14 >> 5) << 2);
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                v12 = (struct s_1455a6c60_34 *)v12->f0xa0_64;
            }
            sub_140735f40(local_58);
        } else {
            v16 = v11->f0x10_16;
            *(uint16_u *)(*(uint64_u *)a1 + ((uint64_t)v16 << 1)) = v16;
            v17 = v6 + ((uint64_t)((uint32_t)v16 >> 5) << 2);
            *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v16 & 0x1f));
        }
        v9 = v9 + 8;
    } while (v9 != v10);
    return v3;
}
