#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b380.h"
#include "americas/src/sub_story/game/renderer/renderer_1443e3c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ffb10 *sub_145a8b380(void)
{
    struct class_1465ffb10 *v1;

    v1 = (struct class_1465ffb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ffb10 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ffb10 *class_1465ffb10::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ffb10_vtbl *)((void *)&g_1465ffb10));
    this->f0x10_32 = 1;
    return this;
}
