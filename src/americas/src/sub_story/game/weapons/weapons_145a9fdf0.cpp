#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fdf0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/weapons/weapons_142a814a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a9fdf0(struct s_145a9fdf0_0 *a1, uint32_t a2)
{
    struct class_14630f5d0 *v1;
    uint64_t local_28;
    uint32_t local_1c;

    v1 = (struct class_14630f5d0 *)sub_144f97130(4944);
    local_1c = a2;
    ((struct class_14630f5d0 *)(v1))->ctor(a1->f0x13f8_64, &local_1c, 1);
    local_28 = (uint64_t)v1;
    if ((uint8_t)sub_141b17990(((struct class_14630f5b0 *)(a1)), v1) == 0) {
        sub_142a814a0(&local_28);
    }
    return;
}
