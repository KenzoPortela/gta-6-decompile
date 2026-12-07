#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_140327f00.h"
#include "americas/src/sub_story/game/system/system_1403280a0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

void sub_140327e00(struct s_140327e00_0 *a1, struct s_1403280a0_0 *a2, uint64_t a3)
{
    struct class_14667aad0 *v1;
    struct s_144f92480_0 *v2;
    struct s_140327e00_32 *v3;
    uint32_t v4;
    uint64_t local_20;

    a1->f0xa8_64 = (uint64_t)&g_14ab6cf90;
    a1->f0xb0_64 = a3;
    if (a2 != NULL) {
        v1 = (struct class_14667aad0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4eae0)));
        if (v1 == NULL) {
            v1 = (struct class_14667aad0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 128, 16);
        }
        ((struct class_14667aad0 *)(v1))->ctor(a1, a2);
        sub_1451e6a10(a1, v1);
    }
    v2 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v2 == NULL) {
        sub_140433170(&local_20);
    } else {
        sub_144f92480(v2);
        sub_1400f2130(&local_20, v2);
    }
    v3 = (struct s_140327e00_32 *)a1->f0x88_64;
    a1->f0x88_64 = local_20;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x20_32, 0xffffffff);
        if (v4 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v3)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 72); return;
        }
    }
    return;
}
