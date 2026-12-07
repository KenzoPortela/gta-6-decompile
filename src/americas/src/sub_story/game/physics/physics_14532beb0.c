#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9df0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9e40.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_141a0e5d0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/physics/physics_14532dc90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1456cc770.h"
#include "americas/src/sub_story/game/stats/stats_145eb8890.h"

void sub_14532beb0(struct s_14532beb0_0 *a1, struct s_14532beb0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14532beb0_1 *v1, *v4, *v5, *v12, *v42;
    struct s_14532beb0_32 *v2, *v6, *v11, *v14, *v25, *v32, *v38;
    uint64_t v3, v7, v8, v9, v10, v19, v24, v28, v31, v35, v39, v47, v48, v50;
    uint8_t v13;
    struct s_14532beb0_34 *v15;
    uint32_t v16, v22, v23, v29, v30, v41, v44, v46;
    void *v17, *v43;
    struct s_14532beb0_37 *v18;
    struct s_14532beb0_33 *v20, *v26;
    uint32_t v21, v27;
    int16_t v33, v37, v45, v49;
    struct s_14532beb0_39 *v34;
    struct s_14532beb0_40 *v36;
    uint16_t v40;
    struct s_14532beb0_0 *v51;
    struct s_14532beb0_42 *v52;
    struct s_14532beb0_43 *v53;
    uint8_t local_108[112];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint64_t local_78;
    uint8_t local_70[40];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((int8_t)a1->f0x51a_8 < 0) {
        return;
    }
    v1 = (struct s_14532beb0_1 *)a1->f0x4a0_64;
    if (v1 == NULL) {
        v1 = (struct s_14532beb0_1 *)a1->f0x468_64;
        if (v1 == NULL) {
            v2 = (struct s_14532beb0_32 *)a1->f0x100_64;
            if ((v2->f0x1bb_8 & 8) != 0) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b6;
            }
            if (v2->f0x1a0_64 != 0) {
                v3 = *(uint32_u *)(v2->f0x178_64 + 468);
                goto L_b6;
            }
            if (a2 == NULL) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b6;
            }
            if (v2->f0x155_8 != 3) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b6;
            }
            v1 = a2;
        }
    }
    for (;;) {
        v4 = (struct s_14532beb0_1 *)v1->f0x4a0_64;
        if (v4 != NULL) {
            v1 = v4;
            continue;
        }
        v5 = (struct s_14532beb0_1 *)v1->f0x468_64;
        if (v5 == NULL) break;
        v1 = v5;
    }
    v6 = (struct s_14532beb0_32 *)v1->f0x100_64;
    if ((v6->f0x1bb_8 & 8) != 0) {
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x1a8_64 + 24) + 24) + 108);
    } else if (v6->f0x1a0_64 != 0) {
        v3 = *(uint32_u *)(v6->f0x178_64 + 468);
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x1a8_64 + 24) + 24) + 108);
    }
