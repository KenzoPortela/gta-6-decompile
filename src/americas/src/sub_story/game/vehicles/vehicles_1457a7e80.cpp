#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7e80.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146719da0 *class_146719da0::deleting_dtor(uint64_t a2)
{
    struct class_146694670 *v1;
    void *v2;

    this->vt = ((struct class_146719da0_vtbl *)((void *)&g_146719da0));
    this->f0x38_64 = (uint64_t)&g_14671a010;
    v1 = (struct class_146694670 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = (void *)(uint64_t)v1->vt;
        ((struct class_146694670_vtbl *)v2)->vf0_deleting_dtor(v1, 1, v2, &g_146719da0);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
