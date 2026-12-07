#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424589e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t sub_1424589e0(struct class_1461da040 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 496);
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x9c_32 = 0xffffffff;
    a1->f0x94_32 = 0;
    return (uint64_t)v1;
}
