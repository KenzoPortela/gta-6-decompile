#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf8200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_14159bf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/task/ai_14270c610.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142cf8200(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140872830_2 *v1;
    struct s_142cf8200_32 *v2;
    uint32_t v3, v4, v5, v7, v8;
    struct s_142cf8200_33 *v6;
    void *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_140872830_2 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = a2 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x30_32;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
    v9 = (void *)((((a2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5 * v6->f0x8_32 + v6->f0x0_64 : 0);
    if (v1 != NULL && v9 != NULL) {
        ((struct class_14625c640 *)((struct class_14625c640 *)&local_148))->ctor_2(v1, ((struct s_1400016d0_33 *)(v9)));
        sub_14270c610(((struct class_14625c640 *)(&local_148)), a3);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
        local_148 = (uint64_t)&g_1467149b0;
        v10 = (struct s_1450cb0e0_0 *)local_48;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}
