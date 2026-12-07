#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a3770.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b00.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"
#include "americas/src/sub_story/game/text/text_1457a1300.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a37b0.h"

struct class_1463d3790 *class_1463d3790::ctor()
{
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->ctor();
    this->vt = ((struct class_1463d3790_vtbl *)((void *)&g_1463d3790));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    return this;
}