L_b6:
    v7 = (int64_t)((int32_t)(v3 - 1) >> 5) << 2;
    v8 = v7 + 4;
    v9 = (v7 + 19) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)local_108 - v9;
    memset(v10, 0, v8);
    *(uint64_u *)local_98 = v10;
    *(uint16_u *)&local_98[10] = v3;
    *(v256_u *)&local_108[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[8] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[8] = (uint16_t)((v3 + 31) >> 5);
    *(ptr_u *)&local_108[80] = local_98;
    *(uint64_u *)&local_108[72] = 0xffffffffffffffff;
    *(uint32_u *)&local_108[88] = v3;
    *(uint64_u *)&local_108[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_108[104] = 0;
    *(uint64_u *)local_108 = *(uint64_u *)(a1->f0x100_64 + 424);
    sub_14532c950(a1, local_108, a2);
    v11 = (struct s_14532beb0_32 *)a1->f0x100_64;
    *(ptr_u *)&local_70[24] = a2;
    if (__builtin_expect(!!(v11->f0x1a0_64 == 0), 0)) {
        v12 = (struct s_14532beb0_1 *)a1->f0x468_64;
        if (v12 == NULL) {
            v12 = (struct s_14532beb0_1 *)a1->f0x4a0_64;
            if (v12 == NULL) {
                v13 = 0;
                goto L_b22;
            }
        }
        v14 = (struct s_14532beb0_32 *)v12->f0x100_64;
    } else {
        v14 = v11;
    }
    v15 = (struct s_14532beb0_34 *)VCALL(v11, 172)(v11);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        a1->f0x4f4_64 = 0;
        v16 = v15->f0x2c_32;
        if (v16 == 0) {
            v13 = 0;
        } else {
            v17 = (void *)v15->f0x30_64;
            *(ptr_u *)&local_70[32] = v17 + ((uint64_t)v16 << 3);
            do {
                v18 = *(ptr_u *)v17;
                v19 = sub_1405e9dd0(v18->f0x22_8, v18->f0x30_64);
                if (v19 == 0) goto continue_b21;
                v20 = (struct s_14532beb0_33 *)v14->f0x178_64;
                v21 = v20->f0x14_32;
                v22 = ~(v21 >> 31) & v21;
                v23 = 0;
                for (;;) {
                    if (v22 == v23) break;
                    if (sub_144f64c10(v20, v23) == v19) {
                        v24 = (uint64_t)a1 + ((uint64_t)(v23 >> 5) << 2) + 1268;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                        break;
                    }
                    v23 = v23 + 1;
                }
            continue_b21:
                v17 = v17 + 8;
            } while ((uint64_t)v17 != *(uint64_u *)&local_70[32]);
            v13 = 0;
        }
    } else {
        v25 = (struct s_14532beb0_32 *)a1->f0x100_64;
        if (v25->f0x155_8 != 3) {
            v13 = (a1->f0x4f8_32 | a1->f0x4f4_32) != 0;
        } else {
            a1->f0x4f4_64 = 0xffffffffffff;
            v26 = (struct s_14532beb0_33 *)v14->f0x178_64;
            v27 = v26->f0x14_32;
            v28 = *(uint64_u *)(*(uint64_u *)(v25->f0x1a8_64 + 24) + 24);
            v29 = ~(v27 >> 31) & v27;
            v30 = 0;
            for (;;) {
                if (v29 == v30) break;
                if (sub_144f64c10(v26, v30) != v28) goto continue_14532c074;
                v31 = (uint64_t)a1 + ((uint64_t)(v30 >> 5) << 2) + 1268;
                *(uint32_u *)v31 = *(uint32_u *)v31 & rol32(0xfffffffe, (uint8_t)v30 & 0x1f);
                v13 = 0;
                goto L_b22;
            continue_14532c074:
                v30 = v30 + 1;
            }
            v13 = 0;
        }
    }
L_b22:
    v32 = (struct s_14532beb0_32 *)a1->f0x100_64;
    if (v32->f0x155_8 == 3 && (int16_t)a1->f0x154_16 >= 1) {
        sub_1456cc770(local_88, v32);
        v33 = *(uint16_u *)&local_88[8];
        if (v33 < *(int16_u *)&local_88[10]) {
            v34 = *(ptr_u *)local_108;
            v35 = (uint16_t)v33;
            v36 = *(ptr_u *)(*(uint64_u *)local_88 + 368);
            do {
                if (v36 == NULL) {
                    v37 = v35;
                } else {
                    v37 = *(uint16_u *)(v36->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v35 * 24 + 8);
                }
                v38 = (struct s_14532beb0_32 *)a1->f0x100_64;
                v39 = v37;
                if (v38->f0x155_8 != 3) {
                    v40 = *(uint16_u *)(v34->f0x20_64 + v39 * 112 + 16);
                } else {
                    v41 = *(uint32_u *)(*(uint64_u *)(v38->f0x1a8_64 + 32) + v39 * 112 + 8);
                    local_44 = 0;
                    if (v38->f0x1a0_64 == 0) {
                        v42 = (struct s_14532beb0_1 *)a1->f0x468_64;
                        if (v42 == NULL) {
                            v42 = (struct s_14532beb0_1 *)a1->f0x4a0_64;
                        }
                        v38 = (struct s_14532beb0_32 *)v42->f0x100_64;
                    }
                    sub_14006feb0(v38->f0x178_64, v41, &local_44);
                    v36 = *(ptr_u *)(*(uint64_u *)local_88 + 368);
                    v35 = *(uint16_u *)&local_88[8];
                    v40 = local_44;
                }
                v43 = (void *)v36->f0x158_64;
                *(uint16_u *)(v43 + (uint64_t)(uint32_t)(int16_t)v35 * 24 + 14) = v40;
                v45 = *(uint16_u *)&local_88[10];
                v44 = *(uint32_u *)&local_88[8];
                v46 = v44 + 1;
                *(uint16_u *)&local_88[8] = v46;
                if ((int16_t)v46 >= v45) {
                    v35 = v46;
                    continue;
                }
                v47 = 1 - (uint32_t)(uint16_t)v45;
                v35 = (int16_t)v46;
                v48 = v44 + 2;
                for (;;) {
                    v49 = *(uint16_u *)(v43 + (uint64_t)(uint32_t)v35 * 24 + 8);
                    if (v49 != -1) {
                        if (*(uint16_u *)(v36->f0x180_64 + ((uint64_t)(uint32_t)v49 << 1)) != 0xffff) break;
                    }
                    v35 = v35 + 1;
                    *(uint16_u *)&local_88[8] = v48;
                    v50 = (uint32_t)v48 + 1;
                    if ((uint16_t)(v47 + v48 + 1) == 2) goto break_b39;
                    v48 = v50;
                }
            } while ((int16_t)v35 < v45);
        }
    break_b39:
        if (*(uint64_u *)local_70 != 0) {
            sub_1405e9f40(local_70);
        }
        if (local_78 != 0) {
            sub_14098cf70(&local_78);
        }
    }
    sub_14532cec0(a1, local_108, a1, v13);
    v51 = *(ptr_u *)&local_70[24];
    sub_14532c460(a1, local_108, v51 == NULL ? (uint64_t)a1 : (uint64_t)v51);
    v52 = (struct s_14532beb0_42 *)a1->f0x450_64;
    while (v52 != NULL) {
        sub_14532beb0(v52, 0);
        v52 = (struct s_14532beb0_42 *)v52->f0x438_64;
    }
    v53 = (struct s_14532beb0_43 *)a1->f0x488_64;
    while (v53 != NULL) {
        sub_14532beb0(v53, 0);
        v53 = (struct s_14532beb0_43 *)v53->f0x478_64;
    }
    if (a1->f0x468_64 == 0) {
        sub_14532dc90(a1);
    }
    return;
}

