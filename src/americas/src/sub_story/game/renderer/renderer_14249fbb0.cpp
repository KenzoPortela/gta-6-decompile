#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fbb0.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/audio/audio_140be9e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f6740 *sub_14249fbb0(void)
{
    struct class_1461f6740 *v1;

    v1 = (struct class_1461f6740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1461f6740 *)(v1))->ctor();
    }
    return v1;
}

void sub_14249fbe0(uint64_t a1, struct class_1461f6740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461f6740 *)(a2))->ctor(); return;
}

struct class_1461f6740 *class_1461f6740::ctor()
{
    ((struct class_1461f66f0 *)((struct class_1461f66f0 *)this))->ctor();
    this->vt = ((struct class_1461f6740_vtbl *)((void *)&g_1461f6740));
    return this;
}
