#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145800410.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_143dadc30.h"
#include "americas/src/sub_story/game/network/network_143dadd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9d30.h"

struct class_14654cf30 *class_14654cf30::ctor()
{
    void *v1;

    this->vt = ((struct class_14654cf30_vtbl *)((void *)&g_14654cf30));
    this->f0x8_8 = 0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    ((struct class_146187a88 *)((struct class_146187a88 *)((uint64_t)this + 32)))->ctor();
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->sub_145800470(v1);
    this->f0x38_64 = (uint64_t)this;
    return this;
}

struct class_14654cf30 *class_14654cf30::sub_145800470(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143dadc30;
    return this;
}
