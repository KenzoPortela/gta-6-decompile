#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458699f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141b649d0.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"

void class_14655d540::dtor()
{
    this->vt = ((struct class_14655d540_vtbl *)((void *)&g_14655d540));
    sub_141b649d0(((struct class_14655d770 *)(this)));
    sub_145869a30(this);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 664))); return;
}

void sub_145869a30(struct s_145869a30_0 *a1)
{
    VCALL(a1, 12)(a1);
    a1->f0x310_8 = 0;
    return;
}
