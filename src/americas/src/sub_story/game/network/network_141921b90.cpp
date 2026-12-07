#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921b90.h"
#include "americas/src/sub_story/game/frontend/setHeadingRotation.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630e940 *sub_141921b90(void)
{
    struct class_14630e940 *v1;

    v1 = (struct class_14630e940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14630e940 *)(v1))->ctor();
    }
    return v1;
}

struct class_14630e940 *class_14630e940::ctor()
{
    this->vt = ((struct class_14630e940_vtbl *)((void *)&g_14630e940));
    this->f0x8_64 = 0;
    return this;
}
