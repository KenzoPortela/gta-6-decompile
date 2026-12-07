#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d4dc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_141521ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419807b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145cca1b0.h"

void sub_143d4dc50(struct s_143d4dc50_0 *a1)
{
    struct s_143d4dc50_32 *v1;
    struct s_143d4dc50_33 *v2;
    struct s_143d4dc50_34 *v3;
    struct s_1450cb0e0_0 *v4;
    void *v5;
    uint32_t v6, v8;
    uint64_t v7;
    uint128_t local_1b8;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_143d4dc50_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_143d4dc50_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143d4dc50_34 *)v2->f0x10a0_64;
            if (v3 != NULL) {
                v3->f0x3b90_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    if (a1->f0x40_8 == 1) {
        ((struct class_14625ec90 *)((struct class_14625ec90 *)&local_168))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x20_64)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
        local_168 = (uint64_t)&g_1467149b0;
        v4 = (struct s_1450cb0e0_0 *)local_68;
    } else {
        v5 = ((char *)((void *)a1)) + 48;
        if (a1->f0x18_8 != 1) {
            v6 = a1->f0x44_32;
            local_1b8 = *(uint128_t *)v5;
            ((struct class_14625e700 *)((struct class_14625e700 *)&local_168))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x20_64)), v1, a1->f0x8_64, ((uint64_t)(&local_1b8)), v6);
            v7 = (uint64_t)&local_168;
        } else {
            v8 = a1->f0x44_32;
            local_1b8 = *(uint128_t *)v5;
            ((struct class_14625e170 *)((struct class_14625e170 *)&local_168))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x20_64)), v1, a1->f0x8_64, ((uint64_t)(&local_1b8)), v8);
            v7 = (uint64_t)&local_168;
        }
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(v7)), ((struct s_140057960_0 *)(local_1a0)));
        *(ptr_u *)v7 = (void *)&g_1467149b0;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v7 + 256)));
    }
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_68);
    }
    local_68 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    return;
}
