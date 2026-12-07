#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144380590.h"
#include "americas/src/sub_story/game/audio/audio_144350ca0.h"
#include "americas/src/sub_story/game/audio/audio_144350ce0.h"
#include "americas/src/sub_story/game/system/system_144380530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144380590(void *a1, void *a2)
{
    struct class_1465e7920 *v1;

    v1 = (struct class_1465e7920 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e7920 *)(v1))->ctor();
    }
    sub_144380530(a1, v1, 0, 0x275822c4);
    *(uint128_t *)(*(uint64_u *)a1 + 48) = *(uint128_t *)a2;
    return a1;
}
