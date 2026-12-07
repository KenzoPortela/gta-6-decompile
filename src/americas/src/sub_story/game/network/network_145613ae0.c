#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145613ae0.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145613ae0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10, v11, v12;
    struct std__Ref_count_resource_alloc_Tb9733200 *v4;
    uint32_t v5, v6;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;
    uint64_t shadow_3;

    *(uint64_u *)a1 = 0;
    shadow_0 = 0;
    if (a2 != 0) {
        sub_1455dd938();
        if (shadow_0 != 0) goto L_b21;
    }
    sub_1455f6830(local_50);
    v1 = *(uint64_u *)local_50;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1455f6860(v1);
        shadow_2 = 0;
        if (*(uint64_u *)v3 == 0) {
            v2 = 0;
        } else {
            sub_1455dd938();
            v2 = shadow_2;
        }
        shadow_2 = 0;
    }
    v4 = *(ptr_u *)&local_50[8];
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            v4->vt->vf0(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    v7 = shadow_0;
    shadow_0 = v2;
    if (v7 != 0) {
        sub_1455dda38();
    }
    if (shadow_0 == 0) {
        shadow_1 = 0;
        v8 = sub_1455ddbe8();
        v9 = shadow_1;
        if ((uint8_t)v8 != 0) {
            shadow_3 = 0;
            if (v9 == 0) {
                v10 = 0;
            } else {
                sub_1455dd938();
                v10 = shadow_3;
                v9 = shadow_1;
            }
            v11 = shadow_0;
            shadow_3 = v11;
            shadow_0 = v10;
            if (v11 != 0) {
                sub_1455dda38();
                v9 = shadow_1;
            }
        }
        if (v9 != 0) {
            sub_1455dda38();
        }
    }
L_b21:
    v12 = shadow_0;
    local_58 = 0;
    sub_1455dd8b0(v12, 0);
    sub_1455dd820();
    if (shadow_0 != 0) {
        sub_1455dda38();
    }
    return a1;
}
