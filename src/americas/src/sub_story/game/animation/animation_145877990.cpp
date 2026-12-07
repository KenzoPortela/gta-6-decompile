#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145877990.h"
#include "americas/src/sub_story/game/animation/animation_143095350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c8e88 *sub_145877990(void)
{
    struct class_1463c8e88 *v1;

    v1 = (struct class_1463c8e88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463c8e88 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c8e88 *class_1463c8e88::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463c8e88_vtbl *)((void *)&g_1463c8e88));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x41b4000042b40000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf80000041b40000;
    this->f0x20_64 = 0;
    return this;
}
