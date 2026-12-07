#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142251d30.h"
#include "americas/src/sub_story/game/task/ai_141441fe0.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196560 *sub_142251d30(void)
{
    struct class_146196560 *v1;

    v1 = (struct class_146196560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146196560 *)(v1))->ctor();
    }
    return v1;
}

void sub_142251d60(uint64_t a1, struct class_146196560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146196560 *)(a2))->ctor(); return;
}

struct class_146196560 *class_146196560::ctor()
{
    ((struct class_146196500 *)((struct class_146196500 *)this))->ctor();
    this->vt = ((struct class_146196560_vtbl *)((void *)&g_146196560));
    return this;
}
