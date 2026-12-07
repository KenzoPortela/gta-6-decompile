#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b27a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b770.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8f50.h"

void sub_145b27a10(struct class_146519cc0 *a1)
{
    struct s_145b27a10_32 *v1;
    int32_t v2;
    uint32_t v3;
    struct s_145b27a10_34 *v4;
    float v5, v6;
    uint64_t v7, v8;
    struct s_14529f360_0 *v9;
    uint8_t local_400[144];
    uint8_t local_370[864];

    if (a1->f0x13c_8 != 0) {
        return;
    }
    v1 = (struct s_145b27a10_32 *)a1->f0x10_64;
    sub_1457d8f50(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 320)));
    a1->f0x130_32 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x138_32;
    if (v2 > -1) {
        v3 = v2;
    } else {
        v4 = ((struct s_145b27a10_34 *)(*(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1408)));
        v5 = 1000.0f * v4->f0xd8_f32;
        v6 = 1000.0f * v4->f0xdc_f32;
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v3 = f32_to_i32_trunc(f32_round_trunc(v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff)) + f32_to_i32_trunc(v5);
    }
    a1->f0x134_32 = v3;
    sub_1411b96e0(v1->f0x9c_32, 29, 1);
    v9 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v1->f0x9c_32, 29);
    if (v9 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v9, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
    }
    return;
}
