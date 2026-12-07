#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338760.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418cfe70.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b8030 *sub_142338760(void)
{
    struct class_1461b8030 *v1;

    v1 = (struct class_1461b8030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1461b8030 *)(v1))->ctor();
    }
    return v1;
}

void sub_142338790(uint64_t a1, struct class_1461b8030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b8030 *)(a2))->ctor(); return;
}

uint64_t sub_1423387a0(uint64_t a1, struct class_1461a9ca0 *a2)
{
    return sub_1423387b0(a2);
}

uint64_t sub_1423387b0(struct class_1461a9ca0 *a1)
{
    return sub_14232d3e0(a1);
}

struct class_1461b8030 *class_1461b8030::ctor()
{
    ((struct class_1461b7070 *)((struct class_1461b7070 *)this))->ctor();
    this->vt = ((struct class_1461b8030_vtbl *)((void *)&g_1461b8030));
    this->f0x8_64 = (uint64_t)&g_1461b80c8;
    this->f0x10_64 = (uint64_t)&g_1461b80d8;
    this->f0x18_64 = (uint64_t)&g_1461b80e8;
    this->f0x20_64 = (uint64_t)&g_1461b80f8;
    this->f0x28_64 = (uint64_t)&g_1461b8108;
    this->f0x50_64 = (uint64_t)&g_1461b8118;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    return this;
}

uint64_t sub_142338830(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b8030 *)((struct class_1461b8030 *)((uint64_t)a1 - 80)))->deleting_dtor(a2)));
}

struct class_1461b8030 *class_1461b8030::deleting_dtor(uint32_t a2)
{
    sub_1423387b0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
