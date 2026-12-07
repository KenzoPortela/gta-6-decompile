#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cac90.h"
#include "americas/src/sub_story/game/text/text_141be4dd0.h"
#include "americas/src/sub_story/game/text/text_142e0c9b0.h"
#include "americas/src/sub_story/game/task/ai_1458cad00.h"
#include "americas/src/sub_story/game/text/text_1458cad10.h"
#include "americas/src/sub_story/game/text/text_1458cad20.h"
#include "americas/src/sub_story/game/text/text_1458cad30.h"

struct class_146385098 *class_146385098::ctor()
{
    ((struct class_146385038 *)((struct class_146385038 *)this))->ctor();
    this->vt = ((struct class_146385098_vtbl *)((void *)&g_146385098));
    this->f0x28_64 = 0x40a0000041a00000;
    this->f0x30_32 = 2;
    this->f0x34_64 = 0x4296000042480000;
    sub_1458cad10(((char *)((void *)this)) + 60);
    sub_1458cad30(((struct s_14001b020_1 *)(((char *)((void *)this)) + 76)));
    sub_1458cad20(((char *)((void *)this)) + 88);
    sub_1458cad00(((char *)((void *)this)) + 104);
    return this;
}
