#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e57650.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_145e57650(struct s_145e57650_0 *a1, void *a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    uint32_t local_14;

    v1 = a1->f0x50_64;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        local_14 = 258;
        v1 = v2->vt->vf14__purecall(v2, a1, 16, &local_14);
        if (v1 != 0) {
            *(uint128_t *)v1 = 0;
        }
        a1->f0x50_64 = v1;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    return;
}
