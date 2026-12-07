#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438e9d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/renderer/renderer_144383dd0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078050.h"

struct class_1465e6a80 *sub_14438e9d0(struct s_145078050_0 *a1, struct s_144383dd0_1 *a2, struct class_1465e6a80 *a3)
{
    struct class_1465e6a80 *v1;

    v1 = (struct class_1465e6a80 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa88)));
    if (v1 == NULL) {
        v1 = (struct class_1465e6a80 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
    }
    ((struct class_1465e6a80 *)(v1))->ctor(a2, a3);
    sub_145078050(a1, ((struct class_1465e68c0 *)(v1)));
    return v1;
}
