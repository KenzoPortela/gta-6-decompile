#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141630760.h"
#include "americas/src/sub_story/game/peds/peds_14130d1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac160 *sub_141630760(void)
{
    struct class_1463ac160 *v1;

    v1 = (struct class_1463ac160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1463ac160 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463ac160 *class_1463ac160::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 61) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463ac160_vtbl *)((void *)&g_1463ac160));
    return this;
}
