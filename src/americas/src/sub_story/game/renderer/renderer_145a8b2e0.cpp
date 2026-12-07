#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144397570.h"
#include "americas/src/sub_story/game/renderer/renderer_1443975f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458a75a0.h"

struct class_1465ecac0 *sub_145a8b2e0(void)
{
    struct class_1465ecac0 *v1;

    v1 = (struct class_1465ecac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 16);
    if (v1 != NULL) {
        ((struct class_1465ecac0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ecac0 *class_1465ecac0::ctor()
{
    ((struct class_1465eca90 *)((struct class_1465eca90 *)this))->ctor();
    this->vt = ((struct class_1465ecac0_vtbl *)((void *)&g_1465ecac0));
    return this;
}
