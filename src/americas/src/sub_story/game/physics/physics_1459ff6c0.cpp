#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff6c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/scene/scene_1448c6f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff710.h"

void sub_1459ff6c0(uint64_t a1, struct class_146690760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690760 *)(a2))->ctor(); return;
}

struct class_146690760 *class_146690760::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690760_vtbl *)((void *)&g_146690760));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0x3f800000;
    this->f0x40_32 = 0;
    sub_1459ff710(((struct s_140007b80_0 *)(((char *)((void *)this)) + 68)));
    this->f0x58_64 = 0;
    return this;
}
