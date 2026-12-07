#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144417890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_1444166b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t class_14660b510::vf4(struct s_1444166b0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v9;
    struct s_144417890_35 *v5;
    struct s_144417890_36 *v6;
    struct s_1416f6a70_0 *v7;
    struct s_144417890_32 *v8;
    struct s_144417890_33 *v10;
    struct s_144417890_34 *v11;
    uint8_t v12;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x18_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = a2->f0x70_32;
        if (v4 == 0) {
            v5 = (struct s_144417890_35 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
            if (v5 == NULL) {
                return 0;
            }
            v6 = (struct s_144417890_36 *)sub_144ef6110(v5->f0x9c_32);
            if (v6 == NULL) {
                return 0;
            }
            v7 = (struct s_1416f6a70_0 *)sub_144f81f90(v6->f0x128_32);
            if (v7 != NULL) goto L_b9;
            return 0;
        }
        v3 = v4;
    }
    v8 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v9 = v8->f0x80_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = ((struct s_144417890_33 *)(*(ptr_u *)(v8->f0x78_64 + ((uint64_t)(v3 % v9) << 3))));
    if (v10 == NULL) {
        return 0;
    }
    while (v10->f0x0_32 != v3) {
        v10 = (struct s_144417890_33 *)v10->f0x199e0_64;
        if (v10 == NULL) {
            return 0;
        }
    }
    v7 = ((struct s_14167eb70_0 *)(((char *)((void *)v10)) + 16));
L_b9:
    sub_142cc3ee0(a2->f0x80_64);
    v11 = (struct s_144417890_34 *)sub_1416f6a70(v7, ((void *)(v1)));
    if (v11 != NULL) {
        v12 = v11->f0x3c_8;
        if (this->f0x1c_8 != 1) {
            return v12 != 0;
        }
        return v12 == 2;
    }
    return 0;
}
