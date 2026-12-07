#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1416b4410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c500 *sub_1416b4410(void)
{
    struct class_14619c500 *v1;

    v1 = (struct class_14619c500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14619c500 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c500 *class_14619c500::ctor()
{
    this->vt = ((struct class_14619c500_vtbl *)((void *)&g_14619c500));
    this->f0x8_64 = 0;
    this->f0x10_16 = 257;
    return this;
}
