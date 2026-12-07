#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca9670.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1448bd080.h"

struct class_14671b350 *class_14671b350::ctor()
{
    this->vt = ((struct class_14671b350_vtbl *)((void *)&g_14671b350));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x27_64 = 0;
    return this;
}
