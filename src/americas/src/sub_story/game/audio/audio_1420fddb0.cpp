#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420fddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1411cfb90.h"

struct class_146634338 *class_146634338::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146634338_vtbl *)((void *)&g_146634338));
    this->f0x10_64 = (uint64_t)&g_146634340;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x60_64);
    ((struct class_146631f30 *)((struct class_146631f30 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
