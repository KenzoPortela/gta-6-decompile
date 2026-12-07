#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cca240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_1418283a0.h"
#include "americas/src/sub_story/game/weapons/weapons_142cca1e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/peds/peds_145cca350.h"

void class_146363b00::vf19(struct s_142cca240_1 *a2)
{
    struct s_142cca240_32 *v1;
    uint32_t v2, v5, v6;
    struct s_140872830_3 *v3;
    struct s_142cca240_33 *v4;
    struct s_140872830_2 *v7;
    struct s_142cca240_34 *v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_1b0[16];
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_142cca240_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140872830_3 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_140872830_2 *)sub_144f200a0(v1->f0x68_32);
    if (v3 == NULL || v7 == NULL) {
        return;
    }
    sub_145324580(((struct s_140d885d0_0 *)(local_1b0)), v7);
    v8 = (struct s_142cca240_34 *)sub_145324560(((struct s_140d885d0_0 *)(local_1b0)));
    if (v8 != NULL) {
        v8->f0x20_32 = 0;
        ((struct class_146277990 *)((struct class_146277990 *)&local_168))->ctor_2(v7, v3, this->f0x8_8);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
        local_168 = (uint64_t)&g_1467149b0;
        v9 = (struct s_1450cb0e0_0 *)local_68;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    }
    sub_145324a90(((struct s_140006c10_32 *)(local_1b0)));
    return;
}
