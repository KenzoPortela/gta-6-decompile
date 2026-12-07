#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456144e0.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"

struct s_1456144e0_0 *sub_1456144e0(struct s_1456144e0_0 *a1)
{
    struct xbox__services__GlobalState *v1;
    struct std__Ref_count_resource_alloc_Tb9733200 *v2;
    uint32_t v3, v4;
    uint8_t local_18[16];

    sub_1455f6830(local_18);
    v1 = *(ptr_u *)local_18;
    if (v1 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    } else {
        sub_1455f6be0(v1, a1);
    }
    v2 = *(ptr_u *)&local_18[8];
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf0(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf1(v2);
            }
        }
    }
    return a1;
}
