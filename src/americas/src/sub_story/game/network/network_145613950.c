#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145613950.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145613950(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13;
    struct std__Ref_count_resource_alloc_Tb9733200 *v5;
    uint32_t v6, v7;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;
    uint64_t shadow_3;

    v1 = *(uint64_u *)a1;
    *(uint64_u *)a2 = 0;
    shadow_0 = 0;
    if (v1 != 0) {
        sub_1455dd938();
        if (shadow_0 != 0) goto L_b21;
    }
    sub_1455f6830(local_50);
    v2 = *(uint64_u *)local_50;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_1455f6860(v2);
        shadow_2 = 0;
        if (*(uint64_u *)v4 == 0) {
            v3 = 0;
        } else {
            sub_1455dd938();
            v3 = shadow_2;
        }
        shadow_2 = 0;
    }
    v5 = *(ptr_u *)&local_50[8];
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf0(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    v8 = shadow_0;
    shadow_0 = v3;
    if (v8 != 0) {
        sub_1455dda38();
    }
    if (shadow_0 == 0) {
        shadow_1 = 0;
        v9 = sub_1455ddbe8();
        v10 = shadow_1;
        if ((uint8_t)v9 != 0) {
            shadow_3 = 0;
            if (v10 == 0) {
                v11 = 0;
            } else {
                sub_1455dd938();
                v11 = shadow_3;
                v10 = shadow_1;
            }
            v12 = shadow_0;
            shadow_3 = v12;
            shadow_0 = v11;
            if (v12 != 0) {
                sub_1455dda38();
                v10 = shadow_1;
            }
        }
        if (v10 != 0) {
            sub_1455dda38();
        }
    }
L_b21:
    v13 = shadow_0;
    local_58 = 0;
    sub_1455dd8b0(v13, 0);
    sub_1455dd820();
    if (shadow_0 != 0) {
        sub_1455dda38();
    }
    return a2;
}
