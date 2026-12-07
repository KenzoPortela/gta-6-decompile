#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144618670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648be8 *sub_144618670(void)
{
    struct class_146648be8 *v1;

    v1 = (struct class_146648be8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146640b60 *)((struct class_146640b60 *)v1))->ctor();
        v1->vt = ((struct class_146648be8_vtbl *)((void *)&g_146648be8));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 48)), 0, 0);
    }
    return v1;
}

void sub_1446186c0(uint64_t a1, struct class_146648be8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640b60 *)((struct class_146640b60 *)a2))->ctor();
    a2->vt = ((struct class_146648be8_vtbl *)((void *)&g_146648be8));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 48)), 0, 0); return;
}

struct class_146640b60 *class_146640b60::ctor()
{
    this->vt = ((struct class_146640b60_vtbl *)((void *)&g_146640b60));
    this->f0x8_32 = 0xffffffff;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)), 0, 0);
    return this;
}

struct class_146648be8 *class_146648be8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648be8_vtbl *)((void *)&g_146648be8));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)));
    this->vt = ((struct class_146648be8_vtbl *)((void *)&g_146640b60));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14659e650 *class_146648be8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d43280));
}

struct class_146640b60 *class_146640b60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146640b60_vtbl *)((void *)&g_146640b60));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
