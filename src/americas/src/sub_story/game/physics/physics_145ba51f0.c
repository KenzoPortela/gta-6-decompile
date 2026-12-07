#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba51f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/frontend/frontend_142e54da0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5fc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145ba51f0(void)
{
    uint64_t v1;
    struct s_142e5fc10_0 *v2;
    struct class_14638c8e0 *v3;
    struct class_14638c8e0 *v4;

    v1 = sub_144f97130(16);
    if (v1 != 0) {
        *(uint128_u *)v1 = 0;
    }
    v2 = *(ptr_u *)&g_148fe0d00;
    if (v2 != NULL) {
        sub_142e5fc10(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    *(uint64_u *)&g_148fe0d00 = v1;
    v3 = (struct class_14638c8e0 *)sub_144f97130(8);
    if (v3 != NULL) {
        v3->vt = (void *)&g_14638c8e0;
    }
    v4 = *(ptr_u *)&g_147c80a08;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    *(ptr_u *)&g_147c80a08 = v3;
    sub_141b37510(529, v3, 3); return;
}
