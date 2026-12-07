#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d4ba50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_14008ea00.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/peds/peds_1454bffd0.h"
#include "americas/src/sub_story/game/control/control_145714400.h"
#include "americas/src/sub_story/game/control/control_145714420.h"
#include "americas/src/sub_story/game/control/control_145714440.h"
#include "americas/src/sub_story/game/control/control_145714460.h"

uint64_t sub_143d4ba50(uint64_t a1, struct s_143d4ba50_1 *a2, struct s_143d4ba50_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v7, v8, v13;
    struct s_143d4ba50_32 *v2;
    void *v4, *v5, *v9, *v10, *v19;
    struct s_143d4ba50_33 *v6;
    int32_t v11, v21, v22;
    struct s_143d4ba50_35 *v12;
    uint128_t v14, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;
    struct s_143d4ba50_38 *v15;
    float v16, v17, v18;
    struct s_143d4ba50_39 *v20;
    struct s_143d4ba50_41 *v23;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d0[40];
    uint128_t local_98;

    v1 = a2->f0x9c_32;
    local_100 = a4;
    local_108 = (uint64_t)a2;
    v2 = (struct s_143d4ba50_32 *)sub_144e68150(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x304_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x308_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v6 = ((struct class_1463e2310 *)(*(ptr_u *)v4));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d0))->ctor_109();
        v2 = (struct s_143d4ba50_32 *)sub_144edd980(v6, ((struct s_1400fcfb0_32 *)(local_d0)));
        if ((uint8_t)(uint64_t)v2 == 0) goto continue_b9;
        if (v6->f0x70_8 == 0) {
            v7 = 0;
        } else {
            v2 = (struct s_143d4ba50_32 *)sub_1404248f0(((void *)(*(uint64_u *)(*(uint64_u *)v6->f0x30_64 + 16))));
            v8 = *(uint32_u *)v2;
            if (v8 == 0) goto continue_b9;
            v9 = (void *)local_108;
            v2 = (struct s_143d4ba50_32 *)VCALL(v9, 81)(v9);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b9;
            v10 = (void *)local_108;
            v2 = (struct s_143d4ba50_32 *)sub_14006e840(((struct class_146699e40 *)(VCALL(v10, 21)(v10))), ((struct s_14002cac0_1 *)(local_f8)), v8);
            if (*(uint8_t *)local_f8 == 0) goto continue_b9;
            v11 = *(uint32_u *)&local_f8[4];
            if (v11 <= -1) goto continue_b9;
            v7 = v11;
        }
        for (;;) {
            v2 = (struct s_143d4ba50_32 *)sub_144e682e0(v6, ((struct s_144e68240_1 *)(local_d0)));
            if ((uint8_t)(uint64_t)v2 == 0) break;
            v12 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_d0[32]));
            sub_140019da0(v12->f0x8_32, local_f8);
            if (a3->f0x8_64 == *(uint32_u *)local_f8) {
                v2 = (struct s_143d4ba50_32 *)sub_145714400(v12);
                v13 = (uint64_t)(uint8_t)(uint64_t)v2 - 1;
                if (v13 < 2) {
                    ((void (*)(FD_ANYARGS))sub_145714420)(*(uint64_u *)&local_d0[32],   &v14);
                    v15 = ((struct s_14008ea00_33 *)(*(ptr_u *)(sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(local_108))) + 368)))) + 120)));
                    sub_145441540(local_f8, ((void *)(v15->f0x30_64)), ((void *)(v15->f0x40_64)), 0, 0);
                    v16 = *(float_u *)&local_f8[20];
                    v17 = *(float_u *)&local_f8[4];
                    v18 = (v16 - v17) * (1.0f - as_f32((uint32_t)v14));
                    if ((uint8_t)(uint64_t)v2 != 1) {
                        *(uint128_t *)&local_f8[16] = v_shuffle32x4(*(uint128_t *)&local_f8[16], (uint128_t)as_u32(v16 - v18), 0, 4, 2, 3);
                    } else {
                        *(uint128_t *)local_f8 = v_shuffle32x4(*(uint128_t *)local_f8, (uint128_t)as_u32(v18 + v17), 0, 4, 2, 3);
                    }
                    v2 = (struct s_143d4ba50_32 *)local_100;
                    *(uint128_t *)v2 = *(uint128_t *)local_f8;
                    *(uint128_t *)(((char *)((void *)v2)) + 16) = *(uint128_t *)&local_f8[16];
                    return (uint64_t)v2;
                }
                if ((uint8_t)(uint64_t)v2 != 0) {
                    return (uint64_t)v2;
                }
                v19 = (void *)local_108;
                v20 = (struct s_143d4ba50_39 *)VCALL(v19, 21)(v19, v13);
                v21 = v20->f0x1d0_32;
                v22 = v7 - v21;
                if ((int32_t)v7 >= v21) {
                    v23 = (struct s_143d4ba50_41 *)(((int64_t)v22 << 6) + v20->f0x1a0_64);
                } else {
                    v23 = (struct s_143d4ba50_41 *)(((uint64_t)v7 << 6) + *(uint64_u *)(v20->f0x18_64 + 48));
                }
                v24 = *(uint128_t *)v23;
                v25 = *(uint128_t *)(((char *)((void *)v23)) + 32);
                v26 = *(uint128_t *)(((char *)((void *)v23)) + 16);
                v27 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
                v28 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
                v29 = v23->f0x38_32;
                v30 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
                v31 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
                v32 = v23->f0x30_32;
                v33 = v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v34 = v23->f0x34_32;
                sub_145714440(((void *)(*(uint64_u *)&local_d0[32])), local_f8);
                sub_145714460(((void *)(*(uint64_u *)&local_d0[32])), &local_98);
                v35 = local_98;
                v36 = *(uint128_t *)local_f8;
                v2 = (struct s_143d4ba50_32 *)local_100;
                v37 = v_fmul32x4(v_fadd32x4(v36, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v38 = v_fmul32x4(v_fsub32x4(v36, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v39 = (uint32_t)v37;
                v40 = (uint32_t)v38;
                v41 = v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))))));
                v42 = v_fmuladd32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                *(uint128_t *)v2 = v_fsub32x4(v41, v42);
                *(uint128_t *)(((char *)((void *)v2)) + 16) = v_fadd32x4(v41, v42);
                return (uint64_t)v2;
            }
        }
    continue_b9:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return (uint64_t)v2;
}