void sub_14532c460(struct s_14532c460_0 *a1, struct s_14532c460_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14532c460_32 *v1, *v10;
    struct s_14532c460_33 *v2;
    struct s_14532c460_0 *v3, *v4, *v12, *v23, *v52;
    struct s_14532c460_34 *v5;
    int16_t v6, v51;
    int32_t v7, v14;
    uint64_t v8, v9, v15, v19, v21, v25, v26, v31, v34, v37, v40, v45, v46, v49, v50;
    uint32_t v11, v13, v29, v36, v42, v48;
    void *v16, *v17, *v22, *v28, *v32, *v33, *v35, *v43, *v44, *v47;
    int64_t v18;
    bool v20;
    struct s_14532c460_37 *v24;
    uint16_t v27, v30, v38, v39, v53;
    uint8_t v41;
    uint8_t local_78[32];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_14532c460_32 *)a1->f0x100_64;
    *(ptr_u *)&local_78[24] = a3;
    if ((v1->f0x1bb_8 & 8) != 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14532c460_33 *)v1->f0x1a0_64;
        if (v2 == NULL) {
            v3 = (struct s_14532c460_0 *)a1->f0x468_64;
            if (v3 != NULL) {
                v2 = *(ptr_u *)(v3->f0x100_64 + 416);
            } else {
                v4 = (struct s_14532c460_0 *)a1->f0x4a0_64;
                if (v4 == NULL) {
                    v2 = NULL;
                } else {
                    v2 = *(ptr_u *)(v4->f0x100_64 + 416);
                }
            }
        }
    }
    v5 = (struct s_14532c460_34 *)v1->f0x1a8_64;
    *(ptr_u *)&local_58[8] = a2;
    v6 = v5->f0x34_16;
    *(uint64_u *)&local_78[8] = *(uint64_u *)(v5->f0x18_64 + 24);
    if (v6 < 1) {
        v7 = a2->f0x58_32;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            v10 = (struct s_14532c460_32 *)a1->f0x100_64;
            if (__builtin_expect(!!(v10->f0x155_8 == 3), 0)) {
                v11 = *(uint32_u *)(*(uint64_u *)(v10->f0x1a8_64 + 32) + v8 + 8);
                *(uint32_u *)local_58 = 0;
                if (v10->f0x1a0_64 == 0) {
                    v12 = (struct s_14532c460_0 *)a1->f0x468_64;
                    if (v12 == NULL) {
                        v12 = (struct s_14532c460_0 *)a1->f0x4a0_64;
                    }
                    v10 = (struct s_14532c460_32 *)v12->f0x100_64;
                }
                sub_14006feb0(v10->f0x178_64, v11, local_58);
                a2 = *(ptr_u *)&local_58[8];
                v13 = *(uint32_u *)local_58;
            } else {
                v13 = *(int16_u *)(*(uint64_u *)(a2->f0x0_64 + 32) + v8 + 16);
            }
            v14 = a2->f0x58_32;
            if ((int32_t)v13 < v14) {
                v15 = a1->f0x1c8_64 + (uint64_t)v13 * 6;
                *(uint16_u *)(v15 + 2) = v9;
                v16 = (void *)(v15 + 4);
                *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
            }
            v9 = v9 + 1;
            v8 = v8 + 112;
        } while ((uint64_t)v6 != v9);
        v7 = v14;
    }
    if (v7 >= 1) {
        v17 = *(ptr_u *)&local_78[24];
        *(ptr_u *)local_78 = v2;
        *(ptr_u *)&local_78[16] = (void *)a1 + 464;
        *(uint8_t *)&local_58[23] = (v17 != a1) & (v17 != NULL) & (v2 != NULL);
        v18 = 0;
        v19 = 2;
        do {
            v20 = v2 == NULL;
            if (__builtin_expect(!!(v20), 0)) {
                v21 = (uint32_t)*(int16_u *)(*(uint64_u *)(*(uint64_u *)&local_78[8] + 64) + (v18 << 1));
            } else {
                v21 = sub_144da5a50(v2, (uint32_t)v18);
            }
            v22 = (void *)a1->f0x1c8_64;
            v23 = (struct s_14532c460_0 *)a1->f0x4a0_64;
            v24 = *(ptr_u *)&local_58[8];
            v25 = (uint32_t)v21 != -1 ? (uint64_t)v22 + (uint64_t)(uint32_t)v21 * 6 : 0;
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                v26 = v19 << 1;
                *(uint16_u *)(v22 + v26 - 4) = *(uint16_u *)(v23->f0x1c8_64 + v26 - 4);
            } else {
                if (!((*(uint32_u *)(*(uint64_u *)v24->f0x50_64 + ((uint64_t)((uint32_t)v18 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1)) {
                    if (v25 == 0) {
                        v27 = 0;
                    } else {
                        v27 = *(uint16_u *)v25;
                    }
                    v28 = v22 + (v19 << 1);
                    *(uint16_u *)(v28 - 4) = v27;
                    *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
                    if (*(uint16_u *)(v28 - 2) == 0xffff) goto L_b36;
                    goto L_b29;
                }
                v29 = a1->f0x1d4_32;
                *(uint16_u *)(v22 + (v19 << 1) - 4) = v29;
                if (v25 == 0) {
                    v30 = 0xffff;
                } else {
                    v30 = *(uint16_u *)v25;
                }
                if (v29 == *(uint32_u *)*(uint64_u *)&local_78[16]) {
                    sub_145eb8890(*(uint64_u *)&local_78[16], (v29 > 1 ? v29 >> 1 : 1) + v29);
                    v31 = a1->f0x1d4_32;
                    v24 = *(ptr_u *)&local_58[8];
                } else {
                    v31 = v29;
                }
                v32 = (void *)a1->f0x1d8_64;
                a1->f0x1d4_32 = v31 + 1;
                v33 = v32 + (uint64_t)(uint32_t)v31 * 10;
                *(uint32_u *)v33 = 0xffffffff;
                *(uint16_u *)(v33 + 4) = v30;
                *(uint16_u *)(v33 + 6) = v18;
                *(uint8_t *)(v33 + 8) = 0;
                v23 = (struct s_14532c460_0 *)a1->f0x4a0_64;
            }
            v34 = v19 << 1;
            v35 = v22 + v34;
            *(uint8_t *)v35 = *(uint8_t *)v35 | 1;
            if (((v23 == NULL) | v20) == 0) {
                v36 = *(uint32_u *)(sub_144da1090(v2, (uint32_t)v18, local_58) + 28);
                v2 = *(ptr_u *)local_78;
                sub_14002cac0(*(uint64_u *)&local_78[8], local_58, v36);
                v24 = *(ptr_u *)&local_58[8];
                if (*(uint8_t *)local_58 == 1) {
                    v37 = v23->f0x1c8_64 + v34;
                    *(uint8_t *)v37 = *(uint8_t *)v37 & 0xfe;
                    if (*(uint16_u *)(v35 - 2) != 0xffff) goto L_b29;
                    goto L_b36;
                }
            }
            if (*(uint16_u *)(v35 - 2) == 0xffff) {
            L_b36:
                if (v25 == 0) {
                    v38 = 0;
                    *(uint16_u *)(v22 + (v19 << 1) - 2) = v38;
                } else {
                    v39 = *(uint16_u *)(v25 + 2);
                    *(uint16_u *)(v22 + (v19 << 1) - 2) = v39;
                }
            }
        L_b29:
            if (*(uint8_t *)&local_58[23] == 0 || v18 >= (int32_t)v2->f0x1d4_32) goto continue_14532c684;
            v40 = v19 << 1;
            v41 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_78[24] + 456) + v40 + 1);
            if (v41 != 0) {
                *(uint8_t *)(v22 + v40 + 1) = v41;
            }
        continue_14532c684:
            v18 = v18 + 1;
            v19 = v19 + 3;
        } while (v18 < (int32_t)v24->f0x58_32);
    }
    v42 = a1->f0x154_32;
    if (v42 != 0) {
        v43 = (void *)a1->f0x158_64;
        v44 = (void *)a1->f0x1c8_64;
        v45 = ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4);
        v46 = 0;
        do {
            v47 = v43 + v46;
            *(uint16_u *)(v47 + 18) = *(uint16_u *)(v44 + (uint64_t)(uint32_t)*(int16_u *)(v47 + 14) * 6);
            v46 = v46 + 24;
        } while (v45 != v46);
    }
    v48 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v48 == 0), 1)) {
        return;
    }
    v49 = (uint64_t)v48 << 6;
    __chkstk();
    v50 = (uint64_t)local_78 - v49;
    sub_1405e9df0(v50, v48, a1->f0x1e8_64, v48);
    a1->f0x1e4_32 = 0;
    do {
        v51 = *(uint16_u *)(v50 + 30);
        if (v51 < 0 || v51 >= (int32_t)a1->f0x1c4_32) goto continue_b62;
        v52 = (struct s_14532c460_0 *)a1->f0x4a0_64;
        v53 = *(uint16_u *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)v51 * 6);
        if (v53 < *(uint16_u *)((v52 == NULL ? (uint64_t)a1 : (uint64_t)v52) + 468) && (uint16_t)v51 == *(uint16_u *)(a1->f0x1d8_64 + (uint64_t)v53 * 10 + 6)) {
            sub_144e2c210(a1, v50);
        }
    continue_b62:
        v50 = v50 + 64;
        v49 = v49 - 64;
    } while (v49 != 0);
    return;
}

