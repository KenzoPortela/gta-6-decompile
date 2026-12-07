#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142928a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_142928b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7a70.h"

struct class_146301610 *sub_142928a30(void)
{
    struct class_146301610 *v1;

    v1 = (struct class_146301610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146301610 *)(v1))->ctor();
    }
    return v1;
}

void sub_142928a60(uint64_t a1, struct class_146301610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146301610 *)(a2))->ctor(); return;
}

struct class_146301610 *class_146301610::ctor()
{
    ((struct class_1463015b0 *)((struct class_1463015b0 *)this))->ctor();
    this->vt = ((struct class_146301610_vtbl *)((void *)&g_146301610));
    this->f0x58_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 96)), 0, 0);
    return this;
}

int8_t class_146301610__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xfb5e6d35) | (a2 == 0xb306f11b);
}

void *class_146301610__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb306f11b;
    return a2;
}

void *sub_142928ae0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfb5e6d35;
    return a2;
}

struct class_146301610 *class_146301610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14659e650 *class_146301610__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146948be0));
}

void class_146301610::dtor()
{
    this->vt = ((struct class_146301610_vtbl *)((void *)&g_146301610));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 96)));
    ((struct class_1463015b0 *)((struct class_1463015b0 *)this))->dtor(); return;
}
