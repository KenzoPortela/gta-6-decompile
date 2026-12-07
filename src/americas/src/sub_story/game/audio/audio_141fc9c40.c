#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc9c40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_142ba78e0.h"
#include "americas/src/sub_story/game/animation/animation_142ba7900.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"

int32_t sub_141fc9c40(struct class_14633bc60 *a1)
{
    struct s_144f280d0_0 *v1;
    struct s_144f280d0_0 *v2;
    uint8_t local_4a[1];
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (struct s_144f280d0_0 *)sub_144db7840(a1->f0x8_64);
    *(ptr_u *)local_28 = local_49;
    *(ptr_u *)&local_28[8] = (void *)sub_142ba78e0;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144f280d0(v1, local_28);
    v2 = (struct s_144f280d0_0 *)sub_144db7840(a1->f0x8_64);
    *(ptr_u *)local_48 = local_4a;
    *(ptr_u *)&local_48[8] = (void *)sub_142ba7900;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    return sub_144f280d0(v2, local_48);
}