void sub_14532c950(struct s_14532c950_0 *a1, uint64_t a2, struct s_14532c950_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_14532c950_2 *v1;
    struct s_14532c950_0 *v2, *v3, *v5, *v16, *v21, *v28;
    uint8_t v4;
    uint32_t v6, v20, v27, v29;
    struct s_14532c950_33 *v7, *v19, *v26;
    struct s_1400746e0_0 *v8;
    struct s_14532c950_34 *v9;
    void *v10, *v14, *v23, *v24, *v30, *v31, *v32, *v39, *v41;
    uint16_t v11, v17, v33, v36;
    int32_t v12, v38;
    uint64_t v13, v15, v18, v22, v25, v37, v40, v44, v46, v49;
    struct s_14532c950_39 *v34;
    struct s_14532c950_44 *v35;
    struct s_14532c950_41 *v42;
    uint16_t v43;
    v256_t v45, v47, v48, v52, v53, v54, v55, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75;
    uint128_t v50, v51, v56, v58, v59, v76, v77;
    uint8_t local_bc[12];
    uint32_t local_ac;

    *(uint64_u *)&local_bc[4] = a2;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_14532c950_2 *)a3->f0x4a0_64;
        if (__builtin_expect(!!(*(uint32_u *)((v1 == NULL ? (uint64_t)a3 : (uint64_t)v1) + 324) == 0), 1)) {
            v2 = (struct s_14532c950_0 *)a1->f0x4a0_64;
            v3 = v2 == NULL ? a1 : v2;
            v4 = v3->f0x144_32 != 0;
        } else {
            v4 = 1;
            v2 = (struct s_14532c950_0 *)a1->f0x4a0_64;
        }
    } else {
        v2 = (struct s_14532c950_0 *)a1->f0x4a0_64;
        v5 = v2 == NULL ? a1 : v2;
        v4 = v5->f0x144_32 != 0;
    }
    *(uint8_t *)(*(uint64_u *)&local_bc[4] + 66) = v4;
    if (v2 != NULL) {
        v6 = 0;
        *(uint32_u *)(*(uint64_u *)&local_bc[4] + 92) = v6;
        return;
    }
    v7 = (struct s_14532c950_33 *)a1->f0x100_64;
    v8 = (struct s_1400746e0_0 *)v7->f0x1a0_64;
    if (__builtin_expect(!!((v7->f0x1bb_8 & 8) != 0), 1)) {
        v9 = (struct s_14532c950_34 *)v7->f0x1a8_64;
        v10 = *(ptr_u *)(v9->f0x18_64 + 24);
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v11 = v9->f0x34_16;
            if (v11 < 1) {
                v8 = NULL;
                v12 = 1140;
                goto L_b17;
            }
            v12 = 1140;
            v13 = *(uint64_u *)&local_bc[4] + 80;
            v14 = v10 + 64;
            v15 = v11;
            v8 = NULL;
            goto L_b38;
        }
        v8 = NULL;
        v12 = *(uint32_u *)(v7->f0x178_64 + 468);
    } else if (v8 == NULL) {
        v16 = (struct s_14532c950_0 *)a1->f0x468_64;
        if (v16 != NULL) {
            v8 = *(ptr_u *)(v16->f0x100_64 + 416);
        } else {
            v8 = NULL;
        }
        v9 = (struct s_14532c950_34 *)v7->f0x1a8_64;
        v12 = 1140;
        v10 = *(ptr_u *)(v9->f0x18_64 + 24);
    } else {
        v9 = (struct s_14532c950_34 *)v7->f0x1a8_64;
        v10 = *(ptr_u *)(v9->f0x18_64 + 24);
        v12 = *(uint32_u *)(v7->f0x178_64 + 468);
    }
    v17 = v9->f0x34_16;
    if (v17 >= 1) {
        v13 = *(uint64_u *)&local_bc[4] + 80;
        if (v8 != NULL) {
            v18 = 0;
            for (;;) {
                v19 = (struct s_14532c950_33 *)a1->f0x100_64;
                if (__builtin_expect(!!(v19->f0x155_8 == 3), 0)) {
                    v20 = *(uint32_u *)(*(uint64_u *)(v19->f0x1a8_64 + 32) + v18 * 112 + 8);
                    *(uint32_u *)local_bc = 0;
                    if (__builtin_expect(!!(v19->f0x1a0_64 == 0), 0)) {
                        v21 = (struct s_14532c950_0 *)a1->f0x468_64;
                        if (v21 == NULL) {
                            v21 = (struct s_14532c950_0 *)a1->f0x4a0_64;
                        }
                        v19 = (struct s_14532c950_33 *)v21->f0x100_64;
                    }
                    sub_14006feb0(v19->f0x178_64, v20, local_bc);
                    v22 = *(uint32_u *)local_bc;
                } else {
                    v22 = (uint32_t)*(int16_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_bc[4] + 32) + v18 * 112 + 16);
                }
                if ((int32_t)v22 >= v12) goto continue_b16;
                if ((uint32_t)v22 == -1) goto continue_b16;
                v23 = *(ptr_u *)*(uint64_u *)v13;
                do {
                    v24 = v23 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
                    v22 = sub_144da5a50(v8, (uint32_t)v22);
                } while ((uint32_t)v22 != -1);
            continue_b16:
                v18 = v18 + 1;
                if (v18 == (uint64_t)v17) goto L_b17;
            }
        }
        v14 = v10 + 64;
        v15 = v17;
    L_b38:
        v25 = 0;
        do {
            v26 = (struct s_14532c950_33 *)a1->f0x100_64;
            if (v26->f0x155_8 == 3) {
                v27 = *(uint32_u *)(*(uint64_u *)(v26->f0x1a8_64 + 32) + v25 * 112 + 8);
                *(uint32_u *)local_bc = 0;
                if (v26->f0x1a0_64 == 0) {
                    v28 = (struct s_14532c950_0 *)a1->f0x468_64;
                    if (v28 == NULL) {
                        v28 = (struct s_14532c950_0 *)a1->f0x4a0_64;
                    }
                    v26 = (struct s_14532c950_33 *)v28->f0x100_64;
                }
                sub_14006feb0(v26->f0x178_64, v27, local_bc);
                v29 = *(uint32_u *)local_bc;
            } else {
                v29 = *(int16_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_bc[4] + 32) + v25 * 112 + 16);
            }
            if ((int32_t)v29 >= v12 || v29 == -1) goto continue_b45;
            v30 = *(ptr_u *)v14;
            v31 = *(ptr_u *)*(uint64_u *)v13;
            do {
                v32 = v31 + ((uint64_t)(v29 >> 5) << 2);
                *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
                v33 = *(uint16_u *)(v30 + ((int64_t)(int32_t)v29 << 1));
                v29 = v33;
            } while (v33 != -1);
        continue_b45:
            v25 = v25 + 1;
        } while (v25 != v15);
    }
