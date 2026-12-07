#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d2c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14172a290.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_14552d2c0(struct s_14552d2c0_0 *a1)
{
    uint64_t v1, v25, v29;
    struct s_14552d2c0_32 *v2;
    void *v3, *v13, *v17, *v26, *v28;
    struct s_14552d2c0_33 *v4;
    uint32_t v5, v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v24;
    struct s_14552d2c0_34 *v6;
    uint128_t v14, v18;
    struct s_14552d2c0_36 *v23;
    struct s_14552d2c0_37 *v27;

    a1->f0x668_8 = a1->f0x668_8 & 0x3f;
    if ((~a1->f0x7e8_8 & 3) == 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    v3 = (void *)(v1 + 156);
    v4 = (struct s_14552d2c0_33 *)sub_144da0df0(*(uint32_u *)v3);
    if (v4 != NULL && (v4->f0x28_8 & 4) != 0) {
        return;
    }
    a1->f0x900_32 = 0x4cbebc20;
    v5 = *(uint32_u *)v3;
    v6 = (struct s_14552d2c0_34 *)sub_144fe37f0(v5);
    v7 = v6->f0x30_32;
    if (v7 != 0) {
        v8 = v7 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v6->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = v13 + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v9) goto continue_14552d3b4;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) goto break_b17;
                    v23 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                    if (v23 == NULL || v23->f0x20_8 == 1) goto break_b17;
                    return;
                continue_14552d3b4:
                    v24 = (v20 - 1) & v20;
                    v20 = v24;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
break_b17:
    v25 = sub_144dd1230(v5);
    if (v25 == 0) {
        return;
    }
    sub_14172a290(a1);
    v26 = (void *)a1 + 1904;
    *(v256_u *)v26 = v256(0, 0, 0, 0);
    v27 = (struct s_14552d2c0_37 *)sub_144e98ba0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v27 != NULL) {
        v28 = (void *)v27->f0xa0_64;
        if (v28 != NULL) {
            *(uint128_t *)v26 = *(uint128_t *)(v28 + 80);
            *(uint128_t *)((void *)a1 + 1920) = *(uint128_t *)(v28 + 96);
        }
    }
    sub_140086fd0(*(uint64_u *)&g_14a210c48, v25);
    v29 = sub_144db7a10(*(uint32_u *)v3);
    if (v29 != 0) {
        sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 96), v29);
    }
    a1->f0x668_8 = a1->f0x668_8 | 0x80;
    return;
}
