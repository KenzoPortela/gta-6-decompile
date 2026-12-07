#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161dd40.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_14161dd40(struct s_141109210_0 *a1, struct s_14161dd50_1 *a2)
{
    return ((uint64_t)(sub_14161dd50(a1, a2)));
}

struct class_1466786c0 *sub_14161dd50(struct s_141109210_0 *a1, struct s_14161dd50_1 *a2)
{
    struct s_14161dd50_32 *v1;
    struct class_1466786c0 *v2;

    v1 = (struct s_14161dd50_32 *)a2->f0x0_64;
    v2 = (struct class_1466786c0 *)sub_1411090c0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_1466786c0 *)(v2))->ctor(v1);
        v2->vt = ((struct class_1466786c0_vtbl *)((void *)&g_1466786c0));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    sub_141109210(a1, ((struct class_14668baa0 *)(v2)), a2);
    return v2;
}

struct class_1466786c0 *class_1466786c0::ctor(void *a2)
{
    ((struct class_14668baa0 *)((struct class_14668baa0 *)this))->ctor_2(((uint64_t)(a2)), 22);
    this->vt = ((struct class_1466786c0_vtbl *)((void *)&g_1466786c0));
    return this;
}
