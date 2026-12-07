#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/system/system_14048d520.h"
#include "americas/src/sub_story/game/system/system_14048d560.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_14077c6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/peds/peds_143c91f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/text/text_14554ada0.h"

void sub_1409c31d0(struct s_1409c31d0_0 *a1)
{
    struct s_1409c31d0_32 *v1;
    uint32_t v2, v4;
    struct s_1409c32b0_0 *v3;
    struct s_140264ac0_0 *v5;
    uint8_t local_21;

    if (__builtin_expect(!!(a1->f0x42e8_8 == 1), 0)) {
        a1->f0x42e8_8 = 0;
    } else {
        a1->f0x42ed_8 = 0;
        sub_1409c32a0((void *)a1 + 2320);
        sub_1409c3560(a1, 0);
        v1 = (struct s_1409c31d0_32 *)a1->f0x0_64;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x9c_32;
        v3 = (struct s_1409c32b0_0 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                sub_1409c32b0(v3);
                sub_1409c3300(v3);
            }
            sub_1409c3360(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
            v4 = *(uint32_u *)(a1->f0x0_64 + 156);
        }
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(v4));
        local_21 = 1;
        sub_140264ac0(v5, 0x6f41f457, &local_21, 1);
    }
    return;
}

void sub_1409c32a0(struct s_1409c32a0_0 *a1)
{
    a1->f0x194_8 = 1;
    return;
}

void sub_1409c32b0(struct s_1409c32b0_0 *a1)
{
    struct s_14019c380_0 *v1;

    if (__builtin_expect(!!(a1->f0x1640_64 != 0), 0)) {
        return;
    }
    v1 = (struct s_14019c380_0 *)sub_144f97130(88);
    sub_1409c3400(v1);
    a1->f0x1640_64 = (uint64_t)v1;
    sub_14019c380(v1, a1); return;
}

void sub_1409c3300(struct s_1409c3300_0 *a1)
{
    struct s_1409c3350_0 *v1;

    if (__builtin_expect(!!(a1->f0x1648_64 != 0), 0)) {
        return;
    }
    v1 = (struct s_1409c3350_0 *)sub_144f97130(304);
    sub_1409c3480(v1);
    a1->f0x1648_64 = (uint64_t)v1;
    sub_1409c3350(v1, a1); return;
}

void sub_1409c3350(struct s_1409c3350_0 *a1, void *a2)
{
    a1->f0x120_64 = (uint64_t)a2;
    return;
}

uint64_t sub_1409c3360(struct s_1409c3360_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1409c33f0_0 *v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_19;

    if (a3 != 0) {
        v1 = sub_145126e40((void *)a1 + 8144);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return v1;
        }
    }
    v2 = (struct s_1409c33f0_0 *)a1->f0x1db8_64;
    v1 = sub_1409c33f0(v2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_143c91f70(v2, a2);
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return v1;
    }
    v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
    local_19 = 1;
    v1 = sub_140264ac0(v3, 0x54159f0, &local_19, 5);
    return v1;
}

int8_t sub_1409c33f0(struct s_1409c33f0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return a1->f0x1f9_8;
    }
    return 0;
}

struct s_1409c3400_0 *sub_1409c3400(struct s_1409c3400_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    sub_14540ab70((void *)a1 + 40);
    sub_14540ab70((void *)a1 + 44);
    a1->f0x30_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_16 = 0xffff;
    a1->f0x52_32 = 0;
    a1->f0x56_8 = 0;
    return a1;
}

struct s_1409c3480_0 *sub_1409c3480(struct s_1409c3480_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_16 = 32;
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_16 = 32;
    a1->f0x46_16 = 0;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0x20ffffffff;
    a1->f0x70_32 = 0;
    a1->f0x74_8 = 0;
    a1->f0xe8_16 = 0;
    a1->f0xe0_64 = 0;
    sub_14540ab70((void *)a1 + 234);
    sub_14540ab70((void *)a1 + 238);
    *(uint128_u *)((void *)a1 + 248) = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0x20ffffffff;
    a1->f0x118_32 = 0;
    a1->f0x11c_8 = 0;
    a1->f0x120_64 = 0;
    return a1;
}

void sub_1409c3560(struct s_1409c3560_0 *a1, uint32_t a2)
{
    uint64_t r13;
    uint32_t v1, v3, v4, v5, v8, v13, v16, v18, v19, v25, v26, v32, v33, v34, v35, v36, v39, v41, v44,
        v45, v49, v51, v52, v53, v58, v62, v64, v65, v69, v70, v71, v72, v75, v83, v86, v88, v89;
    struct s_1409c3560_33 *v2;
    uint64_t v6, v9, v10, v12, v14, v15, v17, v20, v27, v29, v40, v42, v43, v66, v67, v81, v84;
    struct s_1401ff310_0 *v7;
    struct s_1409c3560_34 *v11;
    uint8_t v21, v28, v30, v37, v50, v57, v63;
    int32_t v22;
    int64_t v23;
    struct s_14013fb30_0 *v24;
    bool v31;
    void *v38, *v46, *v47, *v48, *v54, *v55, *v56, *v59, *v60, *v61, *v73, *v76, *v87, *v90;
    uint128_t v68, v74;
    struct s_14048d520_1 *v77;
    struct s_1404864c0_0 *v78;
    struct s_1404864c0_0 *v79;
    struct s_1409c3560_36 *v80;
    struct s_14048d520_1 *v82;
    struct s_1409c4330_0 *v85;
    uint64_t local_e8;
    uint8_t local_d5;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[20];
    uint8_t local_b4[16];
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[36];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1409c3560_33 *)sub_144d9f7c0(v1);
    v3 = v2->f0x16f0_32;
    if (__builtin_expect(!!((uint8_t)sub_1409c4400(v3) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0 && v3 == 0xee717723), 1)) {
        return;
    }
    if (a1->f0x4280_32 == *(uint32_u *)&g_14abbef44 && a1->f0x4284_32 == v3) {
        return;
    }
    v4 = v2->f0x16f4_32;
    v5 = (r13 & 0xffffffffffffff00) | 1;
    if (a2 != 0 && v4 != 4) {
        if (v4 == 3 || v4 == 1) {
            v5 = (r13 & 0xffffffffffffff00) | (uint8_t)(1e-6f > v2->f0x166c_f32);
        } else {
            v5 = 0;
        }
    }
    v6 = sub_144e6ea40(v1);
    *(uint64_u *)&local_8c[4] = v6;
    v7 = (struct s_1401ff310_0 *)sub_144e6e9f0(v6);
    if ((uint8_t)sub_1401ff310(v7, 0xcd8e018a) == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_1402648b0(v7, 0xcd8e018a);
    }
    v9 = sub_1409c4aa0(a1->f0x0_64, v3);
    v10 = (uint32_t)v9;
    v11 = (struct s_1409c3560_34 *)a1->f0x180_64;
    *(uint32_u *)&local_8c[16] = v4;
    *(uint32_u *)&local_c8[16] = v8;
    *(uint32_u *)&local_8c[12] = v5;
    *(uint32_u *)&local_c8[12] = v9;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = sub_1450bd860(v11->f0x70_64, v11->f0xf7_8, (uint32_t)v9);
        if (v8 == (uint32_t)v9 && (uint8_t)v12 != 0) {
            *(uint32_u *)&local_b4[12] = 0;
            goto L_b13;
        }
    } else {
        v10 = __clobbered_r8;
    }
    v13 = v2->f0x174_32;
    if (__builtin_expect(!!((v13 >> 13) & 1), 0)) {
        v14 = sub_1409c4890(v2, (uint32_t)v9);
        *(uint32_u *)&local_b4[12] = (v14 & 0xffffffffffffff00) | 1;
    } else if ((v13 >> 12) & 1) {
        v15 = v13;
        *(uint32_u *)&local_b4[12] = (v15 & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)&local_b4[12] = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        sub_1409c49d0(v2, (uint32_t)v9, (v10 & 0xffffffffffffff00) | 1);
    }
