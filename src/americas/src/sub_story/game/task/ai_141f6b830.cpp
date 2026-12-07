#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6b830.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"
#include "americas/src/sub_story/game/network/network_1414e6180.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void class_1461ac4d0::sub_141f6b830()
{
    struct s_141f6b830_32 *v1;
    struct s_141f6b830_33 *v2, *v3;
    struct s_141f6b830_34 *v4;
    struct s_140d466f0_0 *v5;
    uint64_t v6, v9, v10, v11, v12;
    int32_t v7;
    struct s_141f6b830_35 *v8;

    v1 = (struct s_141f6b830_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_141f6b830_33 *)v1->f0x38_64;
        if (v2 != NULL) {
            v3 = (v2->f0x6a_16 >> 9) & 1 ? v2 : NULL;
            sub_1414e6180(((struct s_1402bcf00_0 *)(((char *)((void *)v3)) + 216)), v3, (int64_t)(int32_t)sub_1411a4610(((void *)(v3->f0xd8_64)), v3->f0xe0_64, v1)); return;
        }
    }
    v4 = (struct s_141f6b830_34 *)this->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140d466f0_0 *)v4->f0x30_64;
    if (v5 == NULL) {
        return;
    }
    v6 = 0;
    v7 = 0xffffffff;
    do {
        v8 = (struct s_141f6b830_35 *)sub_145159620(v5);
        v9 = v8->f0x90_64;
        if (v9 == 0) {
            v10 = 0;
        } else if (((uint8_t)v9 & 1) != 0) {
            v10 = *(uint64_u *)((v9 & 0xfffffffffffffffe) + 8);
        } else {
            v10 = 2 - (uint64_t)(v8->f0x98_64 == 0);
        }
        if (v6 >= v10) {
            return;
        }
        v11 = ((uint64_t)(((char *)(sub_145159620(v5))) + 144));
        v12 = *(uint64_u *)v11;
        if (*(uint64_u *)((((uint8_t)v12 & 1) == 0 ? v11 : (v12 & 0xfffffffffffffffe) + 16) + (v6 << 3)) == this->f0x10_64) {
            sub_140d466f0(v5, v6, 1);
            v7 = v6;
        }
        v6 = v6 + 1;
    } while (v7 < 0);
    return;
}
