#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557800.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1411cfb90.h"

struct class_146631f30 *class_146634340::vf0(uint32_t a2)
{
    struct class_146631f30 *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    v1 = ((struct class_146631f30 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146631f30_vtbl *)((void *)&g_146634338));
    this->vt = ((struct class_146634340_vtbl *)((void *)&g_146634340));
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, this->f0x50_64);
    ((struct class_146631f30 *)(v1))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
    }
    return v1;
}
