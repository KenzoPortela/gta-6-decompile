#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141935170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653f4a8 *sub_141935170(void)
{
    struct class_14653f4a8 *v1;

    v1 = (struct class_14653f4a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14653f4a8 *)(v1))->ctor();
    }
    return v1;
}

struct class_14653f4a8 *class_14653f4a8::ctor()
{
    this->vt = ((struct class_14653f4a8_vtbl *)((void *)&g_14653f4a8));
    this->f0x8_64 = 0;
    return this;
}
