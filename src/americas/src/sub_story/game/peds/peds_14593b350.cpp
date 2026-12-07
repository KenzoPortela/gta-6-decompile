#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323770 *sub_14593b350(void)
{
    struct class_146323770 *v1;

    v1 = (struct class_146323770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323770 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323770 *class_146323770::ctor()
{
    this->vt = ((struct class_146323770_vtbl *)((void *)&g_146323770));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