L_b17:
    v34 = (struct s_14532c950_39 *)a1->f0x488_64;
    if (__builtin_expect(!!(((v34 == NULL) | (v8 == NULL) | ((*(uint8_t *)(a1->f0x100_64 + 443) & 8) >> 3)) == 0), 0)) {
        for (;;) {
            v35 = *(ptr_u *)(v34->f0x100_64 + 424);
            v36 = v35->f0x34_16;
            if (v36 >= 1) {
                v37 = 0;
                do {
                    if ((uint8_t)sub_1400746e0(v8, *(uint32_u *)(v35->f0x20_64 + v37 * 112 + 8), &local_ac) == 0) goto continue_14532ccb8;
                    v38 = local_ac;
                    if (v38 >= v12) goto continue_14532ccb8;
                    if (v38 == -1) goto continue_14532ccb8;
                    v39 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&local_bc[4] + 80);
                    v40 = (uint32_t)v38;
                    do {
                        v41 = v39 + ((uint64_t)((uint32_t)v40 >> 5) << 2);
                        *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)1 << ((uint8_t)v40 & 0x1f));
                        v40 = sub_144da5a50(v8, (uint32_t)v40);
                    } while ((uint32_t)v40 != -1);
                continue_14532ccb8:
                    v37 = v37 + 1;
                } while (v37 != (uint64_t)v36);
            }
            v34 = (struct s_14532c950_39 *)v34->f0x478_64;
            if (v34 == NULL) break;
        }
    }
    v42 = *(ptr_u *)(*(uint64_u *)&local_bc[4] + 80);
    v43 = v42->f0x8_16;
    if (v43 == 0) {
        v6 = 0;
    } else {
        v44 = v42->f0x0_64;
        v45 = concat256_128(ymm5h, xmm5);
        v46 = (uint32_t)((uint64_t)v43 + 7) & 0xfffffff8;
        v47 = zext256_64((uint64_t)v43 - 1);
        v48 = xor256(v_shuffle64x4(v47, v47, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v49 = 0;
        v50 = 0;
        v51 = 0;
        do {
            v52 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
            v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
            v54 = v_shuffle64x4(v53, v53, 0, 2, 1, 3);
            v55 = xor256(v54, v_eq32x8(v45, v45));
            v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v44,   v49,   trunc128_256(v57),   extract128_256(v57, 128),   &v58,   &v59);
            v49 = v49 + 8;
            v60 = concat256_128(v58, v59);
            v61 = and256(v60, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v62 = and256(v_lshr16x16(v60, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v63 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v62, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v62))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v61, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v61))));
            v64 = v_shuffle32x8(v63, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v65 = v_shuffle32x8(v63, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v66 = or256(v_subsatu8x32(v64, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v64));
            v67 = v_add16x16(and256(v66, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v66, 8));
            v68 = v_add32x8(and256(v67, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v67, 16));
            v69 = or256(v_subsatu8x32(v65, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v65));
            v70 = v_add16x16(and256(v69, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v69, 8));
            v71 = v_add32x8(and256(v70, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v70, 16));
            v72 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v68, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v68, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v71, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v71, 32))));
            v73 = concat256_128(v51, v50);
            v74 = v_add32x8(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v73);
            v50 = trunc128_256(v74);
            v51 = extract128_256(v74, 128);
        } while (v46 != v49);
        v75 = v_select32x8(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v73, v74);
        v76 = v_add32x4(v_shuffle32x4(extract128_256(v75, 128), trunc128_256(v75), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v75, 128), trunc128_256(v75), 1, 3, 5, 7));
        v77 = v_add32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v6 = v_add32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    }
    *(uint32_u *)(*(uint64_u *)&local_bc[4] + 92) = v6;
    return;
}

