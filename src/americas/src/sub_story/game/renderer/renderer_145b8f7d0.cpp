#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f7d0.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/vfx/vfx_141da48c0.h"
#include "americas/src/sub_story/game/task/ai_1423779f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f820.h"

struct class_1461c02a8 *class_1461c02a8::ctor()
{
    this->vt = (void *)&g_1461c02a8;
    *(uint128_u *)((void *)this + 8) = 0;
    sub_145b8f820((void *)this + 24);
    this->f0x80_64 = 0;
    this->f0x86_64 = 0;
    this->sub_141da48c0();
    return this;
}
