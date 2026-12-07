#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3fb50.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

void sub_145f3fb50(void)
{
    struct std__Ref_count_resource_alloc_Tb9733200 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_146e08bb0;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        v1->vt->vf0(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            v1->vt->vf1(v1);
        }
    }
    return;
}
