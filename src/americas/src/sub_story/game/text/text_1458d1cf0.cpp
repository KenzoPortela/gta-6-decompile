#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/vfx/vfx_144618580.h"
#include "americas/src/sub_story/game/text/text_1458d1d40.h"

struct class_146641280 *class_146641280::ctor()
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_146641280_vtbl *)((void *)&g_146641280));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->f0x14_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3e19999a3e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3e19999a3e4ccccd;
    this->f0x28_32 = 0x3e4ccccd;
    sub_1458d1d40(((struct s_140001830_35 *)(((char *)((void *)this)) + 44)));
    return this;
}
