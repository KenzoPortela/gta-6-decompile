#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586f3d0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_14586f4b0.h"

void sub_14586f3d0(struct class_1461b4fa0 *a1)
{
    struct s_14530dc70_0 *v1, *v2;
    struct s_140591110_0 *v3;
    uint64_t local_10;

    if (a1->f0xc8_32 == 0) {
        return;
    }
    v1 = (struct s_14530dc70_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_140591110_0 *)sub_14530dc70(v1);
        local_10 = (uint64_t)&g_1461bb830;
        sub_140591110(v3, &local_10);
        v2 = (struct s_14530dc70_0 *)a1->f0x30_64;
    }
    sub_14059cab0(sub_14076bf70(sub_14530dc70(v2)), 0);
    sub_14586f4b0((void *)a1 + 96);
    a1->f0xc8_32 = 0;
    return;
}
