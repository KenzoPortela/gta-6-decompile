#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076140.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"

void *sub_140076140(struct s_140076140_0 *a1, uint16_t a2, struct s_145034810_0 *a3)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)a2 << 3));
    if (v1 == a3) {
        v1 = (void *)sub_145034810(a3);
        sub_1450349c0(a1, a2, v1, 1, 1);
        sub_14017dc60(v1, 0);
    }
    return v1;
}
