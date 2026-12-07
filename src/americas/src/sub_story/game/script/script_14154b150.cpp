#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154b150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b44e8 *sub_14154b150(void)
{
    struct class_1463b44e8 *v1;

    v1 = (struct class_1463b44e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463b44e8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b44e8 *class_1463b44e8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b44e8_vtbl *)((void *)&g_1463b44e8));
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
