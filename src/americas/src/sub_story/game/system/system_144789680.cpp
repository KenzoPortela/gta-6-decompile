#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144789680.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

struct class_1466775b0 *sub_144789680(struct s_141109210_0 *a1, struct s_144789680_1 *a2)
{
    struct s_144789680_32 *v1;
    struct class_1466775b0 *v2;

    v1 = (struct s_144789680_32 *)a2->f0x0_64;
    v2 = (struct class_1466775b0 *)sub_1411090c0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_1466775b0 *)(v2))->ctor(v1);
        v2->vt = ((struct class_1466775b0_vtbl *)((void *)&g_1466775b0));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_141109210(a1, ((struct class_14668baa0 *)(v2)), a2);
    return v2;
}
