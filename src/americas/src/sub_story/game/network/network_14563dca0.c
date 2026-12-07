#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14563dca0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_manager.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_145615060.h"
#include "americas/src/sub_story/game/task/ai_14563db80.h"

uint64_t sub_14563dca0(struct s_14563dca0_0 *a1)
{
    uint64_t v1, v14;
    struct s_14563dca0_32 *v2, *v5;
    struct s_14563aa10_0 *v3;
    uint32_t v4, v6, v7, v9, v10, v12, v13, v16;
    struct s_14563dca0_33 *v8;
    struct s_14563dca0_34 *v11;
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v15;
    uint8_t local_18[16];

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        v2 = (struct s_14563dca0_32 *)a1->f0x60_64;
        v3 = (struct s_14563aa10_0 *)a1->f0x48_64;
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v1 = a1->f0x58_64;
            v2 = (struct s_14563dca0_32 *)a1->f0x60_64;
        }
        *(uint64_u *)local_18 = v1;
        *(ptr_u *)&local_18[8] = v2;
        sub_14563aa10(v3, (void *)a1 + 16, local_18);
    }
    _Mtx_destroy_in_situ((void *)a1 + 104);
    v5 = (struct s_14563dca0_32 *)a1->f0x60_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    v8 = (struct s_14563dca0_33 *)a1->f0x50_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 1)(v8);
            }
        }
    }
    v11 = (struct s_14563dca0_34 *)a1->f0x40_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 1)(v11);
            }
        }
    }
    v14 = sub_145615060((void *)a1 + 16);
    v15 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)a1->f0x8_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
        if (v16 == 1) {
            v14 = v15->vt->vf1(v15);
        }
    }
    return v14;
}
