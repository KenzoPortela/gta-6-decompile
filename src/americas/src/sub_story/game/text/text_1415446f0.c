#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1415446f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void sub_1415446f0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_141544770(v1 + 8);
    return;
}

void sub_141544770(struct s_141544770_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    sub_145464ab0(a1->f0x8_64 + 8); return;
}