void sub_14532cec0(struct s_14532cec0_0 *a1, struct s_14532d650_1 *a2, struct s_14532cec0_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v10, v14, v17, v18, v20, v22, v33, v37, v38, v41, v42, v43, v45, v49, v51, v54, v64,
        v65;
    uint64_t v2, v3, v5, v6, v7, v8, v11, v12, v13, v15, v16, v21, v23, v25, v34, v35, v36, v39, v40,
        v46, v47, v50, v53, v57, v58, v61, v62;
    void *v9, *v19, *v44, *v48, *v55, *v56, *v59;
    struct s_14532cec0_36 *v24;
    uint128_t v26, v27;
    int32_t v28, v31, v63;
    v256_t v29, v30;
    struct s_14532cec0_34 *v32;
    struct s_14532cec0_35 *v52;
    uint16_t v60;
    uint16_t v66;
    uint8_t local_158[128];
    uint8_t local_d8[152];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint8_t *)&local_d8[151] = a4;
    if (a3 == NULL) {
        sub_14532d650(a1, a2); return;
    }
    v1 = a3->f0x1f4_32;
    if (v1 == 0) {
        sub_14532d650(a1, a2); return;
    }
    v2 = ((uint64_t)v1 * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_158 - v2;
    *(uint32_u *)&local_d8[144] = v1;
    sub_1405e9e40(v3, v1, (void *)a3 + 504, v1);
    v4 = a3->f0x1c4_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v3;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = ((uint64_t)v4 * 6 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = v3 - v8;
        v6 = v5;
        v7 = v4;
    }
    v9 = (void *)a3->f0x1c8_64;
    *(uint64_u *)&local_d8[96] = v6;
    *(uint64_u *)&local_d8[88] = v4;
    sub_1405e9e60(v6, v4, v9, v7);
    v10 = a3->f0x144_32;
    *(uint64_u *)&local_d8[128] = v10;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = *(uint64_u *)&local_d8[128];
        v12 = v11 << 5;
        __chkstk();
        v5 = v5 - v12;
        v13 = v5;
        v14 = v11;
    } else {
        v13 = 0;
        v14 = 0;
    }
    v15 = v5 - 32;
    sub_1405e9e80(v13, *(uint64_u *)&local_d8[128], a3->f0x148_64, v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = a1->f0x4f4_64;
    *(uint64_u *)&local_d8[120] = v1;
    *(uint64_u *)&local_d8[64] = v16;
    if (__builtin_expect(!!((void *)a3 != a1 && a1->f0x4a0_64 == 0), 0)) {
        v17 = a3->f0x1e4_32;
        v18 = a1->f0x1e4_32;
        if (__builtin_expect(!!(v18 < v17), 0)) {
            if (__builtin_expect(!!(a1->f0x1e0_32 < v17), 0)) {
                v19 = (void *)sub_144d9c140(16, (uint64_t)v17 << 6);
                v20 = a1->f0x1e4_32;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    memcpy(v19, a1->f0x1e8_64, (uint64_t)v20 << 6);
                }
                v21 = a1->f0x1e8_64;
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    sub_144d9c130(v21);
                }
                a1->f0x1e8_64 = (uint64_t)v19;
                a1->f0x1e0_32 = v17;
                v22 = a1->f0x1e4_32;
            } else {
                v22 = v18;
                v19 = (void *)a1->f0x1e8_64;
            }
            if (v22 != v17) {
                v23 = (uint64_t)v22 << 6;
                v24 = v19 + v23;
                v25 = ((uint64_t)v17 << 6) - v23;
                do {
                    if (v24 != NULL) {
                        *(uint64_u *)v24 = 0;
                        *(uint64_u *)((void *)v24 + 8) = 0x3f80000000000000;
                        *(v256_u *)((void *)v24 + 16) = v256(0, 0, 0, 0);
                        v24->f0x1c_32 = 0xffff0502;
                        v24->f0x30_32 = 0;
                        v24->f0x34_16 = 0;
                    }
                    v24 = (void *)v24 + 64;
                    v25 = v25 - 64;
                } while (v25 != 0);
            }
        }
        a1->f0x1e4_32 = v17;
        sub_1405e9df0(a1->f0x1e8_64, v17, a3->f0x1e8_64, a3->f0x1e4_32);
    }
    sub_14532d530();
    sub_14532d650(a1, a2);
    if (*(uint8_t *)&local_d8[151] != 0) {
        a1->f0x4f4_64 = 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14532d4c0)(  &v26,   &v27);
    v28 = a1->f0x1f4_32;
    *(ptr_u *)&local_d8[136] = a1;
    v29 = concat256_128(v26, v27);
    v30 = v_eq32x8(v29, v29);
    *(v256_u *)&local_d8[32] = v30;
    *(v256_u *)local_d8 = v30;
    *(v256_u *)&local_158[96] = v30;
    *(v256_u *)&local_158[64] = v30;
    *(v256_u *)&local_158[32] = v30;
    *(v256_u *)local_158 = v30;
    *(uint64_u *)&local_d8[72] = v28;
    v31 = *(uint32_u *)&local_d8[144];
    if (v28 >= 1) {
        *(uint64_u *)&local_d8[80] = *(uint64_u *)&local_d8[136] + 504;
        *(uint64_u *)&local_d8[104] = v3;
        *(uint64_u *)&local_d8[112] = v13;
        v32 = *(ptr_u *)&local_d8[136];
        v33 = 0;
        v34 = 0;
        do {
            if ((int32_t)v33 >= v31) goto continue_b18;
            v35 = v33;
            v36 = *(uint64_u *)&local_d8[80] + v34 * 12;
            v37 = *(uint32_u *)(v36 + 8);
            v38 = v35;
            do {
                v39 = v38;
                v40 = v3 + v39 * 12;
                if (*(uint32_u *)(v40 + 8) != v37) goto continue_14532d2a4;
                v41 = *(uint32_u *)v40;
                if (v41 != *(uint32_u *)v36) goto continue_14532d2a4;
                v42 = *(uint32_u *)(v40 + 4);
                v43 = *(uint32_u *)(v36 + 4);
                v44 = (void *)v32->f0x1c8_64;
                v45 = v32->f0x1c4_32;
                v46 = v5 - 16;
                *(uint32_u *)v46 = v41;
                v47 = v5 - 24;
                *(uint32_u *)v47 = v42;
                *(uint32_u *)v15 = v43;
                sub_14532d430(v44, v45, *(uint64_u *)&local_d8[96], *(uint64_u *)&local_d8[88], __unset(stack_28), __unset(stack_30), __unset(stack_38));
                v48 = (void *)v32->f0x148_64;
                *(uint32_u *)v46 = v41;
                v49 = v32->f0x144_32;
                *(uint32_u *)v47 = v42;
                *(uint32_u *)v15 = v43;
                sub_14532d470(v48, v49, *(uint64_u *)&local_d8[112], *(uint64_u *)&local_d8[128], __unset(stack_28), __unset(stack_30), __unset(stack_38));
                if (*(uint8_t *)&local_d8[151] != 0) {
                    if ((*(uint32_u *)(local_d8 + ((uint64_t)(v38 >> 5) << 2) + 64) >> (v38 & 0x1f)) & 1) {
                        v50 = *(uint64_u *)&local_d8[136] + ((uint64_t)((uint32_t)v34 >> 5) << 2) + 1268;
                        *(uint32_u *)v50 = *(uint32_u *)v50 | ((uint32_t)1 << ((uint8_t)v34 & 0x1f));
                    }
                }
                v3 = *(uint64_u *)&local_d8[104];
                v31 = *(uint32_u *)&local_d8[144];
                *(uint32_u *)(local_d8 + ((int64_t)(int32_t)v38 << 2) - 128) = v34;
                v33 = v33 + (((v35 ^ v34) | (v39 ^ v34)) == 0);
                goto continue_b18;
            continue_14532d2a4:
                v51 = v38 + 1;
                v38 = v51;
            } while ((uint32_t)v31 != v38);
        continue_b18:
            v34 = v34 + 1;
        } while (v34 != *(uint64_u *)&local_d8[72]);
    }
    v52 = *(ptr_u *)&local_d8[136];
    v53 = *(uint64_u *)&local_d8[120];
    v54 = v52->f0x1e4_32;
    if (__builtin_expect(!!(v54 == 0 || v31 < 1), 0)) {
        return;
    }
    v55 = (void *)v52->f0x1e8_64;
    v56 = (void *)v52 + 504;
    v57 = v3 + 4;
    v58 = ((uint64_t)v54 << 6) + (uint64_t)v55;
    do {
        v59 = v55 + 30;
        v60 = *(uint16_u *)v59;
        if (v60 == -1) goto continue_14532d220;
        v61 = v57;
        v62 = 0;
        do {
            v63 = *(uint32_u *)v61;
            v64 = v60 - v63;
            if (v60 < v63 || v60 >= (int32_t)(v63 + *(uint32_u *)(v61 - 4))) goto continue_14532d1eb;
            v65 = *(uint32_u *)(local_d8 + (v62 << 2) - 128);
            if (v65 == -1) {
                v66 = 0xffff;
            } else {
                v66 = v64 + *(uint32_u *)(v56 + (uint64_t)v65 * 12 + 4);
            }
            *(uint16_u *)v59 = v66;
        continue_14532d1eb:
            v62 = v62 + 1;
            v61 = v61 + 12;
        } while (v53 != v62);
    continue_14532d220:
        v55 = v55 + 64;
    } while ((uint64_t)v55 != v58);
    return;
}

