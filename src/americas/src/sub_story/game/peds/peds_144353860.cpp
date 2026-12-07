#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144353860.h"
#include "americas/src/sub_story/game/text/text_14153edd0.h"
#include "americas/src/sub_story/game/audio/audio_1420c6f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465eaf10 *class_1465eaf10::vf4()
{
    struct class_1465eaf10 *v1;

    v1 = (struct class_1465eaf10 *)sub_144f97130(216);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465eaf10_vtbl *)((void *)&g_1465eaf10));
        memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 202);
    }
    return v1;
}
