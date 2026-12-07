#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a05310.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/audio/audio_141cc36e0.h"
#include "americas/src/sub_story/game/animation/animation_143ef80c0.h"

void sub_145a05310(struct s_141cc36e0_0 *a1)
{
    struct s_1412d8790_0 *v1;

    v1 = *(ptr_u *)&g_147bdd7a8;
    if ((void *)v1 == a1) {
        return;
    }
    if (a1 != NULL) {
        sub_145a05360(a1);
        v1 = *(ptr_u *)&g_147bdd7a8;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143ef80c0(v1);
    }
    *(ptr_u *)&g_147bdd7a8 = a1;
    return;
}

void sub_145a05360(struct s_141cc36e0_0 *a1)
{
    sub_141cc36e0(a1); return;
}
