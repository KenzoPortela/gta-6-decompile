#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143984e80.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651e210 *sub_143984e80(void)
{
    struct class_14651e210 *v1;

    v1 = (struct class_14651e210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14651e210 *)(v1))->ctor();
    }
    return v1;
}

void sub_143984eb0(uint64_t a1, struct class_14651e210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651e210 *)(a2))->ctor(); return;
}

struct class_14651e210 *class_14651e210::ctor()
{
    this->vt = ((struct class_14651e210_vtbl *)((void *)&g_14651e210));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
