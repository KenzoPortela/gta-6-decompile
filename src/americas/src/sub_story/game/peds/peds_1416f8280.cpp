#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f8280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140955c90.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int32_t sub_1416f8280(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    if ((uint8_t)sub_1451ba590(a2) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)(a1 & 0xfffffffffffffff0);
        if ((uint8_t)sub_1409acd90(*(uint32_u *)(((char *)(v2)) + 156), 0) != 0) {
            v1 = 0;
        } else {
            ((struct class_146282d00 *)((struct class_146282d00 *)&local_148))->ctor(((struct s_1400016d0_33 *)(v2)));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
            local_148 = (uint64_t)&g_1467149b0;
            v3 = (struct s_1450cb0e0_0 *)local_48;
            if (v3 != NULL) {
                sub_1450cb0e0(v3, &local_48);
            }
            local_48 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
            v1 = ((uint64_t)&local_148 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}

struct class_146282d00 *class_146282d00::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146282d00_vtbl *)((void *)&g_146282d00));
    this->f0x10_32 = 237;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
