#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a81710.h"
#include "americas/src/sub_story/game/text/text_142300820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9240 *sub_145a81710(void)
{
    struct class_1461a9240 *v1;

    v1 = (struct class_1461a9240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461a9240 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9240 *class_1461a9240::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1461a9240_vtbl *)((void *)&g_1461a9240));
    this->f0x10_32 = 2;
    return this;
}
