#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d16410.h"
#include "americas/src/sub_story/game/text/text_142d1d4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146376190 *sub_142d16410(uint64_t a1, uint64_t a2)
{
    struct class_146376190 *v1;

    v1 = (struct class_146376190 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146376190 *)(v1))->ctor(a2);
    }
    return v1;
}
