#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da4e20.h"

void *sub_14555f540(struct s_14555f540_0 *a1, int32_t a2, struct s_14555f540_2 *a3)
{
    struct s_14555f540_32 *v1;
    int32_t v2, v3, v5, v10;
    int64_t v4, v11, v13;
    void *v6, *v9;
    uint64_t v7, v8, v15, v17, v18;
    int16_t v12;
    struct s_14555f540_33 *v14;
    uint16_t v16;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (struct s_14555f540_32 *)sub_144da1090(a1, (uint32_t)a2, local_48);
    v2 = v1->f0x4e_16 - (uint32_t)v1->f0x48_16;
    v3 = v2 + a2;
    if (v2 >= 1) {
        v4 = a2;
        do {
            if (*(uint16_u *)((int64_t)(int32_t)a3->f0x1d8_32 * 96 + a3->f0x0_64 + (v4 << 1) + 48) != 0xffff) {
                sub_144da4e20(a3, (uint32_t)v4);
            }
            v4 = v4 + 1;
        } while (v4 < v3);
    }
    v5 = 0xffffffff;
    for (;;) {
        v6 = (void *)a1->f0x1b0_64;
        v7 = (int64_t)v5 << 2;
        v8 = v7 - ((uint64_t)a1->f0x1ac_32 << 2) + 4;
        v9 = v6 + v7;
        do {
            if (v8 != 0) goto continue_14555f5e9;
            return v6;
        continue_14555f5e9:
            v9 = v9 + 4;
            v8 = v8 + 4;
            v10 = *(int16_u *)v9;
        } while (v10 < a2 || v3 <= v10);
        v11 = (uint64_t)v9 - (uint64_t)v6;
        v5 = v11 >> 2;
        if ((uint32_t)((uint64_t)v11 >> 2) == -1) {
            return v6;
        }
        v12 = *(uint16_u *)(v6 + ((uint64_t)(uint32_t)((uint64_t)v11 >> 2) << 2) + 2);
        v13 = (uint32_t)v12;
        v14 = (struct s_14555f540_33 *)sub_144da1090(a1, (uint32_t)v12, local_44);
        v15 = v14->f0x4e_16;
        v16 = v14->f0x48_16;
        if ((int32_t)((uint32_t)(v15 + v13) - v16) <= v12) continue;
        v17 = (int64_t)v12 + 24;
        v18 = v15 - v16;
        do {
            if (*(uint16_u *)((int64_t)(int32_t)a3->f0x1d8_32 * 96 + a3->f0x0_64 + (v17 << 1)) != 0xffff) {
                sub_144da4e20(a3, (uint32_t)v13);
            }
            v17 = v17 + 1;
            v13 = (uint32_t)v13 + 1;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
}
