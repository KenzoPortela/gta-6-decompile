#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398ecc0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_140977040.h"
#include "americas/src/sub_story/game/system/system_143ef79c0.h"
#include "americas/src/sub_story/game/audio/audio_143ef7a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146546100 *class_146546100::vf4()
{
    struct class_146546100 *v1;

    v1 = (struct class_146546100 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v1))->ctor_2(((struct class_14655e4e0 *)(this)));
        v1->vt = ((struct class_146546100_vtbl *)((void *)&g_146546100));
        sub_143ef7a00(((struct s_1400f8e20_33 *)(((char *)((void *)v1)) + 48)), ((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 48)));
    }
    return v1;
}
