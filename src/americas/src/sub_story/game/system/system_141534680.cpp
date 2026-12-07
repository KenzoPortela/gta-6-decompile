#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_1415345a0.h"
#include "americas/src/sub_story/game/task/ai_1415346c0.h"
#include "americas/src/sub_story/game/system/system_141534720.h"
#include "americas/src/sub_story/game/system/system_141534790.h"

void class_14663bd40::dtor()
{
    this->vt = ((struct class_14663bd40_vtbl *)((void *)&g_14663bd40));
    this->f0x18_64 = (uint64_t)&g_14663bd60;
    sub_1415346c0(((void *)(this->f0x50_64)));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)this + 40)))->dtor();
    ((struct class_14663bcf0 *)((struct class_14663bcf0 *)this))->dtor(); return;
}
