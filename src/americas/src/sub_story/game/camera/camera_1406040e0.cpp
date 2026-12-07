#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406040e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"

void class_1461867f0::sub_1406040e0()
{
    this->f0x6f8_8 = 1;
    sub_1451ee600();
    sub_140604110(this, ((char *)((void *)this)) + 1984); return;
}

void sub_140604110(struct class_1461867f0 *a1, void *a2)
{
    *(ptr_u *)&g_1471287d8 = a2;
    sub_14509b3e0(((struct class_146186300 *)(a1))); return;
}
