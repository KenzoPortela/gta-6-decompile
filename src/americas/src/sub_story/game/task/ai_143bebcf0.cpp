#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bebcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/network/network_142bea7a0.h"
#include "americas/src/sub_story/game/scene/scene_1433f2bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

uint64_t class_1463407d0::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_143bebcf0_32 *v1;
    uint32_t v2, v3;
    struct s_143bebcf0_33 *v4;
    uint64_t v5;
    void *v6;

    v1 = (struct s_143bebcf0_32 *)a2->f0x8_64;
    v2 = this->f0x8_32;
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v3) == 0) {
        v4 = (struct s_143bebcf0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 33, 0, 1, 5);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v5 = *(uint64_u *)(((char *)((void *)v4)) + 112);
        v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(uint32_u *)v6 = v2;
            *(ptr_u *)(((char *)(v6)) + 8) = v1;
        }
        *(ptr_u *)(((char *)((void *)v4)) + 96) = (void *)sub_1433f30c0;
        *(ptr_u *)(((char *)((void *)v4)) + 104) = (void *)sub_1408d04c0;
        *(ptr_u *)(((char *)((void *)v4)) + 112) = (void *)sub_140004380;
        v4 = (struct s_143bebcf0_33 *)sub_1433f30c0;
    } else {
        v4 = (struct s_143bebcf0_33 *)sub_1450da490(v3);
        if (v4->f0xa78_32 != v2) {
            v4->f0xa78_32 = v2;
        }
    }
    return (uint64_t)v4;
}
