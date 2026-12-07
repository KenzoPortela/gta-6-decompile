#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142928430.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14190fa50.h"
#include "americas/src/sub_story/game/network/network_14190fb40.h"
#include "americas/src/sub_story/game/script/script_1429280e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463017c0 *sub_142928430(void)
{
    struct class_1463017c0 *v1;

    v1 = (struct class_1463017c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1463017c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142928460(uint64_t a1, struct class_1463017c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463017c0 *)(a2))->ctor(); return;
}

struct class_1463017c0 *class_1463017c0::ctor()
{
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->ctor();
    this->vt = ((struct class_1463017c0_vtbl *)((void *)&g_1463017c0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)), 0, 0);
    this->f0x90_32 = 1;
    this->f0x94_16 = 0;
    return this;
}

int8_t class_1463017c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5c429249) | (a2 == 0xf0911813);
}

void *class_1463017c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf0911813;
    return a2;
}

struct class_1463017c0 *class_1463017c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

struct class_14659e650 *class_1463017c0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146949380));
}

void class_1463017c0::dtor()
{
    this->vt = ((struct class_1463017c0_vtbl *)((void *)&g_1463017c0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->dtor(); return;
}
