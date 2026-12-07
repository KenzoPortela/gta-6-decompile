#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14599b920.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144979ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144979d20.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1310.h"

struct class_14669af10 *class_14669af10::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_14669af10_vtbl *)((void *)&g_14669ff50));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 1);
    }
    if (a2 != 0) {
        ((struct class_14669ff50 *)(this))->sub_14599b9a0();
    }
    return this;
}

struct class_14669acd0 *class_14669acd0::vf2(uint32_t a2)
{
    if (a2 != 0) {
        ((struct class_14669abf0 *)(this))->sub_14599b9f0();
    }
    return this;
}

void class_14669ff50::sub_14599b9a0()
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee2a8)), ((uint64_t)(this))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee2a8)), this); return;
}

void class_14669abf0::sub_14599b9f0()
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee320)), ((uint64_t)(this))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee320)), this); return;
}
