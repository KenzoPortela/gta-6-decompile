#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdd90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141fbdd90(struct s_141fbdd90_0 *a1, uint64_t a2, void *a3)
{
    struct class_146316480 *v1, *v2;

    if (__builtin_expect(!!(a1->f0x24_8 != 1), 1)) {
        return;
    }
    v1 = (struct class_146316480 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146316480;
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 0;
    }
    v2 = *(ptr_u *)a3;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf4(v2, 1);
    }
    *(ptr_u *)a3 = v1;
    return;
}
