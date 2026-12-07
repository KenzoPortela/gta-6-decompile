#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145070120.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_145070120(struct s_145070120_0 *a1)
{
    return sub_145070130(a1->f0x30_8, a1->f0x9c_32);
}

int8_t sub_145070130(uint8_t a1, uint32_t a2)
{
    struct s_145070130_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 3), 1)) {
        return 1;
    }
    v1 = (struct s_145070130_32 *)sub_144e59150(a2);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x80_64 == 0), 0)) {
        v2 = 1;
    } else {
        v2 = 3;
    }
    return v2;
}
