#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3bab0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"

void sub_145f3bab0(struct s_145f3bab0_0 *a1, void *a2, uint64_t a3)
{
    struct class_14663bde0 *v1;
    struct class_146727bd0 *v2;
    uint32_t local_24;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 328;
    v2 = (struct class_146727bd0 *)v1->vt->vf14__purecall(v1, a1, 104, &local_24);
    if (v2 != NULL) {
        ((struct class_146727bd0 *)(v2))->ctor(((struct s_1402bc1e0_32 *)(a1->f0x98_64)), ((struct class_146568df0 *)(a1->f0xf8_64)), 0, a3);
    }
    *(ptr_u *)a2 = v2;
    return;
}