L_b13:
    sub_1409c4ef0(a1, v3, &local_90, &local_a4, local_b4);
    *(uint64_u *)&local_8c[20] = 0xc303d231;
    v16 = (uint32_t)sub_1402648b0(v7, 0xc303d231);
    *(ptr_u *)&local_b4[4] = v7;
    *(uint64_u *)&local_8c[28] = 0x8d0239c3;
    v17 = sub_1402648b0(v7, 0x8d0239c3);
    v18 = local_a4;
    v19 = *(uint32_u *)local_b4;
    local_a0 = 0x3f00000000000000;
    local_98 = 0;
    v20 = sub_1409c4940(v2, &local_a0);
    v21 = *(uint8_t *)&local_b4[12];
    local_d5 = v20;
    if (v21 == 0) {
        if (((uint8_t)*(uint32_u *)&local_8c[12] | local_d5 | ((((uint32_t)v17 ^ v19) | (v16 ^ v18)) != 0)) != 1) {
            return;
        }
    }
    if (v3 == 0xe9576e31 || v3 == 0xabc9ce74) {
        sub_14013fb30(*(uint64_u *)&local_b4[4], local_d0, 0x780a7c02);
        if (__builtin_expect(!!(*(uint32_u *)local_d0 != 0), 1)) {
            v22 = v3;
        } else {
            sub_14013fb30(*(uint64_u *)&local_b4[4], local_8c, 0x8562fbde);
            if (*(uint32_u *)local_8c != 0) {
                v22 = v3;
            } else {
                if (v3 != 0xabc9ce74) {
                    local_e8 = (uint64_t)local_b4;
                    v23 = 0xd827c3db;
                    v22 = 0xd827c3db;
                } else {
                    local_e8 = (uint64_t)local_b4;
                    v23 = 0x9072a713;
                    v22 = 0x9072a713;
                }
                sub_1409c4ef0(a1, v23, &local_90, &local_a4, local_e8);
            }
        }
    } else {
        v22 = v3;
    }
    v24 = *(ptr_u *)&local_b4[4];
    v25 = *(uint32_u *)&local_c8[16];
    v26 = *(uint32_u *)&local_c8[12];
    v27 = sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156)) + 4076;
    v28 = atomic_or8(v27, 1);
    v29 = sub_1409c4810(a1->f0x414c_32, v2->f0x6e68_64);
    v30 = ((v2->f0x16fc_8 & 4) >> 2) | (uint8_t)v29;
    sub_1409c43e0(a1);
    v31 = v30 != 0;
    if (!v31) {
        sub_1409c4310(a1);
    }
    *(uint32_u *)local_d0 = v25;
    sub_1404b8950(v24, 0x28178869, local_d0, 0x8000);
    *(uint32_u *)local_d0 = v26;
    sub_1404b8950(v24, 0xcd8e018a, local_d0, 0x8000);
    local_d4 = 0;
    if (v22 < -294553821) {
        if (v22 == -1731387737) {
            local_d4 = 0x415c3ab1;
            v32 = 0x4000;
            goto L_b31;
        }
        if (__builtin_expect(!!(v22 == -1412837772), 0)) {
            local_d4 = 0xc7dd711f;
            v32 = 1;
            goto L_b31;
        }
        if (__builtin_expect(!!(v22 == -380146127), 0)) {
            local_d4 = 0xc7dd711f;
            v32 = 16;
            goto L_b31;
        }
    } else if (v22 == -294553821) {
        sub_14013fb30(v24, local_d0, 0x739c90e9);
        if (*(uint32_u *)local_d0 != 0x7da3e7b5) {
            v32 = 0;
            goto L_b31;
        }
        sub_14013fb30(v24, &local_d4, 0x7a354bc0);
        v32 = 0;
        goto L_b31;
    }
    v33 = local_a4;
    if (__builtin_expect(!!(v33 != 1), 0)) {
        if (v33 - 2 > 3) {
            v32 = 0;
        } else {
            v34 = *(uint32_u *)local_b4;
            if (__builtin_expect(!!(v34 != v33), 1)) {
                if (v34 != 1) {
                    v32 = 16;
                } else if (v33 != 2) {
                    if (__builtin_expect(!!(v33 != 3), 0)) {
                        if (v33 != 4) {
                            v24 = *(ptr_u *)&local_b4[4];
                            local_d4 = 0x6ca09976;
                            v32 = 16;
                        } else {
                            v24 = *(ptr_u *)&local_b4[4];
                            local_d4 = 0xf08805fb;
                            v32 = 16;
                        }
                    } else {
                        v24 = *(ptr_u *)&local_b4[4];
                        local_d4 = 0xce342863;
                        v32 = 16;
                    }
                } else {
                    local_d4 = 0x415c3ab1;
                    v32 = 16;
                }
            } else if (v33 != 2) {
                if (v33 != 4) {
                    if (__builtin_expect(!!(v33 != 3), 0)) {
                        local_d4 = 0x82628299;
                        v32 = 16;
                    } else {
                        local_d4 = 0xbe214517;
                        v32 = 16;
                    }
                } else {
                    local_d4 = 0x605a8c6a;
                    v32 = 16;
                }
            } else {
                local_d4 = 0x833e0fc9;
                v32 = 16;
            }
        }
    } else {
        v35 = *(uint32_u *)local_b4;
        if (__builtin_expect(!!(v35 != 1), 0)) {
            v36 = v35 - 2;
            if (v36 > 3) {
                v32 = 1;
            } else {
                switch ((uint64_t)v36) {
                case 0:
                    local_d4 = 0xcae21049;
                    v32 = 1;
                    break;
                case 1:
                    local_d4 = 0x4498b788;
                    v32 = 1;
                    break;
                case 2:
                    local_d4 = 0x1beed874;
                    v32 = 1;
                    break;
                case 3:
                    local_d4 = 0xbaedf287;
                    v32 = 1;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v37 = v2->f0x16fc_8;
            if ((v37 & 2) != 0) {
                v38 = (void *)v2 + 5296;
                sub_144e2c710(v38, sub_144ecfea0(v2));
                sub_144e2c790(v38, sub_144edcb10(v2));
            }
            local_d4 = 0x1e2729b9;
            if ((v37 & 8) != 0) {
                v32 = 1;
            } else {
                *(uint32_u *)local_d0 = (uint32_t)sub_1402648b0(v24, 0xad432bc2);
                sub_1404b8950(v24, 0x648cde51, local_d0, 0x8000);
                v32 = 1;
            }
        }
    }
L_b31:
    sub_1404b8950(v24, 0x739c90e9, &g_1465c48d8, 0x8000);
    sub_1404b8950(v24, 0x7a354bc0, &local_d4, 0x8000);
    *(uint32_u *)local_d0 = v32;
    sub_1404b8950(v24, 0x6e2a4a53, local_d0, 0x8000);
    *(uint32_u *)local_d0 = local_90;
    sub_1404b8950(v24, 0xac15dacc, local_d0, 0x8000);
    v39 = local_a4;
    v40 = *(uint64_u *)&local_8c[20];
    *(uint32_u *)local_d0 = v39;
    sub_1404b8950(v24, v40, local_d0, 0x8000);
    v41 = *(uint32_u *)local_b4;
    v42 = *(uint64_u *)&local_8c[28];
    *(uint32_u *)local_d0 = v41;
    sub_1404b8950(v24, v42, local_d0, 0x8000);
    if (__builtin_expect(!!(v22 != -294553821), 0)) {
        v43 = sub_144ed25d0(*(uint32_u *)(a1->f0x0_64 + 156));
        v44 = v39 - 2;
        if ((uint8_t)v43 != 0) {
            if (v44 > 3) {
                v45 = *(uint32_u *)&g_14aaf3f98;
                v46 = (void *)&g_14aaf3f9c;
                v47 = (void *)&g_14aaf3fa4;
                v48 = (void *)&g_14aaf3fa0;
            } else {
                switch ((uint64_t)v44) {
                case 0:
                    v45 = *(uint32_u *)&g_149e41bf8;
                    v46 = (void *)&g_149e41bfc;
                    v47 = (void *)&g_149e41c04;
                    v48 = (void *)&g_149e41c00;
                    break;
                case 1:
                    v45 = *(uint32_u *)&g_149e440a0;
                    v46 = (void *)&g_149e440a4;
                    v47 = (void *)&g_149e440ac;
                    v48 = (void *)&g_149e440a8;
                    break;
                case 2:
                    v45 = *(uint32_u *)&g_149e44138;
                    v46 = (void *)&g_149e4413c;
                    v47 = (void *)&g_149e44144;
                    v48 = (void *)&g_149e44140;
                    break;
                case 3:
                    v45 = *(uint32_u *)&g_1492dd208;
                    v46 = (void *)&g_1492dd20c;
                    v47 = (void *)&g_1492dd214;
                    v48 = (void *)&g_1492dd210;
                    break;
                default:
                    __unreachable();
                }
            }
            *(uint32_u *)local_d0 = v45;
            v49 = *(uint32_u *)v47;
            v50 = local_d5;
            v51 = *(uint32_u *)v48;
            *(uint32_u *)&local_d0[4] = *(uint32_u *)v46;
            *(uint32_u *)&local_c8[4] = v49;
            *(uint32_u *)local_c8 = v51;
            sub_14554ada0(v2, v50 != 0 ? (uint64_t)&local_a0 : (uint64_t)local_d0);
            v52 = v41 - 2;
            if (v52 > 3) {
                v53 = *(uint32_u *)&g_14aaf3f98;
                v54 = (void *)&g_14aaf3f9c;
                v55 = (void *)&g_14aaf3fa4;
                v56 = (void *)&g_14aaf3fa0;
            } else {
                switch ((uint64_t)v52) {
                case 0:
                    v53 = *(uint32_u *)&g_149e41bf8;
                    v54 = (void *)&g_149e41bfc;
                    v55 = (void *)&g_149e41c04;
                    v56 = (void *)&g_149e41c00;
                    break;
                case 1:
                    v53 = *(uint32_u *)&g_149e440a0;
                    v54 = (void *)&g_149e440a4;
                    v55 = (void *)&g_149e440ac;
                    v56 = (void *)&g_149e440a8;
                    break;
                case 2:
                    v53 = *(uint32_u *)&g_149e44138;
                    v54 = (void *)&g_149e4413c;
                    v55 = (void *)&g_149e44144;
                    v56 = (void *)&g_149e44140;
                    break;
                case 3:
                    v53 = *(uint32_u *)&g_1492dd208;
                    v54 = (void *)&g_1492dd20c;
                    v55 = (void *)&g_1492dd214;
                    v56 = (void *)&g_1492dd210;
                    break;
                default:
                    __unreachable();
                }
            }
            *(uint32_u *)local_d0 = v53;
            v57 = local_d5;
        } else {
            if (v44 < 4) {
                switch ((uint64_t)v44) {
                case 0:
                    v58 = *(uint32_u *)&g_14a954e40;
                    v59 = (void *)&g_14a954e44;
                    v60 = (void *)&g_14a954e4c;
                    v61 = (void *)&g_14a954e48;
                    break;
                case 1:
                    v58 = *(uint32_u *)&g_14a954e60;
                    v59 = (void *)&g_14a954e64;
                    v60 = (void *)&g_14a954e6c;
                    v61 = (void *)&g_14a954e68;
                    break;
                case 2:
                    v58 = *(uint32_u *)&g_14a954e50;
                    v59 = (void *)&g_14a954e54;
                    v60 = (void *)&g_14a954e5c;
                    v61 = (void *)&g_14a954e58;
                    break;
                case 3:
                    v58 = *(uint32_u *)&g_14a94ff78;
                    v59 = (void *)&g_14a94ff7c;
                    v60 = (void *)&g_14a94ff84;
                    v61 = (void *)&g_14a94ff80;
                    break;
                default:
                    __unreachable();
                }
            } else {
                v58 = *(uint32_u *)&g_14aaf3f98;
                v59 = (void *)&g_14aaf3f9c;
                v60 = (void *)&g_14aaf3fa4;
                v61 = (void *)&g_14aaf3fa0;
            }
            *(uint32_u *)local_d0 = v58;
            v62 = *(uint32_u *)v59;
            v63 = local_d5;
            v57 = v63;
            v64 = *(uint32_u *)v60;
            v65 = *(uint32_u *)v61;
            *(uint32_u *)&local_d0[4] = v62;
            *(uint32_u *)&local_c8[4] = v64;
            *(uint32_u *)local_c8 = v65;
            if (v63 == 0) {
                if ((void *)&v2->f0x1490_32 != local_d0) {
                    v2->f0x1490_32 = v58;
                    v2->f0x1494_32 = v62;
                    v2->f0x149c_32 = v64;
                    v2->f0x1498_32 = v65;
                }
                v66 = v2->f0x8_64;
                local_e8 = 0;
                v67 = (uint64_t)local_d0;
            } else {
                if ((void *)&v2->f0x1490_32 != &local_a0) {
                    v2->f0x1490_64 = local_a0;
                    v2->f0x1498_64 = local_98;
                }
                v66 = v2->f0x8_64;
                local_e8 = 0;
                v67 = (uint64_t)&local_a0;
            }
            v68 = sub_144e2d5a0(v67, v66 & 0xfffffffffffffff0, local_8c, 0, local_e8);
            v69 = v41 - 2;
            v2->f0x14a0_32 = v68;
            if (v69 < 4) {
                switch ((uint64_t)v69) {
                case 0:
                    v70 = *(uint32_u *)&g_14a954e40;
                    v54 = (void *)&g_14a954e44;
                    v55 = (void *)&g_14a954e4c;
                    v56 = (void *)&g_14a954e48;
                    break;
                case 1:
                    v70 = *(uint32_u *)&g_14a954e60;
                    v54 = (void *)&g_14a954e64;
                    v55 = (void *)&g_14a954e6c;
                    v56 = (void *)&g_14a954e68;
                    break;
                case 2:
                    v70 = *(uint32_u *)&g_14a954e50;
                    v54 = (void *)&g_14a954e54;
                    v55 = (void *)&g_14a954e5c;
                    v56 = (void *)&g_14a954e58;
                    break;
                case 3:
                    v70 = *(uint32_u *)&g_14a94ff78;
                    v54 = (void *)&g_14a94ff7c;
                    v55 = (void *)&g_14a94ff84;
                    v56 = (void *)&g_14a94ff80;
                    break;
                default:
                    __unreachable();
                }
            } else {
                v70 = *(uint32_u *)&g_14aaf3f98;
                v54 = (void *)&g_14aaf3f9c;
                v55 = (void *)&g_14aaf3fa4;
                v56 = (void *)&g_14aaf3fa0;
            }
            *(uint32_u *)local_d0 = v70;
        }
        v71 = *(uint32_u *)v55;
        v72 = *(uint32_u *)v56;
        v73 = (void *)v2 + 5296;
        *(uint32_u *)&local_d0[4] = *(uint32_u *)v54;
        *(uint32_u *)&local_c8[4] = v71;
        *(uint32_u *)local_c8 = v72;
        v74 = *(uint64_u *)(v57 != 0 ? (uint64_t)&local_a0 : (uint64_t)local_d0);
        local_68 = *(uint64_u *)(v57 == 0 ? (uint64_t)local_c8 : (uint64_t)&local_98);
        local_58 = v74;
        sub_145419180(v73, &local_58, &local_68);
    }
    v75 = *(uint32_u *)&local_8c[16];
    a1->f0xaa6_8 = 1;
    *(uint128_t *)((void *)a1 + 1984) = 0;
    *(uint128_u *)((void *)a1 + 1996) = 0;
    *(uint64_u *)((void *)a1 + 2012) = 5;
    *(uint64_u *)((void *)a1 + 2020) = 0;
    if (v75 != 0) {
        v76 = (void *)a1 + 1704;
        if (__builtin_expect(!!(a1->f0x6b8_64 != 0), 0)) {
            sub_14048d560(v76, *(uint64_u *)&local_8c[4]);
        }
        v77 = (struct s_14048d520_1 *)a1->f0x6b0_64;
        if (__builtin_expect(!!(v77 != NULL), 0)) {
            sub_14048d520(a1, v77, *(uint64_u *)&local_8c[4]);
        }
        sub_140998010(v76);
        sub_1409c48a0(a1);
        v78 = (struct s_1404864c0_0 *)a1->f0xf30_64;
        if (v78 != NULL) {
            sub_1409985b0(a1, v78);
            a1->f0xf30_64 = 0;
        }
    }
    sub_140997fe0(a1);
    v79 = (struct s_1404864c0_0 *)a1->f0xf38_64;
    if (__builtin_expect(!!(v79 != NULL), 0)) {
        sub_1409985b0(a1, v79);
        a1->f0xf38_64 = 0;
    }
    sub_140998010((void *)a1 + 9288);
    sub_140998240(a1);
    a1->f0x2568_16 = 0;
    if (!v31) {
        sub_14048d410(a1);
        if (a1->f0x414c_32 != 0) {
            v80 = (void *)a1 + 9760;
            v81 = 0;
            do {
                if (v80->f0x10_64 != 0) {
                    sub_14048d560(v80, *(uint64_u *)&local_8c[4]);
                }
                v82 = (struct s_14048d520_1 *)v80->f0x8_64;
                if (v82 != NULL) {
                    sub_14048d520(a1, v82, *(uint64_u *)&local_8c[4]);
                }
                sub_1409c4330(v80);
                v83 = a1->f0x414c_32;
                v81 = v81 + 1;
                v80 = (void *)v80 + 184;
            } while (v81 < v83);
            if (v83 != 0) {
                v84 = 0;
                v85 = (void *)a1 + 0x2ba0;
                v86 = v83;
                do {
                    if (*(uint8_t *)((void *)a1 + v84 + 0x2ff8) == 0) {
                        sub_1409c4330(v85);
                        v86 = a1->f0x414c_32;
                    }
                    v84 = v84 + 1;
                    v85 = (void *)v85 + 184;
                } while (v84 < v86);
                if (v86 != 0) {
                    v87 = (void *)a1 + 0x3f38;
                    v88 = 0;
                    do {
                        sub_140f5d370(v87, 0, v88);
                        v89 = v88 + 1;
                        v88 = v89;
                    } while (v88 < a1->f0x414c_32);
                }
            }
        }
        v90 = (void *)a1 + 0x3f38;
        sub_14046adc0(v90, 0);
        sub_14087b200(v90, a1->f0x0_64);
    }
    sub_140a00ca0(a1);
    sub_140bd3520(a1);
    sub_1402651e0(a1);
    sub_140fc8c50(a1);
    sub_140437dc0(a1);
    a1->f0x4284_32 = v22;
    a1->f0x4280_32 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_1409c4310(struct s_1409c4310_0 *a1)
{
    a1->f0x42c0_8 = 0;
    a1->f0x42c8_64 = 0;
    return;
}

int32_t sub_1409c4330(struct s_1409c4330_0 *a1)
{
    struct s_144d9c190_0 *v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 28) = 5;
    *(uint64_u *)((void *)a1 + 36) = 0;
    a1->f0x48_32 = 0xffffffff;
    sub_144ea5480((void *)a1 + 48);
    v1 = (struct s_144d9c190_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c180(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x38_64 = 0;
    }
    v2 = (struct s_140003c80_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140003c00(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        a1->f0x40_64 = 0;
    }
    sub_140003970((void *)a1 + 136);
    v3 = sub_1400039c0((void *)a1 + 96);
    a1->f0x54_32 = 0;
    return v3;
}

int32_t sub_1409c43e0(struct s_1409c43e0_0 *a1)
{
    a1->f0x42b4_8 = 0;
    a1->f0x42b6_8 = 0;
    a1->f0x42b8_64 = 0;
    return 0;
}

int8_t sub_1409c4400(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 == -294553821) {
        return v1;
    }
    if (a1 > -1080530880) {
        if (__builtin_expect(!!(a1 < -530524), 0)) {
            if (a1 < -668482597) {
                if (a1 > -776007226) {
                    if (a1 == -776007225) {
                        return v1;
                    }
                    if (a1 == -762290521) {
                        return v1;
                    }
                } else {
                    if (a1 == -905253302) {
                        return v1;
                    }
                    if (a1 == -1080530879) {
                        return v1;
                    }
                }
            } else if (a1 > -636265562) {
                if (a1 > -380146128) {
                    if (__builtin_expect(!!(a1 > -238447558), 0)) {
                        if (a1 == -238447557 || a1 == -73381814) {
                            return v1;
                        }
                        if (a1 == -33341454) {
                            return v1;
                        }
                    } else {
                        if (a1 == -380146127 || a1 == -366757440) {
                            return v1;
                        }
                        if (a1 == -323801600) {
                            return v1;
                        }
                    }
                } else if (a1 > -590717634) {
                    if (a1 == -590717633 || a1 == -558196114) {
                        return v1;
                    }
                    if (a1 == -439883041) {
                        return v1;
                    }
                } else {
                    if (a1 == -636265561) {
                        return v1;
                    }
                    if (a1 == -633298724) {
                        return v1;
                    }
                }
            } else if (a1 == -668482597) {
                return v1;
            }
        } else if (a1 > 145311487) {
            if (a1 > 1140525469) {
                if (a1 > 1396281152) {
                    if (__builtin_expect(!!(a1 > 1687431866), 0)) {
                        if (__builtin_expect(!!(a1 > 1823606943), 0)) {
                            if (a1 > 2009014103) {
                                if (a1 == 2009014104 || a1 == 2021882972 || a1 == 2053115016) {
                                    return v1;
                                }
                            } else {
                                if (a1 == 1823606944) {
                                    return v1;
                                }
                                if (a1 == 1921962887) {
                                    return v1;
                                }
                            }
                        } else if (a1 > 1762715184) {
                            if (a1 == 1762715185) {
                                return v1;
                            }
                            if (a1 == 1772316371) {
                                return v1;
                            }
                        } else {
                            if (a1 == 1687431867) {
                                return v1;
                            }
                            if (a1 == 1744198825) {
                                return v1;
                            }
                        }
                    } else {
                        if (a1 == 1619979220 || a1 == 1396281153) {
                            return v1;
                        }
                        if (a1 == 1524945618) {
                            return v1;
                        }
                    }
                } else {
                    if (a1 == 1140525470) {
                        return v1;
                    }
                    if (a1 == 1210581708) {
                        return v1;
                    }
                }
            } else if (a1 < 834330132) {
                if (a1 > 502040855) {
                    if (a1 > 522680682) {
                        if (a1 == 522680683 || a1 == 722171322) {
                            return v1;
                        }
                        if (a1 == 788591807) {
                            return v1;
                        }
                    } else {
                        if (a1 == 502040856) {
                            return v1;
                        }
                        if (a1 == 514412321) {
                            return v1;
                        }
                    }
                } else if (a1 > 206325607) {
                    if (a1 == 206325608 || a1 == 405893284) {
                        return v1;
                    }
                    if (a1 == 429657324) {
                        return v1;
                    }
                } else {
                    if (a1 == 145311488) {
                        return v1;
                    }
                    if (a1 == 147004056) {
                        return v1;
                    }
                }
            } else {
                if (a1 == 1039980451 || a1 == 834330132) {
                    return v1;
                }
                if (a1 == 898879241) {
                    return v1;
                }
            }
        } else {
            if (a1 == -530524 || a1 == 42851317) {
                return v1;
            }
            if (a1 == 121273477) {
                return v1;
            }
        }
    } else if (a1 > -1731387738) {
        if (__builtin_expect(!!(a1 < -1229224526), 1)) {
            if (a1 < -1370384421) {
                if (a1 < -1415276238) {
                    if (a1 == -1731387737 || a1 == -1458193758) {
                        return v1;
                    }
                    if (a1 == -1430762846) {
                        return v1;
                    }
                } else {
                    if (a1 == -1401977097 || a1 == -1415276238) {
                        return v1;
                    }
                    if (__builtin_expect(!!(a1 == -1412837772), 0)) {
                        return v1;
                    }
                }
            } else {
                if (a1 == -1299979036) {
                    return v1;
                }
                if (a1 == -1370384421) {
                    return v1;
                }
            }
        } else {
            if (a1 == -1115154469) {
                return v1;
            }
            if (a1 == -1229224526) {
                return v1;
            }
        }
    } else {
        if (a1 == -1871534317 || a1 == -2033587376) {
            return v1;
        }
        if (a1 == -1855028596) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_1409c4810(uint32_t a1, struct s_1409c4810_1 *a2)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint64_t v5, v6, v7;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a2->f0x44_32;
        v2 = (void *)a2->f0x48_64;
        v3 = a1 - 1;
        v4 = v3 < 4 ? v3 : 4;
        v5 = 0;
        for (;;) {
            v6 = sub_1451d3010((uint32_t)v5);
            v7 = sub_1409c4860(v1, v2, (uint32_t)v6);
            if ((uint8_t)v7 != 0) {
                return v7;
            }
            if (v4 == (uint32_t)v5) {
                return v7;
            }
            v5 = (uint32_t)(v5 + 1);
        }
    }
    return 0;
}

int8_t sub_1409c4860(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1409c4860_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL && v3->f0x30_32 == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1409c4890(struct s_1409c4890_0 *a1, uint32_t a2)
{
    return sub_14077c6a0(a1, a1->f0x14_32, a2, 0);
}

void sub_1409c48a0(struct s_1409c48a0_0 *a1)
{
    struct s_1409c48a0_32 *v1;
    uint32_t v2;
    struct s_1409c48a0_34 *v3;
    uint64_t v4;

    v1 = (struct s_1409c48a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x42e4_32 = 0;
    L_b7:
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) != 0), 0)) {
        a1->f0x42e4_32 = 0;
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        a1->f0x42e4_32 = 0;
        return;
    }
    v3 = (struct s_1409c48a0_34 *)a1->f0x6b8_64;
    if (v3 == NULL) {
        a1->f0x42e4_32 = 0;
        return;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        a1->f0x42e4_32 = 0;
        return;
    }
    if ((uint8_t)sub_140066b50(sub_144e6e9f0(v4), 0x18c337bda) != 0 && (int8_t)v3->f0x18e_8 <= -1) {
        if (a1->f0x42e4_32 != 0) {
            return;
        }
        a1->f0x42e4_32 = *(uint32_u *)&g_14abbef40;
        goto L_b7;
    }
    a1->f0x42e4_32 = 0;
    return;
}

