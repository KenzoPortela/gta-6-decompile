#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144284410.h"
#include "americas/src/sub_story/game/text/text_1442881b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465c38c0 *sub_144284410(uint64_t a1, uint64_t a2)
{
    struct class_1465c38c0 *v1;

    v1 = (struct class_1465c38c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465c38c0 *)(v1))->ctor(a2);
    }
    return v1;
}
