#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a920.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dfdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b3a920(uint64_t a1, struct class_1463e1390 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1390 *)(a2))->ctor(); return;
}

struct class_1463e1390 *class_1463e1390::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1390_vtbl *)((void *)&g_1463e1390));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)), 0, 0);
    this->f0x40_64 = 0;
    this->f0x48_8 = 1;
    this->f0x4c_32 = 0;
    this->f0x50_8 = 0;
    this->f0x54_64 = 0;
    this->f0x5c_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    return this;
}
