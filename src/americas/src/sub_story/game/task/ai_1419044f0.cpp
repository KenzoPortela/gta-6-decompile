#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419044f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4720 *sub_1419044f0(void)
{
    struct class_1463b4720 *v1;

    v1 = (struct class_1463b4720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463b4720 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4720 *class_1463b4720::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4720_vtbl *)((void *)&g_1463b4720));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
