#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/peds/peds_1446b5060.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

void *sub_145c3a5d0(void *a1, struct s_145c3a5d0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint32_t v1, v2, v3, v4, v11;
    uint64_t v5;
    struct s_141b7e490_0 *v6;
    int32_t v7;
    float v8, v9, v12;
    uint8_t v10, v13, v14;
    struct class_14665b220 *v15;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint8_t local_188[160];

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    if ((v1 | v2 | v3) == 0 && v4 == 0) {
        return NULL;
    }
    v5 = ((uint64_t)v2 << 32) | v1;
    *(uint64_u *)local_1b8 = v5;
    *(uint32_u *)&local_1b8[8] = v3;
    *(uint32_u *)&local_1b8[12] = v4;
    if (v5 == 0) {
        return NULL;
    }
    v6 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
    if (v6 == NULL) {
        return NULL;
    }
    v7 = a6;
    if (v7 > 9) {
        return NULL;
    }
    v8 = as_f32(a8);
    if (!(v8 >= 0.0f)) {
        return NULL;
    }
    v9 = as_f32(a7);
    if (!(v9 >= 0.0f)) {
        return NULL;
    }
    v10 = a9;
    v11 = a5;
    if (!(v9 > v8)) {
        v12 = v8 + 1.0f;
    } else {
        v12 = v9;
    }
    v13 = a11;
    sub_141246b10(((struct s_141246b10_0 *)(local_1b8)));
    *(ptr_u *)local_1b8 = v6;
    *(uint32_u *)&local_1b8[8] = 4;
    *(uint64_u *)&local_1b8[24] = a3;
    *(uint32_u *)&local_1b8[40] = v11;
    *(float_u *)&local_1b8[44] = a4;
    sub_141b7e470(((struct class_146714220 *)(local_188)), (uint32_t)v7);
    *(float_u *)&local_188[156] = v8;
    *(float_u *)&local_188[92] = v12;
    local_1d0 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1b8)));
    local_1d8 = 0;
    if (v10 == 0) {
        v14 = a10;
        v15 = (struct class_14665b220 *)sub_14130ca10();
        if (v14 != 0) {
            if (v15 != NULL) {
                ((struct class_14665b220 *)(v15))->ctor(*(uint32_u *)&g_14a94ff68, 0);
            }
        } else if (v15 != NULL) {
            ((struct class_14666b350 *)((struct class_14666b350 *)v15))->ctor(v6, 10, 0);
        }
        local_1d8 = (uint64_t)v15;
    }
    local_1c8 = *(uint128_u *)a1;
    if ((uint8_t)sub_141b7e490(v6, &local_1d0, &local_1d8, ((struct s_14007c4d0_32 *)(&local_1c8)), v10, v13, 205) != 0) {
        return (void *)local_1d0;
    }
    return NULL;
}
