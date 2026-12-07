#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ea80.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"

void class_146385ef0::vf6(struct s_140005030_32 *a2, uint64_t a3)
{
    struct s_14001a900_33 *v1;
    void *v2, *v5, *v12, *v17, *v20, *v37, *v38, *v39, *v47, *v48, *v49, *v50, *v51;
    uint32_t v3, v8, v10, v11, v31, v32, v33, v34, v36, v41, v52, v53, v54, v55, v56;
    struct s_14040eba0_0 *v4;
    uint64_t v6, v7, v9, v14, v15, v16, v21, v30, v35, v57;
    uint16_t v13;
    int32_t v18, v19;
    struct s_14001a900_36 *v22;
    uint8_t v23, v24, v28, v29;
    bool v25;
    uint128_t v26, v40, v42, v43, v44, v45, v46;
    struct s_14001a900_37 *v27;
    uint64_t local_160;
    uint8_t local_154[4];
    uint32_t local_150;
    uint8_t local_14c[68];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (struct s_14001a900_33 *)this->f0x28_64;
    *(uint64_u *)&local_14c[4] = a3;
    local_160 = (uint64_t)this;
    if (v1 != NULL) {
        v1 = ((struct s_14001a900_33 *)(*(ptr_u *)(local_160 + 16)));
    }
    v2 = *(ptr_u *)&local_14c[4];
    a2->f0x4_32 = 0;
    *(uint8_t *)v2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1->f0x70_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14040eba0_0 *)local_160;
    *(uint128_t *)local_f8 = 0;
    *(uint128_t *)local_108 = 0;
    ((struct class_1463854c0 *)(v4))->sub_14040eba0(local_f8, local_108);
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = sub_144e91d50(*(uint32_u *)local_f8);
    v7 = sub_144e91d50(*(uint32_u *)local_108);
    v8 = *(uint32_u *)&local_f8[4];
    v9 = sub_144e91d80(v8);
    v10 = *(uint32_u *)&local_108[4];
    v11 = (uint32_t)sub_144e91d80(v10);
    if ((uint32_t)v9 > v11) {
        return;
    }
    if ((uint32_t)v6 > (uint32_t)v7) {
        return;
    }
    v12 = ((char *)((void *)a2)) + 16;
    *(uint64_u *)&local_14c[28] = (uint32_t)v6;
    *(uint64_u *)&local_14c[20] = v11;
    v13 = v3 & 2;
    *(uint64_u *)&local_14c[12] = (uint32_t)v7;
    *(uint32_u *)local_154 = (v3 & 4) >> 2;
    v14 = (uint32_t)v9;
    do {
        v15 = *(uint64_u *)&local_14c[28];
        *(uint64_u *)&local_14c[36] = v14;
        *(uint64_u *)&local_14c[44] = v14 * 60;
        for (;;) {
            v16 = v15 + *(uint64_u *)&local_14c[44];
            if (v16 <= 4799) {
                v17 = *(ptr_u *)(((char *)(v5)) + (v16 << 3) + 3120);
                if (v17 != NULL) {
                    sub_14513c360(v5, v16, v8, v10, ((uint64_t)(local_14c)), ((uint64_t)(&local_150)));
                    v18 = *(uint32_u *)local_14c;
                    v19 = local_150;
                    if (v18 != v19) {
                        v20 = *(ptr_u *)v17;
                        v21 = (int64_t)v19 * 52 + (uint64_t)v20;
                        v22 = ((struct s_14001a900_36 *)(((char *)(v20)) + (int64_t)v18 * 52));
                        do {
                            if ((v22->f0xc_8 & 8) == 0 || ((uint32_t)v22->f0x10_16 & 0x8020) != 0) goto continue_b20;
                            v23 = v22->f0x2b_8;
                            v24 = v23 != 3;
                            v25 = v23 != 4;
                            if (((((uint8_t)v3 & 1) == 0) & (v23 == 2)) != 0 || (v24 | (uint8_t)(v13 >> 1)) == 0 || (v25 | *(uint8_t *)local_154) == 0) goto continue_b20;
                            v26 = *(uint128_u *)v22;
                            v27 = (struct s_14001a900_37 *)local_160;
                            *(uint128_t *)&local_14c[52] = v26;
                            if ((uint8_t)sub_1402c1480(((void *)(*(uint64_u *)(v27->f0x28_64 + 24)))) == 0) goto continue_b20;
                            v28 = v22->f0x2c_8;
                            v29 = v28;
                            v30 = a2->f0x4_32;
                            if (v28 == 0) {
                                v31 = a2->f0x0_32;
                            } else {
                                v32 = a2->f0x0_32;
                                v33 = *(uint32_u *)&g_14abbef40;
                                v34 = 0;
                                do {
                                    v35 = *(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v22->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v22->f0x26_16 + v34) << 5);
                                    if ((*(uint8_t *)(v35 + 20) & 0x40) != 0) goto continue_b34;
                                    v36 = *(uint32_u *)(v35 + 4);
                                    v37 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v36 << 3) + 3120);
                                    if (v37 == NULL) goto continue_b34;
                                    v38 = *(ptr_u *)v37;
                                    if (v38 == NULL) goto continue_b34;
                                    v39 = ((char *)(v38)) + (uint64_t)(v36 >> 16) * 52;
                                    if ((*(uint8_t *)(((char *)(v39)) + 12) & 8) == 0) goto continue_b34;
                                    v40 = *(uint128_u *)v39;
                                    v41 = v30 + 1;
                                    a2->f0x4_32 = v41;
                                    v42 = v_fsub32x4(v40, v26);
                                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                    v46 = rsqrtps(v45);
                                    v47 = ((char *)(v12)) + (uint64_t)(uint32_t)v30 * 112;
                                    v48 = ((char *)(v47)) + 16;
                                    *(v256_u *)v48 = v256(0, 0, 0, 0);
                                    v49 = ((char *)(v47)) + 48;
                                    *(uint64_u *)v49 = 0xffffffffffffffff;
                                    v50 = ((char *)(v47)) + 56;
                                    *(uint64_u *)v50 = 0;
                                    v51 = ((char *)(v47)) + 64;
                                    *(uint8_t *)v51 = 13;
                                    *(uint128_u *)(((char *)(v47)) + 68) = 0;
                                    *(uint32_u *)(((char *)(v47)) + 84) = 0;
                                    *(uint64_u *)(((char *)(v47)) + 92) = 0xffffffff;
                                    *(uint32_u *)v47 = v33;
                                    *(uint32_u *)v49 = v22->f0x14_32;
                                    *(uint32_u *)(((char *)(v47)) + 52) = *(uint32_u *)(((char *)(v39)) + 20);
                                    *(uint128_t *)v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v26, v40));
                                    *(uint128_t *)(((char *)(v47)) + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45), v_fmul32x4(v46, v42), 0x3f80000000000000);
                                    *(uint8_t *)v51 = v22->f0x2b_8;
                                    *(float_u *)v50 = 0.5f * (float)(int32_t)(*(uint8_t *)(((char *)(v39)) + 45) + (uint32_t)v22->f0x2d_8);
                                    *(uint32_u *)(((char *)(v47)) + 60) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v46) * as_f32((uint32_t)v46) * as_f32((uint32_t)v45), -0.5f, 0.5f), as_f32((uint32_t)v46), as_f32((uint32_t)v46)) * as_f32((uint32_t)v45)), 0, 32);
                                    if (v41 >= v32) {
                                        v30 = v41;
                                        v31 = v32;
                                        goto L_b37;
                                    }
                                    v29 = v22->f0x2c_8;
                                    v30 = v41;
                                continue_b34:
                                    v52 = v34 + 1;
                                    v34 = v52;
                                } while (v34 < v29);
                                v31 = v32;
                            }
                        L_b37:
                            if ((uint32_t)v30 >= v31) goto L_b12;
                        continue_b20:
                            v22 = ((struct s_14001a900_36 *)(((char *)((void *)v22)) + 52));
                        } while ((uint64_t)v22 != v21);
                    }
                L_b12:
                    v53 = a2->f0x0_32;
                    v54 = a2->f0x4_32;
                    if (v54 >= v53) {
                        v55 = v54;
                        v56 = v53;
                        break;
                    }
                    if (v15 < *(uint64_u *)&local_14c[12]) goto continue_b16;
                    v55 = v54;
                    v56 = v53;
                    break;
                }
            }
            *(uint8_t *)*(uint64_u *)&local_14c[4] = 1;
            if (v15 >= *(uint64_u *)&local_14c[12]) {
                v55 = a2->f0x4_32;
                v56 = a2->f0x0_32;
                break;
            }
        continue_b16:
            v15 = v15 + 1;
        }
        v57 = *(uint64_u *)&local_14c[36];
        if (v55 >= v56) break;
        v14 = v57 + 1;
    } while (v57 < *(uint64_u *)&local_14c[20]);
    return;
}
