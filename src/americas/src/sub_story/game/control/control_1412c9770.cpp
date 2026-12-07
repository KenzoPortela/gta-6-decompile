#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c9770.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/scene/scene_14133b390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"

struct class_14646ecf0 *class_14646ecf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14646ecf0::dtor()
{
    struct s_1412c97a0_32 *v1;
    void *v2;

    this->vt = ((struct class_14646ecf0_vtbl *)((void *)&g_14646ecf0));
    v1 = ((struct s_140309840_32 *)(*(ptr_u *)&g_1492d7da8));
    sub_1412c97f0(((void *)(v1->f0x28_64)), v1->f0x30_32, *(uint32_u *)(this->f0x150_64 + 8));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor(); return;
}

void sub_1412c97f0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_14133b390(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)v1;
    VTCALL(v2, 5)(v1, v2, a3); return;
}
