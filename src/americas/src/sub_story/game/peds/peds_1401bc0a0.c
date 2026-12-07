#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_14507ad00.h"

void *sub_1401bc0a0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct class_14663bde0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (void *)v1->vt->vf14__purecall(v1, a1, ((a3 + a4) << 4) | 4, 0);
    if (v2 != NULL) {
        *(uint32_u *)v2 = 1;
        sub_14507ad00(v2 + 4, a2, a3);
    }
    return v2;
}