int8_t sub_1409c4940(struct s_1409c4940_0 *a1, struct s_1409c4940_1 *a2)
{
    uint128_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    *(uint64_u *)local_28 = a1->f0x1678_64;
    *(uint64_u *)&local_28[8] = a1->f0x1680_64;
    v1 = sub_144e2d5a0(local_28, a1->f0x8_64 & 0xfffffffffffffff0, local_2c, 2, 0);
    if ((void *)&a1->f0x1678_64 != a2 && as_f32((uint32_t)v1) >= 0.0f) {
        a2->f0x0_64 = a1->f0x1678_64;
        a2->f0x8_64 = a1->f0x1680_64;
    }
    return as_f32((uint32_t)v1) >= 0.0f;
}

void sub_1409c49d0(struct s_1409c7720_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_28[16];

    if (__builtin_expect(!!(a2 == 4), 0)) {
        *(uint64_u *)&local_28[8] = 2;
        *(uint64_u *)local_28 = 0x3f000000bf800000;
        sub_1415bd7a0(a1, a3, local_28);
    } else {
        sub_1409c7720(a1);
        if (a2 == 0) {
            sub_1409c4a90(a1, a3, 0); return;
        }
        if (__builtin_expect(!!(a2 == 2), 0)) {
            sub_141586030(a1, a3, 0); return;
        }
        if (a2 == 3) {
            sub_140a00f00(a1, 3, a3, 0); return;
        }
        if (a2 == 1) {
            sub_141262550(a1, a3, 0); return;
        }
    }
    return;
}

