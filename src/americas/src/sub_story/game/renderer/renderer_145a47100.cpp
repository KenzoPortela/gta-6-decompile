#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47100.h"
#include "americas/src/sub_story/game/renderer/renderer_1442cd0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd010 *sub_145a47100(void)
{
    struct class_1465cd010 *v1;

    v1 = (struct class_1465cd010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd010 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cd010 *class_1465cd010::ctor()
{
    this->vt = ((struct class_1465cd010_vtbl *)((void *)&g_1465cd010));
    this->f0x8_8 = 0;
    return this;
}
