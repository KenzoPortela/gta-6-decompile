#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f13c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144616e30.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

struct class_146641910 *class_146641910::ctor()
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_146641910_vtbl *)((void *)&g_146641910));
    sub_141885ad0(((char *)((void *)this)) + 16);
    sub_145741480(((char *)((void *)this)) + 32);
    sub_141885ad0(((char *)((void *)this)) + 48);
    this->f0x40_16 = 0;
    this->f0x42_8 = 0;
    this->f0x44_64 = 0xbf80000000000000;
    this->f0x4c_64 = 0;
    return this;
}