uint64_t sub_1409c4a90(struct s_140a00f00_0 *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140a00f00)(a1, 0, a2, a3);
}

int32_t sub_1409c4aa0(struct s_1409c4aa0_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 > -1080530880), 0)) {
        if (__builtin_expect(!!(a2 < -530524), 1)) {
            if (a2 < -668482597) {
                if (__builtin_expect(!!(a2 > -776007226), 0)) {
                    if (a2 == -776007225) {
                        return 3;
                    }
                    if (a2 == -762290521) {
                        return 0;
                    }
                } else {
                    if (__builtin_expect(!!(a2 == -905253302), 1)) {
                        return 0;
                    }
                    if (a2 == -1080530879) {
                        return 0;
                    }
                }
            } else if (a2 > -636265562) {
                if (__builtin_expect(!!(a2 > -366757441), 1)) {
                    if (a2 > -238447558) {
                        if (a2 == -238447557) {
                            return 1;
                        }
                        if (a2 == -73381814) {
                            return 2;
                        }
                        if (a2 == -33341454) {
                            return 1;
                        }
                    } else {
                        if (a2 == -366757440) {
                            return 2;
                        }
                        if (a2 == -323801600) {
                            return 0;
                        }
                    }
                } else if (a2 > -590717634) {
                    if (a2 == -590717633) {
                        return 1;
                    }
                    if (a2 == -558196114) {
                        return 0;
                    }
                    if (__builtin_expect(!!(a2 == -439883041), 0)) {
                        return 2;
                    }
                } else {
                    if (a2 == -636265561) {
                        return 0;
                    }
                    if (a2 == -633298724) {
                        return 0;
                    }
                }
            } else if (a2 == -668482597) {
                return 0;
            }
        } else if (a2 > 121273476) {
            if (a2 > 1140525469) {
                if (a2 > 1212730860) {
                    if (a2 > 1687431866) {
                        if (__builtin_expect(!!(a2 > 1823606943), 1)) {
                            if (a2 > 2009014103) {
                                if (a2 == 2009014104 || a2 == 2053115016 || a2 == 2021882972) {
                                    return 1;
                                }
                            } else {
                                if (a2 == 1823606944) {
                                    return 1;
                                }
                                if (a2 == 1921962887) {
                                    return 0;
                                }
                            }
                        } else if (a2 > 1762715184) {
                            if (a2 == 1762715185) {
                                return 0;
                            }
                            if (a2 == 1772316371) {
                                return 1;
                            }
                        } else {
                            if (a2 == 1687431867) {
                                return 1;
                            }
                            if (a2 == 1744198825) {
                                return 2;
                            }
                        }
                    } else if (a2 < 1619979220) {
                        if (a2 == 1212730861) {
                            return 3;
                        }
                        if (a2 == 1396281153 || a2 == 1524945618) {
                            return 1;
                        }
                    } else if (a2 == 1619979220) {
                        return 0;
                    }
                } else {
                    if (a2 == 1140525470) {
                        return 1;
                    }
                    if (a2 == 1210581708) {
                        return 2;
                    }
                }
            } else if (a2 < 834330132) {
                if (__builtin_expect(!!(a2 > 429657323), 0)) {
                    if (a2 > 522680682) {
                        if (a2 == 522680683 || a2 == 722171322) {
                            return 0;
                        }
                        if (__builtin_expect(!!(a2 == 788591807), 0)) {
                            return 1;
                        }
                    } else {
                        if (a2 == 429657324) {
                            return 1;
                        }
                        if (a2 == 502040856) {
                            return 0;
                        }
                        if (a2 == 514412321) {
                            return 1;
                        }
                    }
                } else if (a2 > 147004055) {
                    if (__builtin_expect(!!(a2 == 147004056), 0)) {
                        return 1;
                    }
                    if (a2 == 206325608) {
                        return 2;
                    }
                    if (a2 == 405893284) {
                        return 0;
                    }
                } else {
                    if (a2 == 121273477) {
                        return 0;
                    }
                    if (a2 == 145311488) {
                        return 1;
                    }
                }
            } else {
                if (a2 == 1039980451 || a2 == 834330132) {
                    return 0;
                }
                if (a2 == 898879241) {
                    return 1;
                }
            }
        } else {
            if (a2 == -530524 || a2 == 25465920) {
                return 0;
            }
            if (a2 == 42851317) {
                return 2;
            }
        }
    } else if (a2 > -1458193759) {
        if (a2 < -1229224526) {
            if (!(a2 < -1370384421)) {
                if (__builtin_expect(!!(a2 < -1401977097), 0)) {
                    return 4;
                }
                if (a2 == -1370384421) {
                    return 2;
                }
            } else {
                    if (__builtin_expect(!!(a2 == -1415276238), 0)) {
                    if (a2 == -1458193758) {
                        return 2;
                    }
                    if (a2 == -1430762846) {
                        return 1;
                    }
                    if (a2 == -1415276238) {
                        return 0;
                    }
                } else if (a2 == -1401977097) {
                    return 0;
                }
            }
        } else {
            if (a2 == -1115154469) {
                return 0;
            }
            if (a2 == -1229224526) {
                return 1;
            }
        }
    } else {
        if (__builtin_expect(!!(a2 == -1871534317), 1)) {
            return 0;
        }
        if (a2 == -2033587376) {
            return 2;
        }
        if (a2 == -1855028596) {
            return 3;
        }
    }
    return sub_1402648b0(sub_144e6e9f0(sub_144e6ea40(a1->f0x9c_32)), 0xcd8e018a);
}

