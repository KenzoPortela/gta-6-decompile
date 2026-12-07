#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fba50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4730 *sub_1419fba50(void)
{
    struct class_1463b4730 *v1;

    v1 = (struct class_1463b4730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463b4730 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4730 *class_1463b4730::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4730_vtbl *)((void *)&g_1463b4730));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}
