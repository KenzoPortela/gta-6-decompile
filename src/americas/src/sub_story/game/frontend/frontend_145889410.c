#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145889410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/stats/stats_143b78770.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87b30.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87d10.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145889410(uint32_t a1)
{
    if (*(uint32_u *)&g_149979da4 <= a1) {
        return;
    }
    sub_145889540((void *)&g_149979db0 + (uint64_t)a1 * 4080); return;
}

void sub_145889440(struct s_145889440_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        sub_145889cc0((void *)a1 + 16, (void *)a1 + (uint64_t)v1 * 240 + 16, v1); return;
    }
    return;
}

uint128_t sub_145889460(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 + 3904;
    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_28);
    sub_144fa06a0(v1, &local_38);
    v2 = v_fsub32x4(local_28, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
}

void sub_1458894d0(struct s_1458894d0_0 *a1, uint32_t a2)
{
    if (a1->f0x4_32 <= a2) {
        return;
    }
    sub_145889bb0(a1, (void *)a1 + (uint64_t)a2 * 240 + 16); return;
}

int8_t sub_1458894f0(struct s_1458894f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5, *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (a1->f0xe8_64 == a2) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = (void *)a1 + 472;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v6 = v5 + 240;
            v4 = v4 + 1;
            if (*(uint64_u *)v5 == a2) break;
            v5 = v6;
        }
        v2 = v4 < v1;
    }
    return v2;
}

struct s_145889540_0 *sub_145889540(struct s_145889540_0 *a1)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12;
    void *v3, *v5;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v13;

    v1 = *(uint32_u *)&g_149979da4 - 1;
    v2 = v1 * 4080;
    v3 = (void *)&g_149979db0 + v2;
    if (__builtin_expect(!!(v3 != a1), 0)) {
        sub_143b87eb0(a1, v3);
        sub_141b94d20((void *)a1 + 3856, g_14997acc0 + v2);
        a1->f0xfe0_32 = *(uint32_u *)(g_14997ad90 + v2);
        a1->f0xfe4_32 = *(uint32_u *)(g_14997ad94 + v2);
        v1 = *(uint32_u *)&g_149979da4 - 1;
    }
    v4 = v1 * 4080;
    *(uint32_u *)&g_149979da4 = v1;
    v5 = (void *)&g_149979db0 + v4;
    v6 = v4 + (uint64_t)g_14997ad38;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)(g_14997ad30 + v4));
    }
    v8 = v4 + (uint64_t)g_14997ace8;
    *(uint64_u *)v6 = 0;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)(g_14997ace0 + v4));
    }
    *(uint64_u *)v8 = 0;
    v10 = v4 + (uint64_t)g_14997acd8;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        sub_1452e2b10(v11, *(uint16_u *)(g_14997acd0 + v4));
    }
    *(uint64_u *)v10 = 0;
    v12 = v4 + (uint64_t)g_14997acc8;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        sub_1452e2b10(v13, *(uint16_u *)(g_14997acc0 + v4));
    }
    *(uint64_u *)v12 = 0;
    sub_141b94b30(v5);
    return a1;
}

void sub_145889670(struct s_1458897b0_1 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    uint8_t local_1008[3856];
    uint8_t local_f8[216];

    __chkstk();
    if (*(uint32_u *)&g_149979da4 == *(uint32_u *)&g_149979da0) {
        return;
    }
    sub_1458897b0(local_1008, a1);
    v1 = *(uint32_u *)&g_149979da4;
    *(uint32_u *)&g_149979da4 = v1 + 1;
    v2 = (uint64_t)v1 * 4080;
    sub_145889840((void *)&g_149979db0 + v2, local_1008);
    sub_141b94c20(v2 + 0x14997acc0, local_f8);
    v3 = *(ptr_u *)&local_f8[120];
    *(uint64_u *)(g_14997ad90 + v2) = *(uint64_u *)&local_f8[208];
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_f8[112]);
    }
    *(uint64_u *)&local_f8[120] = 0;
    v4 = *(ptr_u *)&local_f8[40];
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_f8[32]);
    }
    *(uint64_u *)&local_f8[40] = 0;
    v5 = *(ptr_u *)&local_f8[24];
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_f8[16]);
    }
    *(uint64_u *)&local_f8[24] = 0;
    v6 = *(ptr_u *)&local_f8[8];
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)local_f8);
    }
    *(uint64_u *)&local_f8[8] = 0;
    sub_141b94b30(local_1008);
    return;
}

