#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab02c0.h"
#include "americas/src/sub_story/game/network/network_1421044c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146643490 *sub_145ab02c0(void)
{
    struct class_146643490 *v1;

    v1 = (struct class_146643490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146643490 *)(v1))->ctor();
    }
    return v1;
}

struct class_146643490 *class_146643490::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643490_vtbl *)((void *)&g_146643490));
    this->f0x10_8 = 0;
    this->f0x14_64 = 0x3e800000000;
    return this;
}
