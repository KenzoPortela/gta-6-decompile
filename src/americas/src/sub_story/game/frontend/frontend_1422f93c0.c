#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422f93c0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/frontend/frontend_145804bc0.h"

int32_t sub_1422f93c0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1422f93c0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_20[6];

    v1 = (struct s_1422f93c0_32 *)a6;
    v2 = a5;
    v3 = a7;
    *(uint32_u *)local_20 = v1->f0x0_32;
    *(uint8_t *)&local_20[4] = v1->f0x4_8;
    *(uint8_t *)&local_20[5] = v1->f0x5_8;
    return sub_1422f9420(a1 - 24, *(uint32_u *)a2, a3, a4, v2, local_20, v3);
}

int32_t sub_1422f9420(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1422f9420_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_24;
    uint8_t local_20[6];

    v1 = (struct s_1422f9420_32 *)a6;
    v2 = a5;
    v3 = a7;
    *(uint32_u *)local_20 = v1->f0x0_32;
    *(uint8_t *)&local_20[4] = v1->f0x4_8;
    *(uint8_t *)&local_20[5] = v1->f0x5_8;
    local_24 = a2;
    return sub_1422f9480(a1, &local_24, a3, a4, v2, local_20, v3);
}

int32_t sub_1422f9480(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144fcd060_0 *v1;
    struct s_1422f9480_32 *v2, *v24;
    uint32_t v3, v11, v13, v14, v18, v27, v29, v32, v34, v35;
    struct s_1422f9480_33 *v4;
    void *v5, *v7;
    uint8_t v6, v15, v16, v19, v20, v23, v26, v30, v31, v36;
    uint64_t v8, v21, v22;
    struct s_1422f9480_34 *v9;
    uint16_t v10, v12, v37;
    struct s_1422f9480_38 *v17;
    struct s_1422f9480_39 *v25;
    struct s_1422f9480_36 *v28;
    struct s_1422f9480_35 *v33;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_130;
    uint8_t local_118[6];
    uint8_t local_110[6];
    uint8_t local_108[6];
    uint8_t local_100[6];
    uint8_t local_f8[6];
    uint8_t local_f0[6];
    uint8_t local_e8[6];
    uint8_t local_e0[6];
    uint8_t local_d8[6];
    uint8_t local_d0[6];
    uint8_t local_c8[6];
    uint8_t local_c0[6];

    v1 = (struct s_144fcd060_0 *)VCALL(a1, 2)(a1);
    v2 = (struct s_1422f9480_32 *)sub_140593230(v1, *(uint32_u *)a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1422f9480_33 *)v2->f0x8_64;
        v5 = (void *)a7;
        v6 = v4->f0x1c_8;
        *(uint32_u *)local_118 = 0;
        *(uint16_u *)&local_118[4] = 0xff01;
        sub_140592760(local_118, v2);
        v7 = a1 + v4->f0x10_64;
        v8 = VCALL(v2, 4)(v2);
        if (v5 != NULL) {
            v9 = (struct s_1422f9480_34 *)a6;
            v10 = *(uint16_u *)&local_118[4];
            v11 = *(uint32_u *)local_118;
            v12 = v9->f0x4_16;
            *(uint32_u *)local_c0 = v9->f0x0_32;
            *(uint32_u *)local_c8 = v11;
            *(uint16_u *)&local_c0[4] = v12;
            *(uint16_u *)&local_c8[4] = v10;
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, v7, v8, v6, local_c8, a3, a4, a5, local_c0);
            if (v13 != 0) {
                return v13;
            }
        }
        if (v6 > 40 || !(((uint64_t)0x3f60000ff >> ((uint64_t)v6 & 0x3f)) & 1)) {
            if (v6 < 19) {
                if (v6 != 14) {
                    if (v6 != 11) {
                        return 0;
                    }
                    v14 = *(uint32_u *)local_118;
                    v15 = *(uint8_t *)&local_118[4];
                    v16 = *(uint8_t *)&local_118[5];
                    *(uint32_u *)local_e0 = v14;
                    *(uint8_t *)&local_e0[4] = v15;
                    *(uint8_t *)&local_e0[5] = v16;
                    if ((uint8_t)sub_145804bc0(local_e0) == 0) {
                        return 0;
                    }
                    v17 = (struct s_1422f9480_38 *)a6;
                    v18 = v17->f0x0_32;
                    *(uint32_u *)local_e8 = v18;
                    *(uint8_t *)&local_e8[4] = v17->f0x4_8;
                    v19 = v17->f0x5_8;
                    *(uint32_u *)local_f0 = v14;
                    *(uint8_t *)&local_f0[4] = v15;
                    *(uint8_t *)&local_f0[5] = v16;
                    local_130 = (uint64_t)local_e8;
                    local_140 = a4;
                    local_148 = a3;
                    *(uint8_t *)&local_e8[5] = v19;
                    v20 = a5;
                    v21 = (__clobbered_r8 & 0xffffffffffffff00) | 11;
                    v22 = (uint64_t)local_f0;
                    goto L_b9;
                }
                v23 = a5;
                v24 = *(uint8_t *)(v2->f0x8_64 + 28) != 14 ? NULL : v2;
                if (v23 > 40) {
                    return 0;
                }
                if (v23 == 14 || ((uint32_t)((uint64_t)0x3f60000ff >> (v23 & 0x3f)) & 1) != 0) {
                    v25 = (struct s_1422f9480_39 *)a6;
                    *(uint32_u *)local_c0 = 0;
                    *(uint32_u *)local_f8 = v25->f0x0_32;
                    *(uint8_t *)&local_f8[4] = v25->f0x4_8;
                    v26 = v25->f0x5_8;
                    *(uint32_u *)local_100 = 0;
                    *(uint16_u *)&local_100[4] = 0xff00;
                    *(uint8_t *)&local_f8[5] = v26;
                    v27 = (uint32_t)sub_140592b10(local_c0, 4, ((uint64_t)local_f8 & 0xffffffffffffff00) | 5, local_100, a3, a4, v23, local_f8);
                    if (v27 != 2) {
                        return v27;
                    }
                    sub_144065280(v24->f0x8_64, a1, (int64_t)*(int32_u *)local_c0);
                    return v27;
                }
                if (v23 != 11) {
                    return 0;
                }
                v28 = (struct s_1422f9480_36 *)a6;
                v29 = v28->f0x0_32;
                v30 = v28->f0x4_8;
                if ((uint8_t)sub_14127aaa0(v29, v30) == 0) {
                    return 0;
                }
                v31 = *(uint8_t *)(a6 + 5);
                *(uint32_u *)local_108 = v29;
                *(uint8_t *)&local_108[4] = v30;
                *(uint32_u *)local_110 = 0;
                *(uint8_t *)local_c0 = 0;
                *(uint16_u *)&local_110[4] = 0xff01;
                *(uint8_t *)&local_108[5] = v31;
                v32 = (uint32_t)sub_140593650(local_c0, 128, (__clobbered_r8 & 0xffffffffffffff00) | 11, local_110, a3, a4, 11, local_108);
                if (v32 != 2) {
                    return v32;
                }
                sub_144064ee0(v24, a1, local_c0);
                return v32;
            }
            if (v6 != 35 && v6 != 19) {
                return 0;
            }
        }
        v33 = (struct s_1422f9480_35 *)a6;
        v34 = *(uint32_u *)local_118;
        v35 = v33->f0x0_32;
        *(uint32_u *)local_d0 = v35;
        *(uint8_t *)&local_d0[4] = v33->f0x4_8;
        v36 = v33->f0x5_8;
        v37 = *(uint16_u *)&local_118[4];
        *(uint32_u *)local_d8 = v34;
        local_130 = (uint64_t)local_d0;
        local_140 = a4;
        local_148 = a3;
        *(uint8_t *)&local_d0[5] = v36;
        v20 = a5;
        *(uint16_u *)&local_d8[4] = v37;
        v21 = v6;
        v22 = (uint64_t)local_d8;
    L_b9:
        v3 = (uint32_t)sub_140592930(v7, v8, v21, v22, local_148, local_140, v20, local_130);
    }
    return v3;
}
