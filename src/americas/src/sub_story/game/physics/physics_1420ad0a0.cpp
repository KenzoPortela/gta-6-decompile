#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ad0a0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"

struct class_1465a20d0 *class_1465a20d0::ctor_2(struct s_14005bce0_43 *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_1465a20d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0x1, 0x0, 0x1, 0x0);
    sub_145175fc0(((struct class_1465a3018 *)(this)), ((struct s_145175fc0_1 *)(a2)), a2->f0x30_64);
    return this;
}
