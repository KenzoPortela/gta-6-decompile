#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94ae0.h"
#include "americas/src/sub_story/game/task/ai_142fcc7a0.h"
#include "americas/src/sub_story/game/task/ai_142fcc7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4820 *sub_145a94ae0(void)
{
    struct class_1463b4820 *v1;

    v1 = (struct class_1463b4820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463b4820 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4820 *class_1463b4820::ctor()
{
    this->vt = ((struct class_1463b4820_vtbl *)((void *)&g_1463b4820));
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}
