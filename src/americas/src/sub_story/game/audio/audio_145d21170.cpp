#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21170.h"
#include "americas/src/sub_story/game/peds/peds_14130d180.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463a83f0 *class_1463ac2a0::vf2(uint32_t a2)
{
    struct class_1463a83f0 *v1;

    v1 = (struct class_1463a83f0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463a0530 *)((struct class_1463a0530 *)v1))->ctor(((struct class_1463a0120 *)(this)), a2);
        v1->vt = ((struct class_1463a83f0_vtbl *)((void *)&g_1463a83f0));
    }
    return v1;
}
