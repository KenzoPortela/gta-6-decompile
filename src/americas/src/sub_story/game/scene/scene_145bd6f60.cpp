#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6f60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd1e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bd6f60(uint32_t a1)
{
    struct class_14618dfd0 *v1;

    v1 = (struct class_14618dfd0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_14618dfd0 *)(v1))->ctor_2(a1);
    }
    *(ptr_u *)&g_14764fb90 = v1;
    return;
}