struct s_1458897b0_0 *sub_1458897b0(struct s_1458897b0_0 *a1, struct s_1458897b0_1 *a2)
{
    struct s_1458897b0_32 *v1;
    struct s_1458897b0_33 *v2;
    uint32_t local_1c;

    a1->f0x0_64 = 16;
    sub_141b94c20((void *)a1 + 3856, a2);
    a1->f0xfe0_32 = 0;
    a1->f0xfe4_32 = (uint32_t)sub_144fd53c0() + 1500;
    if (a2->f0x9c_32 == 1) {
        v1 = (struct s_1458897b0_32 *)a2->f0x8_64;
        if (v1 != NULL) {
            v2 = (struct s_1458897b0_33 *)sub_144ef6110(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1400f1800(v2->f0x128_32, &local_1c);
                a1->f0xfe0_32 = local_1c;
            }
        }
    }
    sub_141b94e70(a1, a2);
    return a1;
}

struct s_145889840_0 *sub_145889840(struct s_145889840_0 *a1, struct s_145889840_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v7;
    uint64_t v4;
    struct s_1450caf90_0 *v6;

    a1->f0x0_64 = 16;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1;
    }
    if (v1 > 16) {
        a1->f0x0_32 = v1;
    }
    v2 = (void *)a2 + 240;
    v3 = (void *)a1 + 240;
    v4 = (uint64_t)v1 * 240;
    do {
        v5 = v2 - 224;
        sub_141b94c20(v3 - 224, v5);
        v6 = *(ptr_u *)(v2 - 8);
        v7 = v3 - 8;
        *(ptr_u *)v7 = v6;
        if (v6 != NULL) {
            *(uint16_u *)(v3 - 16) = (uint16_t)sub_1450caf90(v6, v7);
        }
        *(uint32_u *)v3 = *(uint32_u *)v2;
        v2 = v2 + 240;
        v3 = v3 + 240;
        v4 = v4 - 240;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_145889900(struct s_145889900_0 *a1, struct s_145889900_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    struct s_1450caf90_0 *v3;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 240;
    sub_141b94c20(v2 + 16, a2);
    v3 = (struct s_1450caf90_0 *)a2->f0xd8_64;
    v4 = v2 + 232;
    *(ptr_u *)v4 = v3;
    if (v3 != NULL) {
        *(uint16_u *)(v2 + 224) = (uint16_t)sub_1450caf90(v3, v4);
    }
    *(uint32_u *)(v2 + 240) = a2->f0xe0_32;
    return;
}

void *sub_145889970(struct s_141b94730_0 *a1, struct s_141b94730_0 *a2)
{
    uint64_t v1;
    int8_t v2;
    void *v3;

    v1 = sub_141b94730(a1);
    v2 = (uint8_t)sub_141b94730(a2);
    if ((((uint8_t)v1 ^ 1) | v2) != 1) {
        return (void *)a1;
    }
    if (__builtin_expect(!!(((v2 ^ 1) | (uint8_t)v1) != 1), 0)) {
        a1 = (struct s_141b94730_0 *)a2;
    } else if (((uint8_t)v1 | v2) == 1) {
        v3 = (void *)a1 + 3856;
        a1 = sub_1458899e0(v3, (void *)a2 + 3856) != (uint64_t)v3 ? (struct s_141b94730_0 *)a2 : a1;
    }
    return (void *)a1;
}

void *sub_1458899e0(struct s_1458899e0_0 *a1, struct s_1458899e0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4;
    bool v5;

    v1 = (void *)a2 + 48;
    v2 = sub_145311e80((void *)a1 + 48);
    v3 = (uint8_t)sub_145311e80(v1);
    if ((((uint8_t)v2 ^ 1) | v3) != 1) {
        return (void *)a1;
    }
    if (__builtin_expect(!!(((v3 ^ 1) | (uint8_t)v2) != 1), 0)) {
        a1 = (struct s_1458899e0_0 *)a2;
    } else if (((uint8_t)v2 | v3) == 1) {
        v4 = (uint8_t)a1->f0x40_32 & 0x7f;
        v5 = ((uint8_t)a2->f0x40_32 & 0x7f) != 0;
        if (((v4 == 0) & v5) == 0) {
            a1 = (struct s_1458899e0_0 *)(v4 != 0 ? (v5 ? (uint64_t)a1 : (uint64_t)a2) : (uint64_t)a1);
        }
    }
    return (void *)a1;
}

int8_t sub_145889a60(struct s_145889a60_0 *a1, uint32_t a2, struct s_145889a60_2 *a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_145889a60_35 *v2;
    struct s_145889a60_34 *v3;
    bool v4;
    struct s_145889a60_32 *v6;
    struct s_145889a60_33 *v7;
    uint32_t v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_14154fd20(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = sub_14154fd20(a3);
        if ((uint8_t)v1 != 0) {
            if (((a3 == NULL) | (a1 == NULL)) != 0) {
                return 0;
            }
            v2 = (struct s_145889a60_35 *)sub_144edb7b0(a1->f0x9c_32);
            v3 = (struct s_145889a60_34 *)sub_144edb7b0(a3->f0x9c_32);
            if (((v3 == NULL) | (v2 == NULL)) != 0) {
                return 0;
            }
            v4 = v2->f0x1b80_64 == v3->f0x1b80_64;
            return v4;
        }
    }
    if (__builtin_expect(!!(a2 != a4), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a2 == 0) {
            return 1;
        }
        if (__builtin_expect(!!(a2 != 2 || ((a3 == NULL) | (a1 == NULL)) != 0), 0)) {
            return 0;
        }
        v5 = sub_144efb210(a1->f0x9c_32);
        v3 = (struct s_145889a60_34 *)sub_144efb210(a3->f0x9c_32);
        v4 = v5 == (uint64_t)v3;
        return v4;
    }
    if (__builtin_expect(!!(a1 == NULL || a3 == NULL), 0)) {
        return 0;
    }
    v6 = (struct s_145889a60_32 *)sub_144ef6110(a1->f0x9c_32);
    v7 = (struct s_145889a60_33 *)sub_144ef6110(a3->f0x9c_32);
    if (v6 == NULL || v7 == NULL) {
        return 0;
    }
    sub_1400f1800(v6->f0x128_32, &local_24);
    sub_1400f1800(v7->f0x128_32, &local_28);
    v8 = local_24;
    v4 = v8 == local_28;
    v3 = (struct s_145889a60_34 *)(uint64_t)v8;
    return v4;
}

void sub_145889bb0(struct s_145889bb0_0 *a1, struct s_145889bb0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v10, *v12, *v14;
    uint64_t v2;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v15;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x4_32 - 1;
    v3 = (void *)a1 + v2 * 240;
    v4 = v3 + 16;
    if (v4 != a2) {
        sub_144fdb1c0((void *)a2 + 208, *(uint64_u *)(v3 + 232));
        a2->f0xe0_32 = *(uint32_u *)(v3 + 240);
        sub_141b94d20(a2, v4);
        v2 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v2;
    v5 = v1 + v2 * 240;
    v6 = v5 + 216;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)(v5 + 208));
    }
    *(uint64_u *)v6 = 0;
    v8 = v5 + 120;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)(v5 + 112));
    }
    *(uint64_u *)v8 = 0;
    v10 = v5 + 40;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        sub_1452e2b10(v11, *(uint16_u *)(v5 + 32));
    }
    *(uint64_u *)v10 = 0;
    v12 = v5 + 24;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        sub_1452e2b10(v13, *(uint16_u *)(v5 + 16));
    }
    *(uint64_u *)v12 = 0;
    v14 = v5 + 8;
    v15 = *(ptr_u *)v14;
    if (v15 != NULL) {
        sub_1452e2b10(v15, *(uint16_u *)v5);
    }
    *(uint64_u *)v14 = 0;
    return;
}

