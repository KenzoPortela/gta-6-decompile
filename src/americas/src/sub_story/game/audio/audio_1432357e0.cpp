#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432357e0.h"
#include "americas/src/sub_story/game/camera/camera_140be0660.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145def690.h"

struct class_1465b1cf0 *class_1463db500__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1cf0 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b1cf0 *)sub_144f97130(688);
    if (v1 != NULL) {
        ((struct class_1465b1cf0 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b1cf0 *)local_18;
}
