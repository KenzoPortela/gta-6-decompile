#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c31cb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/audio/audio_144c31bf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void class_146718ef0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c31cb0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_14254bf40_0 *v4;
    struct s_144c31cb0_33 *v5;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c31cb0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab4e780)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab4e780))); return;
    }
    v2 = v1->f0x30_8;
    if (v2 == 3) {
        v3 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
        if (v3 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab4e780)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab4e780))); return;
        }
        v4 = (struct s_14254bf40_0 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v3 + 5136)), 0);
    } else {
        if (v2 != 4) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab4e780)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab4e780))); return;
        }
        v4 = (struct s_14254bf40_0 *)sub_14523f870(v1->f0x9c_32);
    }
    if (v4 != NULL) {
        v5 = (struct s_144c31cb0_33 *)this->f0x8_64;
        if (v5->f0x38_32 == 0) {
            sub_14254bf40(v4, v5->f0x3c_32);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab4e780)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab4e780))); return;
}