void sub_145889cc0(struct s_145889cc0_0 *a1, struct s_145889cc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v21, v23, v29, v30, v37, v58, v62, v65;
    struct s_145889cc0_35 *v4;
    struct s_1450caf90_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    uint64_t v12, v59;
    struct s_145889cc0_36 *v13;
    void *v14, *v22, *v31, *v34, *v38, *v40, *v41, *v42, *v44, *v45, *v66, *v67;
    struct s_1450caf90_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_145889cc0_1 *v24, *v50, *v53, *v56, *v57;
    float v25, v26, v27, v28, v32, v36, v39, v43, v46, v47, v51, v52, v54, v55, v64, v75;
    struct s_145889cc0_37 *v33;
    struct s_145889cc0_38 *v35;
    struct s_145889cc0_0 *v48, *v49, *v60, *v61, *v71, *v72, *v82;
    struct s_1450caf90_0 *v63;
    struct s_144fdb1c0_1 *v68;
    struct s_141b94d20_0 *v69;
    struct s_141b94d20_1 *v70;
    struct s_144fdb1c0_1 *v73;
    struct s_141b94d20_1 *v74;
    uint32_t v76;
    struct s_1452e2b10_0 *v77;
    struct s_1452e2b10_0 *v78;
    struct s_1452e2b10_0 *v79;
    struct s_1452e2b10_0 *v80;
    struct s_1452e2b10_0 *v81;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[210];
    uint8_t local_60[12];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 7919), 0)) {
        local_150 = a3;
        local_148 = (uint64_t)a2;
        for (;;) {
            v2 = v1 / 480;
            if ((int64_t)local_150 < 1) {
                v3 = v1 / 240;
                v4 = (void *)a1 + v2 * 240 - 240;
                v5 = v2 + 1;
                do {
                    sub_141b94c20(local_138, v4);
                    v6 = (struct s_1450caf90_0 *)v4->f0xd8_64;
                    *(ptr_u *)local_60 = v6;
                    if (v6 != NULL) {
                        *(uint16_u *)&local_138[208] = (uint16_t)sub_1450caf90(v6, local_60);
                    }
                    *(uint32_u *)&local_60[8] = v4->f0xe0_32;
                    sub_143b87b30(a1, v5 - 2, v3, local_138);
                    v7 = *(ptr_u *)local_60;
                    if (v7 != NULL) {
                        sub_1452e2b10(v7, *(uint16_u *)&local_138[208]);
                    }
                    *(uint64_u *)local_60 = 0;
                    v8 = *(ptr_u *)&local_138[120];
                    if (v8 != NULL) {
                        sub_1452e2b10(v8, *(uint16_u *)&local_138[112]);
                    }
                    *(uint64_u *)&local_138[120] = 0;
                    v9 = *(ptr_u *)&local_138[40];
                    if (v9 != NULL) {
                        sub_1452e2b10(v9, *(uint16_u *)&local_138[32]);
                    }
                    *(uint64_u *)&local_138[40] = 0;
                    v10 = *(ptr_u *)&local_138[24];
                    if (v10 != NULL) {
                        sub_1452e2b10(v10, *(uint16_u *)&local_138[16]);
                    }
                    *(uint64_u *)&local_138[24] = 0;
                    v11 = *(ptr_u *)&local_138[8];
                    if (v11 != NULL) {
                        sub_1452e2b10(v11, *(uint16_u *)local_138);
                    }
                    v5 = v5 - 1;
                    v4 = (void *)v4 - 240;
                } while (v5 > 1);
                v12 = (uint64_t)a2 - (uint64_t)a1;
                if (v12 < 241) {
                    return;
                }
                v13 = (void *)a2 - 32;
                do {
                    v14 = (void *)v13 - 208;
                    sub_141b94c20(local_138, v14);
                    v15 = (struct s_1450caf90_0 *)v13->f0x8_64;
                    *(ptr_u *)local_60 = v15;
                    if (v15 != NULL) {
                        *(uint16_u *)&local_138[208] = (uint16_t)sub_1450caf90(v15, local_60);
                    }
                    *(uint32_u *)&local_60[8] = v13->f0x10_32;
                    if (v14 != a1) {
                        sub_144fdb1c0(v13, a1->f0xd8_64);
                    }
                    v13->f0x10_32 = a1->f0xe0_32;
                    sub_141b94d20(v14, a1);
                    v12 = v12 - 240;
                    sub_143b87b30(a1, 0, (v12 >> 4) * -1229782938247303441, local_138);
                    v16 = *(ptr_u *)local_60;
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        sub_1452e2b10(v16, *(uint16_u *)&local_138[208]);
                    }
                    *(uint64_u *)local_60 = 0;
                    v17 = *(ptr_u *)&local_138[120];
                    if (v17 != NULL) {
                        sub_1452e2b10(v17, *(uint16_u *)&local_138[112]);
                    }
                    *(uint64_u *)&local_138[120] = 0;
                    v18 = *(ptr_u *)&local_138[40];
                    if (v18 != NULL) {
                        sub_1452e2b10(v18, *(uint16_u *)&local_138[32]);
                    }
                    *(uint64_u *)&local_138[40] = 0;
                    v19 = *(ptr_u *)&local_138[24];
                    if (v19 != NULL) {
                        sub_1452e2b10(v19, *(uint16_u *)&local_138[16]);
                    }
                    *(uint64_u *)&local_138[24] = 0;
                    v20 = *(ptr_u *)&local_138[8];
                    if (v20 != NULL) {
                        sub_1452e2b10(v20, *(uint16_u *)local_138);
                    }
                    v13 = (void *)v13 - 240;
                } while (v12 > 240);
                return;
            }
            v21 = v2 * 240;
            v22 = (void *)a2 - 240;
            v23 = (uint64_t)v22 - (uint64_t)a1;
            v24 = (void *)a1 + v21;
            if (__builtin_expect(!!((int64_t)v23 < 9601), 0)) {
                v25 = v24->f0xe0_f32;
                if (a1->f0xe0_f32 > v25) {
                    sub_143b87d10(v24, a1);
                    v26 = v24->f0xe0_f32;
                } else {
                    v26 = v25;
                }
                if (!(v26 > *(float_u *)((void *)a2 - 16))) goto L_b39;
                sub_143b87d10(v22, v24);
                v27 = a1->f0xe0_f32;
                local_158 = (uint64_t)a1;
            } else {
                v28 = a1->f0xe0_f32;
                v29 = ((v23 >> 4) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
                v30 = v29 * 240;
                v31 = (void *)a1 + v30;
                v32 = *(float_u *)(v31 + 224);
                local_158 = (uint64_t)v31;
                if (v28 > v32) {
                    v33 = (struct s_145889cc0_37 *)local_158;
                    sub_143b87d10(v33, a1);
                    v32 = v33->f0xe0_f32;
                }
                v34 = (void *)a1 + v29 * 480;
                if (v32 > *(float_u *)(v34 + 224)) {
                    v35 = (struct s_145889cc0_38 *)local_158;
                    sub_143b87d10(v34, v35);
                    if (a1->f0xe0_f32 > v35->f0xe0_f32) {
                        sub_143b87d10(local_158, a1);
                    }
                }
                v36 = v24->f0xe0_f32;
                v37 = v29 * 0xffffffffffffff10;
                v38 = (void *)v24 + v37;
                v39 = *(float_u *)(v38 + 224);
                local_140 = (uint64_t)v38;
                if (v39 > v36) {
                    sub_143b87d10(v24, local_140);
                    v36 = v24->f0xe0_f32;
                }
                v40 = (void *)v24 + v30;
                if (v36 > *(float_u *)(v40 + 224)) {
                    sub_143b87d10(v40, v24);
                    if (*(float_u *)(local_140 + 224) > v24->f0xe0_f32) {
                        sub_143b87d10(v24, local_140);
                    }
                }
                v41 = v22 + v37;
                v42 = v41 + 224;
                v44 = v22 + v29 * 0xfffffffffffffe20;
                v43 = *(float_u *)v42;
                v45 = v44 + 224;
                if (*(float_u *)v45 > v43) {
                    sub_143b87d10(v41, v44);
                    v43 = *(float_u *)v42;
                }
                if (v43 > *(float_u *)((void *)a2 - 16)) {
                    sub_143b87d10(v22, v41);
                    if (*(float_u *)v45 > *(float_u *)v42) {
                        sub_143b87d10(v41, v44);
                    }
                }
                v46 = v24->f0xe0_f32;
                if (*(float_u *)(local_158 + 224) > v46) {
                    sub_143b87d10(v24, local_158);
                    v47 = v24->f0xe0_f32;
                } else {
                    v47 = v46;
                }
                if (!(v47 > *(float_u *)v42)) goto L_b39;
                sub_143b87d10(v41, v24);
                v27 = *(float_u *)(local_158 + 224);
            }
            if (v27 > v24->f0xe0_f32) {
                sub_143b87d10(v24, local_158);
            }
        L_b39:
            while ((uint64_t)v24 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v24 - 16), v24->f0xe0_f32)) break;
                v24 = (void *)v24 - 240;
            }
            v48 = (void *)a1 + 240 + v21;
            while ((uint64_t)v48 < (uint64_t)a2) {
                if (f32_lessgreater(v48->f0xe0_f32, v24->f0xe0_f32)) break;
                v48 = (void *)v48 + 240;
            }
            v49 = v48;
            v50 = v24;
            for (;;) {
                if ((uint64_t)v48 < (uint64_t)a2) {
                    v51 = v24->f0xe0_f32;
                    v52 = v48->f0xe0_f32;
                    if (!(v52 > v51)) {
                        if (v51 > v52) goto L_b52;
                        if (v48 != v49) {
                            sub_143b87d10(v49, v48);
                        }
                        v49 = (void *)v49 + 240;
                    }
                    v48 = (void *)v48 + 240;
                    continue;
                }
            L_b52:
                if ((uint64_t)v50 <= (uint64_t)a1) {
                    v53 = v50;
                } else {
                    do {
                        v54 = v24->f0xe0_f32;
                        v53 = (void *)v50 - 240;
                        v55 = *(float_u *)((void *)v50 - 16);
                        if (__builtin_expect(!!(!(v54 > v55)), 0)) {
                            if (v55 > v54) {
                                v53 = v50;
                                goto L_b61;
                            }
                            v56 = (void *)v24 - 240;
                            if (v50 == v24) {
                                v24 = v56;
                            } else {
                                sub_143b87d10(v56, v53);
                                v24 = v56;
                            }
                        }
                        v50 = v53;
                    } while ((uint64_t)v50 > (uint64_t)a1);
                }
            L_b61:
                if ((void *)v48 == a2 && (void *)v53 == a1) break;
                if ((void *)v53 == a1) {
                    if (v49 != v48) {
                        sub_143b87d10(v24, v49);
                    }
                    v49 = (void *)v49 + 240;
                    sub_143b87d10(v24, v48);
                    v48 = (void *)v48 + 240;
                    v24 = (void *)v24 + 240;
                    v50 = v53;
                } else {
                    v50 = (void *)v53 - 240;
                    if ((void *)v48 == a2) {
                        v57 = (void *)v24 - 240;
                        if (v53 != v24) {
                            sub_143b87d10(v50, v57);
                        }
                        v49 = (void *)v49 - 240;
                        sub_143b87d10(v57, v49);
                        v24 = v57;
                    } else {
                        sub_143b87d10(v48, v50);
                        v48 = (void *)v48 + 240;
                    }
                }
            }
            v58 = local_150;
            v59 = local_148 - (uint64_t)v49;
            local_150 = (v58 >> 2) + (v58 >> 1);
            if (!((int64_t)((uint64_t)v24 - (uint64_t)a1) >= v59)) {
                sub_145889cc0(a1, v24, local_150);
                local_148 = (uint64_t)a2;
                a1 = v49;
            } else {
                sub_145889cc0(v49, a2, local_150);
                local_148 = (uint64_t)v24;
                a2 = v24;
                v49 = a1;
            }
            v1 = local_148 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v1 < 7920), 0)) {
                a1 = v49;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v60 = (void *)a1 + 240;
    if ((void *)v60 == a2) {
        return;
    }
    v61 = a1;
    v62 = 0;
    for (;;) {
        sub_141b94c20(local_138, v60);
        v63 = (struct s_1450caf90_0 *)v61->f0x1c8_64;
        *(ptr_u *)local_60 = v63;
        if (v63 != NULL) {
            *(uint16_u *)&local_138[208] = (uint16_t)sub_1450caf90(v63, local_60);
        }
        v64 = v61->f0x1d0_f32;
        *(float_u *)&local_60[8] = v64;
        if (a1->f0xe0_f32 > v64) {
            v65 = v62;
            do {
                v66 = (void *)a1 + v65;
                v67 = v66 + 448;
                local_148 = (uint64_t)v66 + 240;
                v68 = *(ptr_u *)(v66 + 216);
                local_150 = (uint64_t)v66;
                local_158 = (uint64_t)v67;
                sub_144fdb1c0(v67, v68);
                v69 = (struct s_141b94d20_0 *)local_148;
                v70 = (struct s_141b94d20_1 *)local_150;
                *(uint32_u *)(local_158 + 16) = *(uint32_u *)((void *)v69 - 16);
                sub_141b94d20(v69, v70);
                v65 = v65 - 240;
            } while (v65 != -240);
            if ((void *)local_138 != a1) {
                sub_144fdb1c0((void *)a1 + 208, *(uint64_u *)local_60);
            }
            a1->f0xe0_32 = *(uint32_u *)&local_60[8];
            v71 = a1;
        } else {
            if (*(float_u *)((void *)v60 - 16) > v64) {
                v72 = v60;
                for (;;) {
                    v73 = *(ptr_u *)((void *)v72 - 24);
                    local_150 = (uint64_t)v72 - 240;
                    sub_144fdb1c0((void *)v72 + 208, v73);
                    v74 = (struct s_141b94d20_1 *)local_150;
                    v72->f0xe0_32 = *(uint32_u *)((void *)v72 - 16);
                    sub_141b94d20(v72, v74);
                    v75 = *(float_u *)&local_60[8];
                    v71 = (struct s_145889cc0_0 *)local_150;
                    if (!(*(float_u *)((void *)v72 - 256) > v75)) {
                        v76 = as_u32(v75);
                        break;
                    }
                    v72 = v71;
                }
            } else {
                v71 = v60;
                v76 = as_u32(v64);
            }
            if ((void *)v71 != local_138) {
                sub_144fdb1c0((void *)v71 + 208, *(uint64_u *)local_60);
                v76 = *(uint32_u *)&local_60[8];
            }
            v71->f0xe0_32 = v76;
        }
        sub_141b94d20(v71, local_138);
        v77 = *(ptr_u *)local_60;
        if (v77 != NULL) {
            sub_1452e2b10(v77, *(uint16_u *)&local_138[208]);
        }
        *(uint64_u *)local_60 = 0;
        v78 = *(ptr_u *)&local_138[120];
        if (v78 != NULL) {
            sub_1452e2b10(v78, *(uint16_u *)&local_138[112]);
        }
        *(uint64_u *)&local_138[120] = 0;
        v79 = *(ptr_u *)&local_138[40];
        if (v79 != NULL) {
            sub_1452e2b10(v79, *(uint16_u *)&local_138[32]);
        }
        *(uint64_u *)&local_138[40] = 0;
        v80 = *(ptr_u *)&local_138[24];
        if (v80 != NULL) {
            sub_1452e2b10(v80, *(uint16_u *)&local_138[16]);
        }
        *(uint64_u *)&local_138[24] = 0;
        v81 = *(ptr_u *)&local_138[8];
        if (v81 != NULL) {
            sub_1452e2b10(v81, *(uint16_u *)local_138);
        }
        v82 = (void *)v60 + 240;
        if (__builtin_expect(!!((void *)v82 == a2), 0)) {
            return;
        }
        v61 = v60;
        v62 = v62 + 240;
        v60 = v82;
    }
}
