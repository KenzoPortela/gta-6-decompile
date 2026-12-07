#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/network/network_141a58960.h"
#include "americas/src/sub_story/game/network/network_14246b7d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/network/network_145812650.h"

void class_146399040::vf31(struct s_141a58960_1 *a2)
{
    struct s_145812650_0 *v1;
    struct s_145812590_32 *v2;
    struct s_145812590_33 *v3;
    uint64_t v4;
    uint128_t local_288;
    uint8_t local_270[592];

    v1 = (struct s_145812650_0 *)sub_144f3a220(a2->f0x58_32);
    if (v1 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    sub_145812650(v1, 2048);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    v3 = (struct s_145812590_33 *)sub_144f68b80(v2->f0x9c_32);
    if (v3 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
        return;
    }
    if ((int32_t)v3->f0x5f2c_32 > 0) {
        v4 = sub_1410a9b10(v2);
        local_288 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
        sub_14246b7d0(((struct class_1466e56c0 *)(local_270)), (uint32_t)v4, &local_288, v2);
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_270))) != 0) {
            sub_140365c60(((struct s_14019a870_32 *)(local_270)));
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    }
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf31(a2);
    return;
}