void sub_1409c4ef0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v39;
    uint32_t v2, v6, v7, v8, v11, v14, v15, v18, v19, v27, v28, v29, v30, v33, v34, v35, v36, v37, v40;
    uint64_t v3, v13, v17, v20;
    struct s_14027f120_0 *v4;
    uint128_t v5, v21, v22, v23, v26;
    struct s_1409c4ef0_32 *v9, *v10, *v38;
    struct s_1409c4ef0_33 *v12;
    struct s_1409c4ef0_34 *v16;
    float v24, v25, v31, v32;
    struct s_1409c56b0_1 *v41;
    uint8_t local_a0[16];
    uint8_t local_90[24];

    v1 = (void *)a5;
    if (__builtin_expect(!!(a2 > -1080530880), 0)) {
        if (__builtin_expect(!!(a2 < -530524), 0)) {
            if (a2 < -668482597) {
                if (a2 == -905253302) goto L_1409c55b1;
                if (__builtin_expect(!!(a2 == -1080530879), 0)) {
                    v2 = 4;
                    goto L_b93;
                }
                if (a2 != -762290521) goto L_1409c4ff1;
                v3 = 2;
                *(uint32_u *)a3 = v3;
                goto L_b156;
            }
            if (a2 <= -636265562) {
                if (a2 != -668482597) goto L_1409c4ff1;
                v3 = 2;
                *(uint32_u *)a3 = v3;
                goto L_b156;
            }
            if (a2 > -380146128) {
                if (a2 > -238447558) {
                    if (a2 == -238447557) goto L_1409c552e;
                    if (__builtin_expect(!!(a2 == -73381814), 0)) {
                        v2 = 3;
                        goto L_b93;
                    }
                    if (a2 != -33341454) goto L_1409c4ff1;
                } else {
                    if (a2 == -380146127) {
                        v4 = (struct s_14027f120_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156)));
                        *(uint32_u *)local_a0 = 0;
                        if (__builtin_expect(!!((uint8_t)sub_14027f120(v4, 0x3ef3d253, local_a0) != 0), 0)) {
                            v5 = *(uint32_u *)local_a0;
                        } else {
                            v5 = 0x3f800000;
                        }
                        *(uint32_u *)&local_90[12] = 5;
                        sub_1409c7a60(local_90, v5);
                        v6 = *(uint32_u *)&local_90[12];
                        v7 = v6 > 4 ? 5 : v6 + 1;
                        *(uint32_u *)a3 = v7;
                        v8 = v7;
                        goto L_b32;
                    }
                    if (a2 != -366757440) {
                        if (a2 != -323801600) goto L_1409c4ff1;
                        v2 = 4;
                        goto L_b93;
                    }
                }
            } else {
                if (a2 > -590717634) {
                    if (a2 == -590717633) {
                        v3 = 2;
                        *(uint32_u *)a3 = v3;
                        goto L_b156;
                    }
                    if (a2 == -558196114) {
                        v2 = 5;
                        goto L_b93;
                    }
                    if (a2 != -439883041) goto L_1409c4ff1;
                    goto L_1409c552e;
                }
                if (a2 != -636265561) {
                    if (a2 != -633298724) goto L_1409c4ff1;
                    v3 = 1;
                    *(uint32_u *)a3 = v3;
                    goto L_b5;
                }
            }
        } else {
            if (__builtin_expect(!!(a2 <= 145311487), 0)) {
                if (a2 != -530524) {
                    if (a2 == 42851317) goto L_1409c559c;
                    if (a2 != 121273477) goto L_1409c4ff1;
                    goto L_1409c552e;
                }
                v3 = 4;
                *(uint32_u *)a3 = v3;
                goto L_b154;
            }
            if (a2 > 1140525469) {
                if (a2 < 1619979220) {
                    if (a2 <= 1210581707) {
                        if (a2 != 1140525470) goto L_1409c4ff1;
                        v3 = 1;
                        *(uint32_u *)a3 = v3;
                        goto L_b5;
                    }
                    if (a2 == 1210581708) goto L_1409c55b1;
                    if (__builtin_expect(!!(a2 == 1396281153), 0)) {
                        v3 = 3;
                        goto L_b125;
                    }
                    if (a2 != 1524945618) goto L_1409c4ff1;
                    v2 = 4;
                    goto L_b93;
                }
                if (__builtin_expect(!!(a2 <= 1744198824), 0)) {
                    if (a2 == 1619979220) {
                        *(uint32_u *)a4 = 1;
                        *(uint32_u *)a3 = 1;
                        *(uint32_u *)v1 = 5;
                        return;
                    }
                    if (a2 != 1687431867) goto L_1409c4ff1;
                    v3 = 4;
                    *(uint32_u *)a3 = v3;
                    goto L_b154;
                }
                if (a2 <= 1762715184) {
                    if (a2 != 1744198825) goto L_1409c4ff1;
                    v3 = 1;
                    *(uint32_u *)a3 = v3;
                    goto L_b5;
                }
                if (a2 <= 1921962886) {
                    if (a2 == 1762715185) goto L_1409c552e;
                    if (a2 == 1772316371) {
                        v3 = 1;
                        *(uint32_u *)a3 = v3;
                        goto L_b5;
                    }
                    if (a2 != 1823606944) goto L_1409c4ff1;
                    v3 = 3;
                    goto L_b125;
                }
                if (a2 > 2021882971) {
                    if (a2 == 2021882972) goto L_1409c55b1;
                    if (a2 != 2053115016) goto L_1409c4ff1;
                    goto L_1409c559c;
                }
                if (a2 == 1921962887) {
                    v2 = 3;
                    goto L_b93;
                }
                if (a2 != 2009014104) goto L_1409c4ff1;
                v2 = 4;
                goto L_b93;
            }
            if (__builtin_expect(!!(a2 < 834330132), 1)) {
                if (a2 > 502040855) {
                    if (a2 > 522680682) {
                        if (a2 == 522680683) goto L_1409c55b1;
                        if (__builtin_expect(!!(a2 == 722171322), 1)) {
                            v2 = 3;
                            goto L_b93;
                        }
                        if (a2 != 788591807) goto L_1409c4ff1;
                        goto L_1409c552e;
                    }
                    if (a2 == 502040856) {
                        v3 = 3;
                        goto L_b125;
                    }
                    if (a2 != 514412321) goto L_1409c4ff1;
                    v2 = 3;
                    goto L_b93;
                }
                if (a2 <= 206325607) {
                    if (a2 == 145311488) goto L_1409c55b1;
                    if (a2 != 147004056) goto L_1409c4ff1;
                    v3 = 2;
                    *(uint32_u *)a3 = v3;
                    goto L_b156;
                }
                if (a2 == 206325608) {
                    v2 = 4;
                    goto L_b93;
                }
                if (a2 == 405893284) goto L_1409c559c;
                if (a2 != 429657324) goto L_1409c4ff1;
            } else if (a2 != 1039980451) {
                if (a2 == 834330132) {
                    v3 = 4;
                    *(uint32_u *)a3 = v3;
                    goto L_b154;
                }
                if (a2 != 898879241) goto L_1409c4ff1;
                v3 = 4;
                *(uint32_u *)a3 = v3;
                goto L_b154;
            }
        }
        v2 = 2;
        goto L_b93;
    }
    if (!(a2 > -1731387738)) {
        if (__builtin_expect(!!(a2 >= -1229224526), 0)) {
            v3 = 1;
            *(uint32_u *)a3 = v3;
            goto L_b5;
        }
        if (a2 == -2033587376) {
            v3 = 2;
            *(uint32_u *)a3 = v3;
            goto L_b156;
        }
        if (a2 != -1855028596) goto L_1409c4ff1;
    } else {
        if (a2 >= -1229224526) {
            if (a2 != -1115154469) {
                if (a2 != -1229224526) goto L_1409c4ff1;
                goto L_1409c559c;
            }
            v3 = 5;
            *(uint32_u *)a3 = v3;
            *(uint32_u *)a4 = v3;
            *(uint32_u *)v1 = v3;
            return;
        }
        if (a2 < -1370384421) {
            if (a2 >= -1415276238) {
                if (a2 == -1401977097) goto L_1409c559c;
                if (a2 == -1415276238) {
                    v3 = 3;
                    goto L_b125;
                }
                if (a2 != -1412837772) goto L_1409c4ff1;
                v3 = 1;
                *(uint32_u *)a3 = v3;
                goto L_b5;
            }
            if (a2 == -1731387737) {
                v9 = *(ptr_u *)a1;
                *(uint32_u *)a3 = (uint32_t)sub_1409c56b0(v9, sub_144d9f7c0(v9->f0x9c_32) + 5264);
                v3 = 1;
                *(uint32_u *)a4 = v3;
                *(uint32_u *)v1 = v3;
                return;
            }
            if (a2 == -1458193758) {
                v3 = 3;
                goto L_b125;
            }
            if (a2 != -1430762846) goto L_1409c4ff1;
            v2 = 3;
            goto L_b93;
        }
        if (__builtin_expect(!!(a2 == -2033587376), 0)) {
            if (a2 != -1370384421) goto L_1409c4ff1;
            v3 = 4;
            *(uint32_u *)a3 = v3;
            goto L_b154;
        }
    }
    v10 = *(ptr_u *)a1;
    v11 = v10->f0x9c_32;
    v12 = (struct s_1409c4ef0_33 *)sub_144d9f7c0(v11);
    v13 = v12->f0x1490_64;
    *(uint64_u *)local_90 = v13;
    v14 = v12->f0x1498_32;
    *(uint32_u *)&local_90[8] = v14;
    v15 = v12->f0x149c_32;
    *(uint32_u *)&local_90[12] = v15;
    v16 = (struct s_1409c4ef0_34 *)sub_144edcaf0(v12);
    v17 = v16->f0x0_64;
    *(uint64_u *)local_a0 = v17;
    v18 = v16->f0x8_32;
    *(uint32_u *)&local_a0[8] = v18;
    *(uint32_u *)&local_90[20] = v18;
    v19 = v16->f0xc_32;
    *(uint32_u *)&local_90[16] = v19;
    *(uint32_u *)&local_a0[12] = v19;
    v20 = sub_145238e40(v11);
    if (__builtin_expect(!!(v20 != 0), 1)) {
        v21 = *(uint128_t *)(v20 + 112);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32);
        if ((uint32_t)sub_1454198e0(local_90, v10) != 0) {
            v27 = v13;
            v28 = (uint32_t)(v13 >> 32);
            v29 = v15;
            v30 = v14;
        } else {
            v31 = as_f32((uint32_t)v26) + -1e-6f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v26, as_u32(v31), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v31)) {
                v27 = v13;
                v28 = (uint32_t)(v13 >> 32);
                v29 = v15;
                v30 = v14;
            } else {
                v27 = v26;
                v28 = 0x3f000000;
                v29 = 5;
                v30 = 2;
            }
        }
        *(uint32_u *)local_90 = v27;
        *(uint32_u *)&local_90[4] = v28;
        *(uint32_u *)&local_90[12] = v29;
        *(uint32_u *)&local_90[8] = v30;
        if ((uint32_t)sub_1454198e0(local_a0, *(uint64_u *)a1) == 0) {
            v32 = as_f32((uint32_t)v26) + -1e-6f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v26, as_u32(v32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v32)) {
                v26 = v17;
                v33 = (uint32_t)(v17 >> 32);
                v34 = *(uint32_u *)&local_90[16];
                v35 = *(uint32_u *)&local_90[20];
            } else {
                v33 = 0x3f000000;
                v34 = 5;
                v35 = 2;
            }
        } else {
            v26 = v17;
            v33 = (uint32_t)(v17 >> 32);
            v34 = *(uint32_u *)&local_90[16];
            v35 = *(uint32_u *)&local_90[20];
        }
        *(uint32_u *)local_a0 = v26;
        *(uint32_u *)&local_a0[4] = v33;
        *(uint32_u *)&local_a0[12] = v34;
        *(uint32_u *)&local_a0[8] = v35;
        v10 = *(ptr_u *)a1;
    }
    v36 = (uint32_t)sub_1409c56b0(v10, local_90);
    v37 = (uint32_t)sub_1409c56b0(*(uint64_u *)a1, local_a0);
    *(uint32_u *)a3 = v36;
    v8 = v37 > 2 ? v37 : 2;
