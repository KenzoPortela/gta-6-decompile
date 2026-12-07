#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419074d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146531308 *sub_1419074d0(void)
{
    struct class_146531308 *v1;

    v1 = (struct class_146531308 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146531308 *)(v1))->ctor();
    }
    return v1;
}

struct class_146531308 *class_146531308::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146531308_vtbl *)((void *)&g_146531308));
    this->f0x10_64 = 0;
    return this;
}
