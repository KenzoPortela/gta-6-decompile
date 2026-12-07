#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421076e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

uint64_t class_146655fc0::vf31()
{
    uint64_t v1, v7, v8;
    uint32_t v2, v4, v6;
    struct s_1421076e0_33 *v3;
    struct s_1421076e0_34 *v5;
    uint8_t v9;
    struct s_140b0b460_0 *v10;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1421076e0_33 *)sub_145049640(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x16_8 = v3->f0x16_8 & 0xf7;
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_1421076e0_34 *)sub_144dd7540(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 0x40) != 0) {
            v5->f0x10_32 = v6 & 0xffffffbf;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 6);
            }
        }
    }
    v7 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v1)));
    if (v7 != 0) {
        sub_14167e830(((struct s_14094b290_0 *)(v7 + 0x6338)));
    }
    v8 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x10_64)));
    if (v8 == 0) {
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v9 != 255) {
        v10 = ((struct class_146560330 *)(*(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16)));
        if (v10 != NULL) {
            if ((uint8_t)sub_144ffb390(v10, 0, 0x29f10d1f) != 0) {
                sub_140b0b460(v10, 0, 0x29f10d1f);
            }
        }
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}
