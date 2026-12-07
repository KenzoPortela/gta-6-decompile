#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145054cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143ef80b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/peds/peds_145054e90.h"

void sub_145054cd0(struct s_145054cd0_0 *a1)
{
    uint64_t v1, v4, v8, v9, v14, v17, v18;
    struct s_145054e90_0 *v2, *v5;
    int32_t v3, v12;
    void *v6, *v15, *v16, *v19, *v20;
    uint32_t v7, v11, v13;
    struct s_143ef80b0_0 *v10;
    uint8_t local_28[8];

    v1 = sub_144eac4f0(a1->f0xf0_8);
    sub_140644b10(local_28, (uint32_t)v1);
    sub_140644ef0();
    v2 = (struct s_145054e90_0 *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((int64_t)v3 << 4) + ((int64_t)v3 << 5);
        do {
            sub_145054e90(v2);
            v2 = (void *)v2 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v2 = (struct s_145054e90_0 *)a1->f0x8_64;
    }
    v5 = (void *)a1 + 16;
    a1->f0x4_32 = 0;
    if (((v2 == NULL) | (v5 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = 4;
    v6 = (void *)a1->f0xe0_64;
    v7 = a1->f0xdc_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v6 + v9);
            if (v10 != NULL) {
                sub_143ef80b0(v10);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0xe0_64 = 0;
    a1->f0xd8_32 = 0;
    sub_14019a810(a1);
    v11 = a1->f0x10c_32;
    v12 = v11 - 1;
    if (v12 < 0) {
        v13 = v11;
    } else {
        v14 = (uint32_t)v12;
        do {
            v15 = *(ptr_u *)(a1->f0x110_64 + (v14 << 3));
            VCALL(v15, 3)(v15);
            v14 = v14 - 1;
        } while (v14 != -1);
        v13 = a1->f0x10c_32;
    }
    v16 = (void *)a1->f0x110_64;
    if (v13 != 0) {
        v17 = (uint64_t)v13 << 3;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v16 + v18);
            if (v19 != NULL) {
                VCALL(v19, 2)(v19);
            }
            v18 = v18 + 8;
        } while (v17 != v18);
        v16 = (void *)a1->f0x110_64;
    }
    v20 = (void *)a1 + 280;
    a1->f0x10c_32 = 0;
    if (((v16 == NULL) | (v20 == v16)) == 0) {
        sub_144d9c130(v16);
    }
    a1->f0x110_64 = (uint64_t)v20;
    a1->f0x108_32 = 1;
    sub_140645130();
    sub_140644920(local_28);
    return;
}
