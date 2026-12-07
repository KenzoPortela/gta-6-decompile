#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0850.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_142cfdca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd1e0.h"
#include "americas/src/sub_story/game/text/text_145999630.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc08f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0910.h"

struct class_146351ac8 *class_146351ac8::ctor()
{
    this->vt = ((struct class_146351ac8_vtbl *)((void *)&g_146351ac8));
    sub_145bc0910(((struct s_142cbd110_0 *)(((char *)((void *)this)) + 8)));
    sub_1457dd1e0(((struct s_14129ad60_32 *)(((char *)((void *)this)) + 112)));
    sub_1457dd1e0(((struct s_14129ad60_32 *)(((char *)((void *)this)) + 136)));
    sub_1459998e0(((struct s_142cbc660_0 *)(((char *)((void *)this)) + 160)));
    sub_1457dd1e0(((struct s_14129ad60_32 *)(((char *)((void *)this)) + 208)));
    this->f0xf8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    sub_145bc08f0(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 256)));
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    return this;
}
