#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a4060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/script/script_1416a41b0.h"
#include "americas/src/sub_story/game/script/script_1416a4210.h"
#include "americas/src/sub_story/game/peds/peds_1440d4260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_1416a4060(struct s_1416a4060_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v7, v8;
    struct s_1416a4060_32 *v3, *v11;
    struct s_1416a4060_33 *v4;
    float v5, v13, v14, v15;
    uint32_t v6, v12;
    struct s_1416a4060_34 *v9;
    struct s_1416a4060_35 *v10;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1410f1f00(a1);
    }
    v2 = sub_1416a41b0(a1->f0x9c_32);
    v3 = (struct s_1416a4060_32 *)sub_1416a4210(a1, 1);
    if ((int32_t)(uint64_t)v3 > 0) {
        v4 = (struct s_1416a4060_33 *)sub_140548400(a1->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0.0f;
        } else {
            v6 = v4->f0x14_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 7);
                v8 = 0;
                do {
                    v9 = (struct s_1416a4060_34 *)sub_1450fb340(*(uint32_u *)((void *)v4 + v8 + 88));
                    if (v9 == NULL) goto continue_1416a4130;
                    v10 = (struct s_1416a4060_35 *)sub_14038fb50(v9->f0x9c_32);
                    v11 = (struct s_1416a4060_32 *)sub_1408fe800(v10->f0x40_32, v10->f0x58_8);
                    if (v11 != NULL && v11->f0x54_32 == 2) {
                        *(uint32_u *)a3 = 0;
                        v12 = 0x3f800000;
                        v3 = v11;
                        *(uint32_u *)a2 = v12;
                        return 1;
                    }
                continue_1416a4130:
                    v8 = v8 + 144;
                } while (v7 != v8);
            }
            v5 = (float)(int32_t)sub_1440d4260(v4);
        }
        v13 = (float)(int32_t)(uint64_t)v3;
        v14 = (v13 - v5) / v13;
        *(uint32_u *)a3 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
        v3 = (struct s_1416a4060_32 *)(uint64_t)(uint32_t)(uint64_t)v3;
    } else if ((v1 | (uint8_t)v2) == 0) {
        return 0;
    }
    v15 = (float)(int32_t)(uint64_t)v3 * 0.5f;
    v12 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
    *(uint32_u *)a2 = v12;
    return 1;
}
