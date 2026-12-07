#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c77f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_1458c77f0(struct s_1458c77f0_0 *a1, uint128_t a2, float a3)
{
    uint32_t v1, v3, v7, v8, v13;
    struct s_1458c77f0_32 *v2;
    uint64_t v4;
    struct s_1458c77f0_0 *v5;
    struct s_1458c77f0_35 *v6;
    void *v9;
    struct s_1458c77f0_33 *v10;
    struct s_1458c77f0_34 *v11;
    struct s_1458c77f0_36 *v12;
    uint128_t v14, v15, v16, v17, v18;
    struct s_1458c77f0_37 *v19;
    struct s_1458c77f0_38 *v20;
    uint8_t local_e8[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1458c77f0_32 *)sub_144f03110(v1);
    if (v2 != NULL) {
        v3 = v2->f0x50_32;
        if (v3 == 0x1ffff) {
            v4 = v1;
            v5 = a1;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v3 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v4 = v1;
                v5 = a1;
            } else if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = v1;
                v5 = a1;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v4 = v1;
                    v5 = a1;
                } else {
                    v5 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32));
                    v4 = v5->f0x9c_32;
                }
            }
        }
    } else {
        v4 = v1;
        v5 = a1;
    }
    v10 = (struct s_1458c77f0_33 *)sub_144dd79f0((uint32_t)v4);
    if (v10 != NULL) {
        v11 = (struct s_1458c77f0_34 *)v10->f0x11e8_64;
        if (v11 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
            if ((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v4 = v5->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144da28f0((uint32_t)v4) == 0) {
        if (((as_f32((uint32_t)a2) > 0.0f) | (v2 == NULL)) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    } else {
        v12 = (struct s_1458c77f0_36 *)sub_1450718b0(v5, 1);
        if (v12 != NULL) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14527f5c0(v5, 0, 0, 1) != 0) {
                sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, local_e8, v12->f0x2b58_16, v12->f0x2b5a_8);
                v13 = *(uint32_u *)&g_14a9b3f50;
                if (as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e8))))), v13)) > 0.5f) {
                    return v4;
                }
            }
            sub_141083330(local_e8, a1, 1);
            v14 = *(uint128_t *)local_e8;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.1f) {
                v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > a3) {
                    return v4;
                }
            }
        }
        v19 = (struct s_1458c77f0_37 *)sub_144da6540(v5->f0x9c_32);
        if (v19 != NULL) {
            v20 = (struct s_1458c77f0_38 *)v19->f0x10b8_64;
            if (v20 != NULL) {
                sub_140b8d670(((struct s_14074f330_0 *)(((char *)((void *)v20)) + 3288)), 0);
                if (v20->f0xe0e_8 > 3) {
                    return (v4 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}
