#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e560.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1b550.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1b560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639efe0 *sub_145a2e560(void)
{
    struct class_14639efe0 *v1;

    v1 = (struct class_14639efe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14639efe0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639efe0 *class_14639efe0::ctor()
{
    this->vt = ((struct class_14639efe0_vtbl *)((void *)&g_14639efe0));
    return this;
}
