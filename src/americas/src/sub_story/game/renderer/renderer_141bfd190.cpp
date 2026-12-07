#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"

struct class_146641350 *class_146641350::ctor()
{
    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->ctor();
    this->vt = ((struct class_146641350_vtbl *)((void *)&g_146641350));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f800000;
    this->f0x30_8 = 1;
    return this;
}
