#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4d880.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/network/network_145861c40.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

struct class_1461e0480 *class_1461e0480::ctor()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1461e0480_vtbl *)((void *)&g_1461e0480));
    v1 = 0x7440;
    do {
        v2 = ((char *)((void *)this)) + v1;
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v2))->ctor_2();
        *(uint64_u *)(((char *)(v2)) + 56) = 0;
        *(ptr_u *)v2 = (void *)&g_1461e0360;
        v1 = v1 + 64;
    } while (v1 != 0xda40);
    sub_145861c40(((struct s_1424751f0_0 *)(((char *)((void *)this)) + 0x121b0)));
    this->f0x12295_8 = 4;
    this->sub_141b4d8f0(__noarg);
    return this;
}

void class_1461e0480::sub_141b4d8f0(uint32_t a2)
{
    struct s_141b4d8f0_32 *v1;

    this->sub_145eb21b0(a2);
    v1 = (struct s_141b4d8f0_32 *)this->f0x12188_64;
    if (v1 != NULL) {
        v1->f0x12188_64 = (uint64_t)this;
    }
    this->f0x1220c_8 = 1;
    return;
}
