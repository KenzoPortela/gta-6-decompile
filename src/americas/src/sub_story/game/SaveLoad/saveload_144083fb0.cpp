#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14659e830 *sub_144083fb0(struct s_144083fb0_0 *a1, uint64_t a2)
{
    struct class_14659e830 *v1;

    v1 = (struct class_14659e830 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14659e830 *)(v1))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_14659e700 *)(a1->f0x18_64)), ((void *)(a2)));
    }
    return v1;
}
