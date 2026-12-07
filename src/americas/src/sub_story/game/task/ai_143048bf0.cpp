#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143048bf0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c0030 *sub_143048bf0(void)
{
    struct class_1463c0030 *v1;

    v1 = (struct class_1463c0030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_1463c0030 *)(v1))->ctor();
    }
    return v1;
}

void sub_143048c20(uint64_t a1, struct class_1463c0030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463c0030 *)(a2))->ctor(); return;
}

struct class_1463c0030 *class_1463c0030::ctor()
{
    this->vt = ((struct class_1463c0030_vtbl *)((void *)&g_1463c0030));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_8 = 1;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x38_8 = 1;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x50_8 = 1;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x80_8 = 1;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0x98_8 = 1;
    return this;
}
