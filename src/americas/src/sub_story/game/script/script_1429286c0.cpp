#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429286c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14190fa50.h"
#include "americas/src/sub_story/game/network/network_14190fb40.h"
#include "americas/src/sub_story/game/script/script_1429280e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146301760 *sub_1429286c0(void)
{
    struct class_146301760 *v1;

    v1 = (struct class_146301760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_146301760 *)(v1))->ctor();
    }
    return v1;
}

void sub_1429286f0(uint64_t a1, struct class_146301760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146301760 *)(a2))->ctor(); return;
}

struct class_146301760 *class_146301760::ctor()
{
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->ctor();
    this->vt = ((struct class_146301760_vtbl *)((void *)&g_146301760));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)), 0, 0);
    return this;
}

int8_t class_146301760__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5c429249) | (a2 == 0xc87b3ffd);
}

void *class_146301760__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc87b3ffd;
    return a2;
}

struct class_146301760 *class_146301760::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_14659e650 *class_146301760__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146949160));
}

void class_146301760::dtor()
{
    this->vt = ((struct class_146301760_vtbl *)((void *)&g_146301760));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->dtor(); return;
}
