#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143610fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/system/system_143611120.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_146477030::vf11()
{
    struct s_143610fc0_32 *v1, *v5;
    struct s_143610fc0_33 *v2;
    struct s_14532e230_0 *v3;
    struct s_142cfcc40_0 *v4;
    uint32_t v6;
    void *v7;
    uint8_t local_3b[2];
    uint8_t local_39[1];
    uint8_t local_38[32];

    v1 = (struct s_143610fc0_32 *)this->f0x10_64;
    v2 = (struct s_143610fc0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(v1)));
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_14532e230_0 *)sub_144f013e0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_145302b30(local_3b, 1);
    v4 = (struct s_142cfcc40_0 *)sub_14532e230(v3);
    if (v4 != NULL) {
        v5 = (struct s_143610fc0_32 *)this->f0x10_64;
        v6 = v5->f0x48_32;
        *(ptr_u *)local_38 = local_39;
        *(ptr_u *)&local_38[8] = (void *)sub_143611120;
        *(ptr_u *)&local_38[16] = (void *)sub_140004380;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v7 = (void *)VCALL(v5, 22)(v5, local_38, sub_140004380, sub_140004380);
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x648b44ee)   != 0) {
                sub_142cfd390(v4, v6, v7);
            }
        }
    }
    sub_140133500(*(uint8_t *)local_3b, *(uint8_t *)&local_3b[1]);
    return;
}
