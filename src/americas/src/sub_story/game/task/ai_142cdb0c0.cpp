#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cdb0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634f210 *sub_142cdb0c0(void)
{
    struct class_14634f210 *v1;

    v1 = (struct class_14634f210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14634f210 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cdb0f0(uint64_t a1, struct class_14634f210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f210 *)(a2))->ctor(); return;
}

struct class_14634f210 *class_14634f210::ctor()
{
    this->vt = ((struct class_14634f210_vtbl *)((void *)&g_14634f210));
    return this;
}
