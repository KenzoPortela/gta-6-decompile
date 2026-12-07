#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1454f51a0.h"

struct class_14659e790 *sub_144083f30(struct s_144083f30_0 *a1, uint64_t a2)
{
    struct class_14659e790 *v1;

    v1 = (struct class_14659e790 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14659e790 *)(v1))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_1465a13c0 *)(a1->f0x18_64)), ((void *)(a2)));
    }
    return v1;
}
