#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445844e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455dba0.h"

void sub_1445844e0(struct s_1413367a0_0 *a1, struct s_1413367a0_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (uint32_t)sub_14455ad80(a2);
    v2 = 0;
    while (v1 != v2) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_1413367a0(a2, v2, local_68);
        sub_1413367a0(a1, v2, local_88);
        sub_14455e410(*(uint64_u *)&local_88[24], *(uint32_u *)local_88, *(uint32_u *)&local_88[4], *(uint32_u *)&local_88[8], *(uint64_u *)&local_68[24], *(uint32_u *)local_68, *(uint32_u *)&local_68[4], *(uint32_u *)&local_68[8], a3);
        v3 = v2 + 1;
        v2 = v3;
    }
    return;
}
