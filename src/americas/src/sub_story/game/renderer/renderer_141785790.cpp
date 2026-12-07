#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141785790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c0000 *sub_141785790(void)
{
    struct class_1463c0000 *v1;

    v1 = (struct class_1463c0000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463c0000 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c0000 *class_1463c0000::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463c0000_vtbl *)((void *)&g_1463c0000));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0xbf800000bf800000;
    return this;
}
