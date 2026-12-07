#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/scene/scene_140344f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7e5f0.h"

uint64_t sub_144372760(struct s_144372760_0 *a1, void *a2)
{
    void *v1, *v3;
    int32_t v2;
    uint32_t v4;
    struct s_144372760_32 *v5;
    uint64_t v6;
    uint32_t local_44;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a1->f0x24_32;
    if (v2 < 1) {
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x28_64;
    v4 = *(uint32_u *)a2;
    v5 = *(ptr_u *)v3;
    sub_140019da0(v5->f0x0_32, &local_44);
    v6 = 1;
    while (local_44 != v4) {
        if ((uint64_t)v2 == v6) {
            return sub_144d9dab0(v1);
        }
        v5 = *(ptr_u *)(v3 + (v6 << 3));
        sub_140019da0(v5->f0x0_32, &local_44);
        v6 = v6 + 1;
    }
    sub_144e7e5f0(v5, 4, 1);
    sub_144e7b8c0(a1, 2, 1);
    return sub_144d9dab0(v1);
}
