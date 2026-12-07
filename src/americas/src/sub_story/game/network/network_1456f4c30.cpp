#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f4c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"

struct class_146400d50 *sub_1456f4c30(struct s_140bac210_1 *a1)
{
    struct class_146400d50 *v1;

    v1 = (struct class_146400d50 *)sub_140bafe20();
    ((struct class_146400d50 *)(v1))->ctor();
    ((struct class_146400d50 *)(v1))->sub_1456f4c60(a1);
    return v1;
}

void class_146400d50::sub_1456f4c60(struct s_14041de50_32 *a2)
{
    this->sub_140bac210(a2);
    this->f0x10_32 = 2;
    return;
}
