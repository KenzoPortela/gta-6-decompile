#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145851f90.h"
#include "americas/src/sub_story/game/script/script_142ac43b0.h"
#include "americas/src/sub_story/game/script/script_142ac43c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463279a0 *sub_145851f90(void)
{
    struct class_1463279a0 *v1;

    v1 = (struct class_1463279a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1463279a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463279a0 *class_1463279a0::ctor()
{
    this->vt = ((struct class_1463279a0_vtbl *)((void *)&g_1463279a0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_16 = 0;
    this->f0x3a_8 = 0;
    this->f0x3c_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_8 = 0;
    this->f0x60_32 = 0;
    return this;
}
