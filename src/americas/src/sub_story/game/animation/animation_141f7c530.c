#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f7c530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"

int32_t sub_141f7c530(struct s_1418fd8f0_0 *a1, struct s_141f7c530_1 *a2, struct s_141f7c530_2 *a3)
{
    uint16_t v1, v21;
    struct s_141f7c530_32 *v2, *v5;
    uint32_t v3, v8, v13, v15, v18, v20, v23, v25, v29, v31, v32;
    uint64_t v4, v6, v12, v17, v24;
    void *v7, *v9, *v11, *v33;
    struct s_141f7c530_33 *v10;
    struct s_1452feca0_0 *v14;
    uint8_t v16;
    struct s_141f7c530_37 *v19;
    struct s_141f7c530_34 *v22;
    struct s_141f7c530_38 *v26;
    struct s_141f7c530_35 *v27;
    struct s_141f7c530_36 *v28;
    struct s_141f7c530_39 *v30;
    uint8_t local_f8[48];
    uint8_t local_c4[12];
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[24];

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab72eb8;
        v3 = a3->f0x38_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_141f7c530_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        v9 = (void *)v2 + ((uint32_t)v1 << 4);
        if (v5 != v9 && v5->f0x0_32 == v3) {
            v10 = (struct s_141f7c530_33 *)v5->f0x8_64;
            if (v10 != NULL) {
                v11 = (void *)v10->f0x0_64;
                *(ptr_u *)&local_f8[40] = a3;
                v12 = VTCALL(v11, 1)(v10, 0xb0220d24, v9, v4);
                v13 = a2->f0xd0_32;
                v14 = (struct s_1452feca0_0 *)a2->f0x1e0_64;
                if ((uint8_t)v12 != (uint8_t)sub_1452fec40(v13, v14, 0)) {
                    return 0;
                }
                v15 = v13;
                a3 = *(ptr_u *)&local_f8[40];
                v16 = 1;
                v17 = (uint32_t)v12;
                goto L_b10;
            }
        }
    }
    v18 = a2->f0xd0_32;
    v14 = (struct s_1452feca0_0 *)a2->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v18, v14, 0) != 0) {
        return 0;
    }
    v15 = v18;
    v16 = 0;
    v10 = NULL;
    v17 = 0;
L_b10:
    if ((uint8_t)sub_1452fec40(v15, v14, 0) == 0) {
        v19 = (struct s_141f7c530_37 *)sub_145440e00(v14, a2->f0x3f0_64);
        if (v19 != NULL && v19->f0x8_32 != a3->f0x38_32) {
            return 0;
        }
        v20 = a3->f0x80_32;
        if (v20 + 1 >= 2 && a2->f0x550_32 != v20) {
            return 0;
        }
    }
    v21 = a2->f0x140_16;
    if ((uint8_t)sub_1405514e0(v21) != 0) {
        v22 = (struct s_141f7c530_34 *)sub_140a09d30(a2->f0x138_64, v21, 0);
        if (v22 != NULL) {
            if (((v16 ^ 1) | (v22->f0x170_32 != 5)) == 0) {
                if ((v10->f0x3a_8 & 8) == 0) {
                    if ((uint8_t)v17 != 0 && a3->f0x49_8 == 0) {
                        sub_145450140(local_c4);
                        *(uint32_u *)&local_c4[8] = 0;
                        sub_145450140(local_b8);
                        *(uint32_u *)&local_b8[8] = 0;
                        sub_145450140(local_ac);
                        *(uint32_u *)&local_ac[8] = 0;
                        sub_145450140(local_a0);
                        *(uint32_u *)&local_a0[8] = 0;
                        sub_145450140(local_94);
                        *(uint32_u *)&local_94[8] = 0;
                        sub_145450140(local_88);
                        *(uint32_u *)&local_88[8] = 0;
                        sub_145450140(local_7c);
                        *(uint32_u *)&local_7c[8] = 0;
                        sub_145450140(local_70);
                        *(uint32_u *)&local_70[8] = 0;
                        sub_145450140(local_64);
                        *(uint32_u *)&local_64[8] = 0;
                        sub_145450140(local_58);
                        *(uint128_u *)&local_58[8] = 0;
                        sub_1418fd8f0(a1, a3->f0x38_32, local_c4);
                        if (*(uint32_u *)&local_58[20] == 0) {
                            v17 = (uint64_t)local_c4;
                        } else {
                            v23 = *(uint32_u *)&local_58[16];
                            v24 = (int64_t)(int32_t)(v23 + 1) * 1717986919;
                            v25 = *(uint32_u *)(local_f8 + (int64_t)(int32_t)(v23 + (uint64_t)(((uint32_t)((int64_t)v24 >> 34) + (uint32_t)(v24 >> 63)) * 0xfffffff6) + 1) * 12 + 52);
                            v26 = (struct s_141f7c530_38 *)sub_14058c230(v25);
                            if (v26 == NULL) {
                                v17 = (uint64_t)local_c4;
                            } else {
                                if ((v26->f0x38_32 >> 19) & 1) {
                                    v17 = (uint64_t)local_c4;
                                    goto L_b14;
                                }
                                v17 = (uint64_t)local_c4;
                            }
                        }
                    }
                    if ((v10->f0x3a_8 & 0x10) == 0 && a3->f0x3c_32 != 5) {
                        return 0;
                    }
                }
            }
        }
    }
L_b14:
    v27 = (struct s_141f7c530_35 *)sub_140a09cc0(a2->f0x138_64, a2->f0x140_16);
    if (v27 != NULL) {
        v28 = (struct s_141f7c530_36 *)sub_144fa4e80(v27->f0x9c_32);
        if (v28 != NULL && v28->f0x258_32 != 0) {
            return 0;
        }
    }
    v29 = a3->f0x8_32;
    if (v29 == 0x1ffff) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v30 = *(ptr_u *)&g_14abbe2e8;
    v31 = v29 & 0x1ffff;
    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
    if ((~v32 & v30->f0x30_32) == 0 && (v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
        v33 = (void *)v30->f0x0_64;
        if (v33 != NULL && (uint64_t)v27 != (uint64_t)v33 + v31 * v30->f0x8_32) {
            return 0;
        }
    }
    return (v17 & 0xffffffffffffff00) | 1;
}