void sub_14532d430(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (v3 >= 1) {
        if (__builtin_expect(!!(a4 != 0 && a2 != 0), 1)) {
            memcpy(a1 + (int64_t)v1 * 6, a3 + (int64_t)v2 * 6, ((uint64_t)(uint32_t)v3 << 1) + ((uint64_t)(uint32_t)v3 << 2)); return;
        }
    }
    return;
}

void sub_14532d470(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (__builtin_expect(!!(((a2 == 0) | (a4 == 0) | (v3 < 1)) == 0), 0)) {
        memcpy(a1 + ((int64_t)v1 << 5), a3 + ((int64_t)v2 << 5), (uint64_t)(uint32_t)v3 << 5); return;
    }
    return;
}

uint64_t sub_14532d4c0(void)
{
    struct s_14532d4c0_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x7d8_32;
    v1->f0x7d8_32 = v2 - 1;
    if (v2 == 1) {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 2016;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x13a8_64 = v5;
        *(uint64_u *)v4 = 0;
    }
    return (uint64_t)v1;
}

int32_t sub_14532d530(void)
{
    uint64_t v1, v9, v10, v13;
    uint32_t v2, v3, v4;
    struct s_14532d530_34 *v5;
    uint8_t v6, v8, v14;
    struct s_14532d530_35 *v7;
    struct s_14532d530_37 *v11;
    void *v12;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2008;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = v2;
        v4 = v3 + 1;
        *(uint32_u *)v1 = v4;
        return v4;
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (v6 == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v10 = *(uint64_u *)v9;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v10 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v11->f0x8_8;
        }
        *(uint64_u *)v9 = v10;
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint64_u *)&g_147c182a8;
        v14 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)(*(uint64_u *)v12 + 2016) = *(uint64_u *)v9;
        if (v14 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2016) = v10;
        v13 = *(uint64_u *)&g_147c182a8;
    }
    *(uint64_u *)v9 = v13;
    v3 = *(uint32_u *)v1;
    v4 = v3 + 1;
    *(uint32_u *)v1 = v4;
    return v4;
}

void sub_14532d650(struct s_14532d650_0 *a1, struct s_14532d650_1 *a2)
{
    void *v1, *v6, *v16;
    uint64_t v2, v3, v5, v7, v9, v15;
    uint8_t v4, v8;
    struct s_14532d650_32 *v10;
    struct s_14532d650_33 *v11;
    struct s_14532d650_34 *v12;
    struct s_14532d650_39 *v13;
    int32_t v14;
    uint32_t v17, v19;
    struct s_14532d650_36 *v18;
    uint8_t local_38[32];

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x20_64;
    *(uint32_u *)local_38 = 0xffffffff;
    *(uint16_u *)&local_38[4] = 0;
    v3 = sub_14532d980((v2 != 0) & (v1 != NULL), v1, v2, a2->f0x58_32, (a1->f0x51b_8 & 0x20) >> 5, (void *)a1 + 448, local_38);
    v4 = a1->f0x51b_8;
    a1->f0x51b_8 = (v4 & 0xdf) | ((uint8_t)v3 << 5);
    v5 = a2->f0x28_64;
    v6 = (void *)a2->f0x8_64;
    v7 = sub_14532d830((v6 != NULL) & (v5 != 0), v6, v5, a2->f0x5c_32, (v4 & 0x40) >> 6, (void *)a1 + 464);
    v8 = a1->f0x51b_8;
    a1->f0x51b_8 = (v8 & 0xbf) | ((uint8_t)v7 << 6);
    if (__builtin_expect(!!(a2->f0x42_8 == 1), 0)) {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0x3f80000000000000;
        *(uint128_t *)&local_38[16] = 0;
        v9 = sub_141a0e650(a2->f0x58_32, (__clobbered_rdx & 0xffffffffffffff00) | (v8 >> 7), (void *)a1 + 320, local_38);
        a1->f0x51b_8 = (a1->f0x51b_8 & 0x7f) | ((uint8_t)v9 << 7);
    }
    v10 = (struct s_14532d650_32 *)a1->f0x100_64;
    v11 = (struct s_14532d650_33 *)v10->f0x1a0_64;
    if (v11 == NULL) {
        v12 = (struct s_14532d650_34 *)a1->f0x468_64;
        if (v12 == NULL) {
            v12 = (struct s_14532d650_34 *)a1->f0x4a0_64;
            if (v12 == NULL) goto L_14532d7a9;
        }
        v11 = *(ptr_u *)(v12->f0x100_64 + 416);
        if (v11 != NULL) goto L_b5;
    L_14532d7a9:
        v13 = *(ptr_u *)(*(uint64_u *)(v10->f0x1a8_64 + 24) + 24);
        a1->f0x1f4_32 = 1;
        a1->f0x1f8_32 = v13->f0x6c_16;
        a1->f0x1fc_32 = 0;
        a1->f0x200_32 = v13->f0x68_32;
        return;
    }
L_b5:
    v14 = v11->f0x14_32;
    a1->f0x1f4_32 = v14;
    if (v14 < 1) {
        return;
    }
    v15 = 0;
    v16 = (void *)a1 + 512;
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)((void *)v11 + (v15 << 3) + 24);
        v15 = v15 + 1;
        v19 = v18->f0x6c_16;
        *(uint32_u *)(v16 - 8) = v19;
        *(uint32_u *)(v16 - 4) = v17;
        *(uint32_u *)v16 = v18->f0x68_32;
        if ((uint64_t)v14 == v15) {
            return;
        }
        v16 = v16 + 12;
        v17 = v17 + v19;
    }
}

