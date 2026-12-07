#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbe7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/control/control_141bbec00.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141bbe7c0(struct s_141bbe7c0_0 *a1, void *a2, struct s_141bbe7c0_2 *a3, struct s_141bbe7c0_3 *a4)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v21, v25, v26;
    uint64_t v3, v20, v22, v24;
    struct s_141bbe7c0_36 *v4;
    struct s_141bbe7c0_34 *v5;
    void *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36;
    struct s_141bbe7c0_37 *v23;
    uint8_t local_b50[24];
    uint32_t local_b2c;
    uint8_t local_b28[17];
    uint8_t local_b08[64];
    uint8_t local_ac8[400];
    uint8_t local_938[64];
    uint8_t local_2f8[696];

    v1 = 1;
    v2 = *(uint32_u *)(a3->f0x8_64 + 96);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
            ((struct class_146334660 *)((struct class_146334660 *)local_b50))->ctor();
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = NULL;
                ((struct class_146334660 *)((struct class_146334660 *)local_b50))->ctor();
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v5 = NULL;
                    ((struct class_146334660 *)((struct class_146334660 *)local_b50))->ctor();
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v5 = NULL;
                        ((struct class_146334660 *)((struct class_146334660 *)local_b50))->ctor();
                    } else {
                        v5 = ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32));
                        if (v5->f0x30_8 == 2) {
                            ((struct class_146334660 *)((struct class_146334660 *)local_b50))->ctor();
                            if (a4->f0x3c_32 != 0) {
                                sub_140edeae0(((struct class_146334668 *)(local_938)), v5);
                                sub_140252ef0(((struct class_146334668 *)(local_938)), ((uint64_t)(local_ac8)), a4->f0x3c_32);
                                sub_145105fd0(((struct s_1404184a0_37 *)(local_b50)), ((struct s_1404184a0_37 *)(local_ac8)));
                            }
                            v1 = 0;
                        } else {
                            v1 = 0;
                            ((struct class_146334660 *)((struct class_146334660 *)local_b50))->ctor();
                        }
                    }
                }
            }
        }
    } else {
        v5 = NULL;
        ((struct class_146334660 *)((struct class_146334660 *)local_b50))->ctor();
    }
    if (*(uint64_u *)&local_b50[8] != 0 && *(uint64_u *)&local_b50[16] != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a4->f0x10_32)) & 7) != 0) {
            sub_14053fbe0(((struct s_1404184a0_37 *)(local_b50)), local_938);
            v9 = a4->f0x10_32;
            v10 = *(uint128_t *)&local_938[48];
            v11 = a4->f0x14_32;
            v12 = a4->f0x18_32;
            v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_938[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_938[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_938, v10)));
            v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v15 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v15));
            v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_b2c = 1;
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_938)), ((void *)(a3->f0x0_64)), ((struct s_1400028d0_0 *)(a3->f0x8_64)), &local_b2c);
    sub_141bbec00(((struct s_1406d3150_0 *)(local_938)), ((char *)((void *)a4)) + 60);
    if (v1 != 0 || v5->f0x30_8 != 3) {
        v5 = NULL;
    }
    sub_1406d40a0(((struct s_14012a810_0 *)(local_2f8)), ((struct s_140001440_32 *)(v5)), __noarg, __noarg);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), 0));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v19, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v20 << 64) | v20, 0, 1, -1, 4);
    sub_1406d5560(local_ac8, local_938);
    *(uint8_t *)local_b28 = 0;
    *(uint8_t *)&local_b28[16] = 0;
    v21 = a4->f0x38_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = v23->f0x30_32;
            v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v24 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
        }
    } else {
        v24 = 0;
    }
    sub_140a24060(local_ac8, 1, a2, ((struct s_1400b1370_33 *)(a1->f0x38_64)), ((uint64_t)(((char *)((void *)a4)) + 60)), v24, ((uint64_t)(local_b28)));
    if (*(uint64_u *)&local_b50[8] != 0 && *(uint64_u *)&local_b50[16] != 0) {
        sub_14053fbe0(((struct s_1404184a0_37 *)(local_b50)), local_b08);
        v27 = *(uint128_t *)a2;
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = *(uint128_t *)&local_b08[48];
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v30, v30, 1, 3), v_fneg32x4(v29)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)local_b08), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)&local_b08[16]), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)&local_b08[32]), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
        *(uint128_t *)&a4->f0x10_32 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
    }
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
    return;
}
