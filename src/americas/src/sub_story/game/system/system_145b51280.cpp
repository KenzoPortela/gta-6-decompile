#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b51280.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_1403dba20.h"
#include "americas/src/sub_story/game/network/network_141d6b940.h"

struct class_1465b5740 *class_1465b5740::ctor()
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_6(0);
    this->vt = ((struct class_1465b5740_vtbl *)((void *)&g_1465b5740));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_8 = 0;
    this->f0x54_64 = 0xffffffff;
    this->f0x5c_16 = 0;
    return this;
}