L_b32:
    *(uint32_u *)v1 = v8;
    *(uint32_u *)a4 = v8;
    return;
L_b154:
    *(uint32_u *)v1 = v3;
    *(uint32_u *)a4 = v3;
    return;
L_1409c559c:
    *(uint32_u *)a3 = 1;
    *(uint32_u *)v1 = 2;
    *(uint32_u *)a4 = 1;
    return;
L_b125:
    *(uint32_u *)a3 = v3;
    *(uint32_u *)a4 = v3;
    *(uint32_u *)v1 = v3;
    return;
L_b5:
    *(uint32_u *)a4 = v3;
    *(uint32_u *)v1 = v3;
    return;
L_1409c552e:
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 1;
    *(uint32_u *)v1 = 3;
    return;
L_b156:
    *(uint32_u *)a4 = v3;
    *(uint32_u *)v1 = v3;
    return;
L_1409c4ff1:
    v38 = *(ptr_u *)a1;
    v39 = (void *)sub_144d9f7c0(v38->f0x9c_32);
    v40 = (uint32_t)sub_1409c56b0(v38, v39 + 5264);
    v41 = (struct s_1409c56b0_1 *)sub_144edcaf0(v39);
    v3 = sub_1409c56b0(*(uint64_u *)a1, v41);
    *(uint32_u *)a3 = v40;
    *(uint32_u *)v1 = v3;
    *(uint32_u *)a4 = v40;
    return;
L_b93:
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a4 = v2;
    *(uint32_u *)v1 = 1;
    return;
L_1409c55b1:
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 1;
    *(uint32_u *)v1 = 4;
    return;
}

int32_t sub_1409c56b0(struct s_144e2d5a0_1 *a1, struct s_1409c56b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = a2->f0xc_32;
    local_c = v1;
    if (__builtin_expect(!!(v1 == 5), 0)) {
        sub_144e2d5a0(a2, a1, &local_c, 1, 0);
        v2 = local_c;
    } else {
        v2 = v1;
    }
    return (uint32_t)(v2 - 1) < 4 ? (uint32_t)v2 + 1 : 1;
}
