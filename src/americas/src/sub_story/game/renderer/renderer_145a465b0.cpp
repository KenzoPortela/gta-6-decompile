#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a465b0.h"
#include "americas/src/sub_story/game/text/text_142ae65e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323b60 *sub_145a465b0(void)
{
    struct class_146323b60 *v1;

    v1 = (struct class_146323b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323b60 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323b60 *class_146323b60::ctor()
{
    this->vt = ((struct class_146323b60_vtbl *)((void *)&g_146323b60));
    this->f0x8_8 = 0;
    return this;
}
