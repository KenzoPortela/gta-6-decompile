#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145599ef0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"

int8_t sub_145599ef0(struct class_14651ccc0 *a1, struct class_14651ccc0 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    bool v2;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a1->f0x10_32;
    v2 = v1 == a3;
    sub_144f20ec0(a4, &local_38, v1 != a3, a1);
    sub_144f20ec0(a4, &local_40, v2, a2);
    return sub_1451f76c0(a1, local_38, a2, local_40, 1);
}
