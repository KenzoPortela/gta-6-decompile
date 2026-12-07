#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14226f590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"

struct class_146187b70 *class_146187b70::ctor_8()
{
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = *(uint32_u *)&g_14abbef40;
    this->f0x74_32 = 0;
    this->f0x78_8 = 0;
    return this;
}
