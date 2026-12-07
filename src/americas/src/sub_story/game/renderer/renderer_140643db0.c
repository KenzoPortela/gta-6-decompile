#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14183b510.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

struct s_140643db0_16 *sub_140643db0(struct s_140643db0_0 *a1, uint8_t a2)
{
    struct s_140643db0_16 *v1;

    v1 = (struct s_140643db0_16 *)sub_140643e00(a1->f0xfa0_32, a1->f0xfa8_64);
    if (v1 == NULL || v1->f0x3d7_8 == 0) {
        return sub_140643e10(a1->f0xf90_64, a1->f0xfff_8, a2);
    }
    return v1;
}

uint64_t sub_140643e00(uint32_t a1, void *a2)
{
    return sub_145352690(a1, a2, *(uint64_u *)&g_14ab56e38);
}

uint64_t sub_140643e10(struct s_140643e10_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((a2 & 1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return sub_14183b510(a1);
    }
    v1 = (void *)sub_144dd3120(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144dd9c70(VCALL(v1, 44)(v1), 0x6e24e5b7);
        if (v2 != 0) {
            return v2 + 112;
        }
    }
    return 0;
}
