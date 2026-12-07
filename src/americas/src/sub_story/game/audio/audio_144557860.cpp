#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144557860.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1411cfb90.h"

uint64_t sub_144557860(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146631f30 *)((struct class_146631f30 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

struct class_146631f30 *class_146631f30::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
