#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464a6520::vf135()
{
    struct s_140102500_32 *v1;
    int32_t v2;
    struct s_140102500_34 *v3;
    struct s_140102500_35 *v4;
    struct s_140102500_36 *v5;
    struct s_140102500_33 *v6;

    v1 = (struct s_140102500_32 *)this->f0xa28_64;
    if (v1 == NULL) {
        return sub_144fa6320(((struct class_1464de9c0 *)(this)));
    }
    v2 = v1->f0x94_32;
    if (((uint32_t)v2 >> 20) & 1) {
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (v2 >= 0) {
        return sub_144fa6320(((struct class_1464de9c0 *)(this)));
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        return sub_144fa6320(((struct class_1464de9c0 *)(this)));
    }
    v4 = (struct s_140102500_35 *)sub_144efb270(v3->f0x9c_32);
    if (v4 == NULL) {
        return sub_144fa6320(((struct class_1464de9c0 *)(this)));
    }
    v5 = (struct s_140102500_36 *)sub_144efb2c0(v4->f0x13c_32);
    if (v5 == NULL) {
        return sub_144fa6320(((struct class_1464de9c0 *)(this)));
    }
    v6 = (struct s_140102500_33 *)sub_140083270(v5->f0x18c_32);
    if ((uint8_t)(uint64_t)v6 == 0) {
        v6 = (struct s_140102500_33 *)sub_1408e7d50(v5->f0x184_32);
        if (v6 == NULL) {
            return sub_144fa6320(((struct class_1464de9c0 *)(this)));
        }
        if ((int32_t)v6->f0x204_32 <= 0) {
            return sub_144fa6320(((struct class_1464de9c0 *)(this)));
        }
    }
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}
