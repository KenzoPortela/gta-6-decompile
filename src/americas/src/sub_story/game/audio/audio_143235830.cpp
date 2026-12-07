#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143235830.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1441a13f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b1c60 *class_1463db4e0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1465b1c60 *v1;
    uint64_t local_20;

    v1 = (struct class_1465b1c60 *)sub_144f97130(624);
    if (v1 != NULL) {
        ((struct class_1465b1c60 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1465b1c60 *)local_20;
}
