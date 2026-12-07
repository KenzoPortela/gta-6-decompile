#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe5240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"

void sub_141fe5240(struct class_14671a1e0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        if (a1->f0x1d8_64 == 0 && a1->f0x1e6_8 == 0) {
            a1->f0x1d8_64 = sub_14095c9d0(v1, 0);
        }
    }
    return;
}
