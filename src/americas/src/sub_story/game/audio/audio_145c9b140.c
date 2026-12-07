#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b140.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c9b140(struct s_145c9b140_0 *a1)
{
    struct s_145c9b140_32 *v1, *v3;
    uint32_t v2, v12;
    uint64_t v4, v6, v9, v10, v14, v15, v17, v18;
    void *v5, *v7, *v8, *v11, *v13, *v16;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_145c9b140_32 *)sub_144d9c140(8, 2736);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_145c9b140_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 304;
        local_68 = (uint64_t)v1;
        v5 = (void *)v3 + 48;
        v6 = 0;
        do {
            v7 = (void *)v1 + v6;
            if (v7 == NULL) goto continue_b14;
            v8 = v5 + v6;
            v9 = *(uint64_u *)(v8 + 8);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v7 + 15) & 0xfffffffffffffff0, ((uint64_t)v3 + v6 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 48) = *(uint64_u *)v8;
            *(uint64_u *)(v7 + 56) = v9;
            *(uint64_u *)(v7 + 64) = *(uint64_u *)(v8 + 16);
            v10 = *(uint64_u *)(v8 + 80);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v7 + 87) & 0xfffffffffffffff0, ((uint64_t)v3 + v6 + 87) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 120) = *(uint64_u *)(v8 + 72);
            *(uint64_u *)(v7 + 128) = v10;
            *(uint64_u *)(v7 + 136) = *(uint64_u *)(v8 + 88);
            v11 = v7 + 144;
            *(uint128_u *)v11 = 0;
            v12 = *(uint32_u *)(v8 + 100);
            if (v12 != 0) {
                v13 = *(ptr_u *)(v8 + 104);
                v14 = (uint64_t)v12 << 3;
                local_60 = (uint64_t)v13;
                sub_141e07720(v11, v12);
                memcpy(*(uint64_u *)(v7 + 152), v13, v14);
                *(uint32_u *)(v7 + 148) = v12;
            }
            *(uint32_u *)(v7 + 160) = *(uint32_u *)(v8 + 112);
            *(uint32_u *)(v7 + 164) = *(uint32_u *)(v8 + 116);
            *(uint16_u *)(v7 + 184) = *(uint16_u *)(v8 + 136);
            *(uint128_u *)(v7 + 168) = *(uint128_u *)(v8 + 120);
            v15 = *(uint64_u *)(v8 + 232);
            if (v15 != 0) {
                ((fn_t)v15)(((uint64_t)v7 + 207) & 0xfffffffffffffff0, ((uint64_t)v3 + v6 + 207) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v7 + 272) = *(uint64_u *)(v8 + 224);
            *(uint64_u *)(v7 + 280) = v15;
            *(uint64_u *)(v7 + 288) = *(uint64_u *)(v8 + 240);
            *(uint32_u *)(v7 + 296) = *(uint32_u *)(v8 + 248);
        continue_b14:
            v6 = v6 + 304;
        } while (v4 != v6);
        v16 = (void *)v3 + 207;
        do {
            v17 = v3->f0x120_64;
            if (v17 != 0) {
                ((fn_t)v17)((uint64_t)v16 & 0xfffffffffffffff0);
            }
            sub_14257f700(v3);
            v3 = (void *)v3 + 304;
            v16 = v16 + 304;
            v4 = v4 - 304;
        } while (v4 != 0);
    }
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 9;
    return;
}
