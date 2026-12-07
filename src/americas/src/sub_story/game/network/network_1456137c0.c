#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456137c0.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1456137c0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    struct std__Ref_count_resource_alloc_Tb9733200 *v5;
    uint32_t v6, v7;
    uint8_t local_18[16];
    uint64_t shadow_0;

    *(uint64_u *)a1 = 0;
    sub_1455f6830(local_18);
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        v2 = sub_1455f6860(v1);
        shadow_0 = 0;
        if (*(uint64_u *)v2 == 0) {
            v3 = 0;
        } else {
            sub_1455dd938();
            v3 = shadow_0;
        }
        v4 = *(uint64_u *)a1;
        shadow_0 = v4;
        *(uint64_u *)a1 = v3;
        if (v4 != 0) {
            sub_1455dda38();
        }
    }
    v5 = *(ptr_u *)&local_18[8];
    if (v5 == NULL) {
        return a1;
    }
    v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
    if (v6 == 1) {
        v5->vt->vf0(v5);
        v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v7 == 1) {
            v5->vt->vf1(v5);
        }
    }
    return a1;
}
