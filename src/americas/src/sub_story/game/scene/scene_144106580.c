#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144106580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/renderer/renderer_1459cb470.h"

uint64_t sub_144106580(struct s_1441065a0_0 *a1)
{
    return sub_1441065a0(a1);
}

uint64_t sub_144106590(struct s_144106590_0 *a1)
{
    return sub_1459cb4d0(a1->f0x9c_32);
}

struct s_1441065a0_16 *sub_1441065a0(struct s_1441065a0_0 *a1)
{
    uint32_t v1;
    struct s_1441065a0_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 42) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe000;
        if (v2->f0x2a0_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 336);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
