#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4270 *sub_141804a00(void)
{
    struct class_1463b4270 *v1;

    v1 = (struct class_1463b4270 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1463b4270 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4270 *class_1463b4270::ctor()
{
    this->f0x8_32 = 0;
    this->vt = (void *)&g_1463b4270;
    *(uint128_u *)((void *)this + 16) = 0;
    this->f0x20_64 = 0x3f8000003f800000;
    this->f0x28_32 = 0;
    return this;
}
