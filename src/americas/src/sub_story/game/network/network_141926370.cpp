#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141926370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t sub_141926370(struct s_141926370_0 *a1)
{
    uint64_t r8;
    struct s_141926370_32 *v1;
    uint32_t v2, v9, v14, v15, v21, v23, v25;
    uint64_t v3, v13, v16, v20;
    struct s_140689410_0 *v4;
    uint8_t v5, v10, v11, v18;
    struct s_141926370_37 *v6;
    struct s_141926370_33 *v7;
    struct s_141926370_38 *v8;
    int32_t v12;
    struct s_141926370_34 *v17;
    struct s_141926370_35 *v19;
    uint128_t v22;
    struct s_141926370_36 *v24;
    bool v26;
    uint8_t local_c8[92];

    v1 = (struct s_141926370_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        return 2;
    }
    v4 = (struct s_140689410_0 *)sub_144eda820(v2);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1406893f0(v4) != 0) {
            r8 = __clobbered_r8;
            v5 = 1;
            goto L_b4;
        }
        r8 = __clobbered_r8;
    }
    if (__builtin_expect(!!((uint8_t)sub_1419266a0(v2) != 0), 0)) {
        v6 = (struct s_141926370_37 *)a1->f0x498_64;
        if (!(v6->f0xc4_f32 > 1.25f)) {
            v5 = 0;
        } else if (v6->f0x40_32 - 1 < 2) {
            v5 = 0;
        } else if ((uint8_t)sub_144e2c670(0x260bd30a) != 0) {
            r8 = __clobbered_r8;
            v5 = 0;
        } else {
            if (__builtin_expect(!!(1.0f >= *(float_u *)(a1->f0x488_64 + 708)), 0)) {
                return 1;
            }
            r8 = __clobbered_r8;
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
L_b4:
    v7 = (struct s_141926370_33 *)sub_144ef6280(v2);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (struct s_141926370_38 *)sub_144da10f0(v2);
        v9 = v7->f0x58_32;
        if (__builtin_expect(!!((v9 >> 23) & 1), 0)) {
            v10 = 1;
        } else {
            v10 = v7->f0xe6_8 >> 7;
        }
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v11 = 0;
        } else if (v10 != 0) {
            if ((int8_t)v8->f0x3c6_8 < 0) {
                v12 = v8->f0x3b8_32;
                if (v12 < 1) {
                    v11 = 0;
                } else {
                    v13 = 0;
                    for (;;) {
                        v14 = *(uint32_u *)(((char *)((void *)v8)) + (v13 << 2) + 848);
                        if ((v14 & 0xffff0000) == 0x1b70000) {
                            v15 = v14;
                            break;
                        }
                        v13 = v13 + 1;
                        if ((uint64_t)v12 == v13) {
                            v15 = 0xffffffff;
                            break;
                        }
                    }
                    v11 = v15 != -1;
                }
            } else {
                v11 = 0;
            }
        } else {
            v11 = 0;
        }
        if (__builtin_expect(!!(((uint8_t)v9 & 0x10) != 0 || (v7->f0xe4_8 & 0x10) != 0), 0)) {
            v16 = sub_144e52860(v2);
        } else {
            v16 = 0;
        }
        if ((v11 | (uint8_t)v16) != 0) {
            return 3;
        }
    }
    v17 = (struct s_141926370_34 *)sub_144dd79f0(v2);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = (struct s_141926370_35 *)v17->f0x11e8_64;
        if (v19 == NULL) {
            v18 = 0;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            v18 = (uint8_t)sub_145156580(v19->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v19->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]);
        }
    }
    v20 = sub_144da28f0(v2);
    if (v18 != 0 || (uint8_t)v20 == 0) {
        if (__builtin_expect(!!(!(*(float_u *)sub_144edcaf0(((void *)(v3))) > 0.0f)), 0)) {
            return 1;
        }
    } else {
        v21 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v21 == 4 || v21 == 2) {
            v22 = 0xbe99999a;
        } else {
            v22 = 0xbf800000;
        }
        if ((uint8_t)sub_143a50f40(v1, v22) == 0) {
            return 1;
        }
    }
    v23 = v1->f0x9c_32;
    v24 = (struct s_141926370_36 *)sub_144dd7540(v23);
    if (v24 == NULL || (int8_t)v24->f0x38_8 > -1) {
        if (v18 == 0) {
            if (v5 == 0) {
                if ((uint8_t)sub_1419266a0(v23) == 0) {
                    v25 = *(uint32_u *)(sub_144edcaf0(((void *)(v3))) + 12);
                    v26 = v25 == 3;
                    if (v25 > 3) {
                        return 4;
                    }
                    return (uint32_t)v26 | 2;
                }
            }
            return 4;
        }
        if ((a1->f0x6b0_8 & 1) != 0) {
            return 3;
        }
        if (*(float_u *)(a1->f0x498_64 + 196) > 1.25f) {
            return 3;
        }
    }
    return 2;
}

int8_t sub_1419266a0(uint32_t a1)
{
    struct s_1419266a0_32 *v1;
    struct s_1419266a0_33 *v2;

    v1 = (struct s_1419266a0_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1419266a0_33 *)v1->f0x10b8_64;
        if (v2 != NULL) {
            return v2->f0xe0e_8 > 4;
        }
    }
    return 0;
}