int32_t sub_14532d830(uint8_t a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rdi;
    uint8_t v1;
    struct s_14532d830_32 *v2;
    uint32_t v3, v10, v14;
    uint64_t v4, v5, v6, v7, v8, v12, v15;
    void *v9, *v13;
    int32_t v11;

    v1 = a5;
    v2 = (struct s_14532d830_32 *)a6;
    v3 = (rdi & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        sub_14532db80(*(uint64_u *)a2, a3);
        *(uint64_u *)a2 = *(uint64_u *)a2 + a3;
        v2->f0x4_32 = 0;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v4 = v2->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = a4;
        v6 = sub_144f97130(mulhi_u64(v5, 10) == 0 ? v5 * 10 : 0xffffffffffffffff);
        if (__builtin_expect(!!(a4 != 0 && v6 != 0), 1)) {
            v7 = (v5 << 1) + (v5 << 3);
            v8 = 0;
            do {
                v9 = (void *)(v6 + v8);
                *(uint8_t *)(v9 + 8) = 0;
                *(uint64_u *)v9 = 0xffffffffffffffff;
                v8 = v8 + 10;
            } while (v7 != v8);
        }
        v2->f0x8_64 = v6;
        v2->f0x0_32 = a4;
        sub_14532db20();
        v10 = v2->f0x0_32;
        v3 = 0;
    } else {
        v11 = v2->f0x0_32;
        if (__builtin_expect(!!(((v11 >= a4) | v1) == 0), 0)) {
            *(uint128_u *)v2 = 0;
            v10 = 0;
            v3 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v10 = v11;
        }
    }
    v2->f0x4_32 = 0;
    if (__builtin_expect(!!(v10 >= (uint32_t)a4), 1)) {
        return v3;
    }
    v12 = (uint32_t)a4;
    v13 = (void *)sub_144d9c140(2, (v12 << 1) + (v12 << 3));
    v14 = v2->f0x4_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        memcpy(v13, v2->f0x8_64, ((uint64_t)v14 << 1) + ((uint64_t)v14 << 3));
    }
    v15 = v2->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v2->f0x8_64 = (uint64_t)v13;
    v2->f0x0_32 = a4;
    return v3;
}

int32_t sub_14532d980(uint8_t a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rdi;
    struct s_14532d980_34 *v1;
    int8_t v2;
    struct s_14532d980_33 *v3;
    uint32_t v4, v13, v15;
    uint64_t v5, v6, v7, v11, v14, v16, v17, v18;
    struct s_14532d980_32 *v8, *v10, *v12;
    void *v9, *v19;

    v1 = (struct s_14532d980_34 *)a7;
    v2 = a5;
    v3 = (struct s_14532d980_33 *)a6;
    v4 = (rdi & 0xffffffffffffff00) | v2;
    if (a1 != 0) {
        sub_14532db80(*(uint64_u *)a2, a3);
        *(uint64_u *)a2 = *(uint64_u *)a2 + a3;
        v3->f0x4_32 = 0;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v5 = v3->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = a4;
        v7 = v6 * 6;
        v8 = (struct s_14532d980_32 *)sub_144f97130(mulhi_u64(v6, 6) == 0 ? v7 : 0xffffffffffffffff);
        if (__builtin_expect(!!(a4 != 0 && v8 != NULL), 1)) {
            v9 = (void *)v8 + v7;
            v10 = v8;
            do {
                v10->f0x0_32 = 0xffffffff;
                v10->f0x4_16 = 0;
                v10 = (void *)v10 + 6;
            } while (v10 != v9);
        }
        v3->f0x8_64 = (uint64_t)v8;
        v3->f0x0_32 = a4;
        sub_14532db20();
        v4 = 0;
    } else if (v2 == 0 && (int32_t)v3->f0x0_32 < a4) {
        *(uint128_u *)v3 = 0;
        v4 = (rdi & 0xffffffffffffff00) | 1;
    }
    v3->f0x4_32 = 0;
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v3->f0x4_32 = a4;
        return v4;
    }
    if (__builtin_expect(!!(v3->f0x0_32 < (uint32_t)a4), 1)) {
        v11 = (uint32_t)a4;
        v12 = (struct s_14532d980_32 *)sub_144d9c140(2, (v11 << 1) + (v11 << 2));
        v13 = v3->f0x4_32;
        if (v13 != 0) {
            memcpy(v12, v3->f0x8_64, ((uint64_t)v13 << 1) + ((uint64_t)v13 << 2));
        }
        v14 = v3->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v3->f0x8_64 = (uint64_t)v12;
        v3->f0x0_32 = a4;
        v15 = v3->f0x4_32;
    } else {
        v15 = 0;
        v11 = (uint32_t)a4;
        v12 = (struct s_14532d980_32 *)v3->f0x8_64;
    }
    if (v15 != (uint32_t)a4) {
        v16 = v15;
        v17 = (v11 << 1) + (v11 << 2);
        v18 = (v16 << 1) + (v16 << 2);
        do {
            v19 = (void *)v12 + v18;
            *(uint16_u *)(v19 + 4) = v1->f0x4_16;
            *(uint32_u *)v19 = v1->f0x0_32;
            v18 = v18 + 6;
        } while (v17 != v18);
    }
    v3->f0x4_32 = a4;
    return v4;
}
