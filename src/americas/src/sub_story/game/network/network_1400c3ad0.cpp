#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f20.h"
#include "americas/src/sub_story/game/physics/physics_1400c4090.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_144f5c240.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

struct class_14668c040 *sub_1400c3ad0(uint32_t a1, void *a2, struct s_144ea31c0_0 *a3)
{
    void *v1;
    uint32_t v2, v6;
    struct s_1400c3ad0_32 *v3;
    struct class_14668c040 *v4;
    uint64_t v5;

    v1 = ((char *)(a2)) + ((uint64_t)(a1 - 1) << 4);
    v2 = *(uint32_u *)(((char *)(v1)) + 8);
    v3 = ((struct s_1400c3ad0_32 *)(*(ptr_u *)v1));
    v4 = (struct class_14668c040 *)sub_1452d88f0(560);
    ((struct class_14668c040 *)(v4))->ctor(0, 0, 0, 0, 0, 0, 2);
    sub_144ea31c0(a3, ((struct class_146675d60 *)(v4)));
    v5 = ((uint64_t)(sub_144f5cca0(v3->f0x34_32, ((void *)(v3->f0x38_64)), v2)));
    v6 = *(uint32_u *)(((char *)(v1)) + 12);
    if (v5 != 0) {
        sub_1400c4090(v3, ((struct class_146675d60 *)(v4)), v2, (uint8_t)v6);
    } else {
        sub_1400c3f20(v3, ((struct class_146675d60 *)(v4)), (uint8_t)v6);
    }
    return v4;
}
