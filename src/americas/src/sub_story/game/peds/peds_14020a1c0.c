#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14020a1c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_14020a1c0(struct class_146629a40 *a1)
{
    struct s_14020a1c0_33 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v4, *v13;
    uint128_t v10, v14;

    sub_144ebeeb0(a1, 0x1aa3ca5f, a1->f0x5f4_32);
    v1 = (struct s_14020a1c0_33 *)sub_144fe37f0(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        sub_14020a300(a1); return;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v4 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v4 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) == v6) {
                        v3 = v17 | (v12 << 4);
                        v18 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 8);
                        sub_144ebeeb0(a1, 0x8efcaaa7, v18);
                        sub_14020a300(a1); return;
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
    v18 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 8);
    sub_144ebeeb0(a1, 0x8efcaaa7, v18);
    sub_14020a300(a1); return;
}

struct s_14020a300_16 *sub_14020a300(struct class_146629a40 *a1)
{
    struct s_14020a300_16 *v1;
    uint64_t v2;

    v1 = (struct s_14020a300_16 *)sub_140259e70(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = sub_144e66270(v1->f0x64_32);
    return sub_144ebeeb0(a1, 0x5c0c7221, (uint32_t)v2);
}
