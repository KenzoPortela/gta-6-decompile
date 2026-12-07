#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2b00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"

void sub_1418a2b00(struct class_146698380 *a1, struct class_14669a4c0 *a2, uint128_t a3)
{
    float v1;
    void *v2;
    uint32_t v3, v4;
    uint8_t local_48[40];

    v1 = as_f32((uint32_t)a3) + a1->f0x1d4_f32;
    a1->f0x1d4_32 = ~insert128(a3, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    v2 = (void *)sub_1415fd060(a1, 0, 0);
    if (v2 != NULL) {
        v3 = a1->f0x1d4_32;
        v4 = *(uint32_u *)(*(uint64_u *)a2->f0x3b30_64 + 36);
        *(ptr_u *)local_48 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_48[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_48[32] = v3;
        *(uint32_u *)&local_48[36] = v3;
        sub_141373140(v2, a2, 0x7ffffe, v4 != 0 ? v4 : 0xf04d8bbe, local_48);
    }
    return;
}
