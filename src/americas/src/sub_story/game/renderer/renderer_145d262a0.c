#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d262a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145d262a0(void)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17;
    struct s_145d262a0_34 *v4, *v6;
    struct s_145d262a0_36 *v8, *v10;
    struct s_145d262a0_38 *v12, *v14;
    struct s_145d262a0_40 *v16, *v18;
    uint8_t local_a1[1];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_a1;
    *(ptr_u *)&local_40[8] = (void *)sub_142febc30;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x84bd8a04, 0);
    v2 = sub_1412ec1f0() + 217;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = sub_1412ec1f0() + 232;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_145d262a0_34 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_142febc40;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    *(ptr_u *)local_60 = local_a1;
    *(ptr_u *)&local_60[8] = (void *)sub_142febc50;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xef8372f3, 0);
    v7 = sub_1412ec1f0() + 232;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_145d262a0_36 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_142febc60;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    sub_1413ec8b0(v1, 1);
    *(ptr_u *)local_80 = local_a1;
    *(ptr_u *)&local_80[8] = (void *)sub_142febc70;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0x7cb0d7b, 0);
    v11 = sub_1412ec1f0() + 232;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        v13 = v12->f0x60_64;
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 104);
    }
    v14 = (struct s_145d262a0_38 *)sub_144f97130(104);
    if (v14 != NULL) {
        v14->f0x50_64 = (uint64_t)sub_142febc80;
        v14->f0x58_64 = (uint64_t)sub_140004380;
        v14->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v11 = v14;
    *(ptr_u *)local_a0 = local_a1;
    *(ptr_u *)&local_a0[8] = (void *)sub_142febc90;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0xb330de72, 0);
    v15 = sub_1412ec1f0() + 232;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        v17 = v16->f0x60_64;
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v16 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 104);
    }
    v18 = (struct s_145d262a0_40 *)sub_144f97130(104);
    if (v18 != NULL) {
        v18->f0x50_64 = (uint64_t)sub_142febca0;
        v18->f0x58_64 = (uint64_t)sub_140004380;
        v18->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v15 = v18;
    return;
}
