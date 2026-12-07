#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506e300.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void class_1462f7170__vf46(struct class_1462f7170 *self, struct s_1401a5f20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14506e300_32 *v3;
    uint64_t v4;
    struct s_1401a67d0_0 *v5;
    struct s_14506e300_33 *v6;

    v1 = a5;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)self))->vf46(a2, a3, a4, v1);
    v2 = self->f0x9c_32;
    v3 = (struct s_14506e300_32 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) goto L_b7;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v4 != 0) {
        sub_1452446a0(((void *)(v4 + 4704)), a2);
    }
    if ((uint8_t)a4 == 0) {
        return;
    }
    v5 = (struct s_1401a67d0_0 *)sub_144e63d10(self->f0x9c_32);
    if (v5 != NULL) {
        if (((struct class_1462f7170 *)(self))->vf31() != 0) {
            sub_1401a67d0(v5, 0.0);
        }
    }
L_b7:
    if ((uint8_t)a4 == 0 || v1 == 0 || self->f0x20_64 == 0) {
        return;
    }
    v6 = (struct s_14506e300_33 *)self->f0x38_64;
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x156_8 != 1) {
        return;
    }
    sub_1453f82d0(((struct s_1400016d0_33 *)(self)), 0, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}
