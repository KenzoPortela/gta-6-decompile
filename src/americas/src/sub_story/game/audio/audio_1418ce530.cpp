#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418ce530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_1418ce5b0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_1463b57f0::vf42()
{
    struct s_1418ce530_32 *v1;
    struct s_1418ce580_0 *v2;

    v1 = (struct s_1418ce530_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v1 != NULL) {
        v2 = (struct s_1418ce580_0 *)sub_1450da490(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1418ce580(v2) == 0) {
                return 0;
            }
        }
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf42();
}

int8_t sub_1418ce580(struct s_1418ce580_0 *a1)
{
    uint64_t rax;

    if (a1->f0x12e0_32 != 0) {
        rax = sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 4832)));
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}
