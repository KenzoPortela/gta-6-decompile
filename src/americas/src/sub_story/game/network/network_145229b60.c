#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd90.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038beb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038bf80.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cf50.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_14522b460.h"
#include "americas/src/sub_story/game/renderer/renderer_14545bee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145229b60(struct s_145229b60_0 *a1)
{
    void *v1, *v4, *v7, *v20;
    struct s_145229b60_32 *v2;
    uint32_t v3, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    uint64_t v5, v9, v18, v21;
    uint8_t v6, v8;
    struct s_145229b60_33 *v22;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_145229b60_32 *)sub_144da0df0(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = a1->f0x10_32;
        if ((v3 >> 26) & 1) {
            a1->f0x10_32 = v3 & 0xfbffffff;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                v4 = (void *)a1 + 32;
                v5 = 26;
                ((fn_t)a1->f0x38_64)(v4, v5);
            }
        }
    } else {
        v6 = a1->f0x3023_8;
        if (__builtin_expect(!!(((v2->f0x60_8 | v6) & 1) != 0), 0)) {
            v7 = (void *)a1 + 0x27d0;
            v8 = 1;
            a1->f0x3023_8 = 0;
            if ((v6 & 1) == 0) {
                v9 = sub_144eb5740(a1->f0x2e20_16, a1->f0x2e28_16);
                if ((uint8_t)v9 == (uint8_t)sub_144eb5740(a1->f0x5d0_16, a1->f0x5d8_16)) {
                    v10 = a1->f0x2f40_32;
                    if (v10 != 0) {
                        v11 = v10;
                    } else {
                        sub_145229fb0((void *)a1 + 0x2e20);
                        v11 = a1->f0x2f40_32;
                    }
                    v12 = a1->f0x6f0_32;
                    if (v12 != 0) {
                        v13 = v12;
                    } else {
                        sub_145229fb0((void *)a1 + 1488);
                        v13 = a1->f0x6f0_32;
                    }
                    if (v11 == v13) {
                        v8 = a1->f0x2f38_16 != a1->f0x6e8_16;
                    }
                }
            }
            sub_145229f50(v7, a1);
            v14 = a1->f0x10_32;
            if (v8 == (uint8_t)((v14 >> 26) & 1)) goto L_b3;
            v15 = v14;
            v16 = (uint32_t)v8 << 26;
        } else {
            v17 = a1->f0x10_32;
            if (!((v17 >> 26) & 1)) goto L_b3;
            v15 = v17;
            v16 = 0;
        }
        a1->f0x10_32 = (v15 & 0xfbffffff) | v16;
        if (__builtin_expect(!!((a1->f0x30_64 | a1->f0x20_64) != 0), 0)) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 26);
        }
    L_b3:
        if (__builtin_expect(!!(v2->f0x60_8 == 1), 0)) {
            sub_14522a120((void *)a1 + 3840, v1);
            v18 = sub_144eb5740(a1->f0x5d0_16, a1->f0x5d8_16);
            v19 = a1->f0x14_32;
            if ((uint8_t)v18 != (uint8_t)((v19 & 4) >> 2)) {
                a1->f0x14_32 = (v19 & 0xfffffffb) + ((uint64_t)(uint8_t)v18 << 2);
                if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                    v20 = (void *)a1 + 32;
                    v21 = 34;
                    ((fn_t)a1->f0x38_64)(v20, v21);
                }
            }
        }
    }
    v22 = (struct s_145229b60_33 *)sub_145229d80((void *)a1 + 1488);
    if (v22 != NULL) {
        a1->f0x27c8_8 = v22->f0x2b_8;
    }
    sub_14522a380(a1);
    sub_14038b6c0(a1);
    sub_145229e40(a1);
    sub_145229df0(a1); return;
}

uint64_t sub_145229d80(struct s_145229d80_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v7;
    struct s_145229d80_32 *v3;
    uint16_t v5;
    uint8_t v6;

    v1 = *(uint32_u *)((void *)a1 + ((int64_t)(int16_t)a1->f0x118_16 << 3));
    v2 = (uint16_t)v1;
    if ((uint16_t)v1 == 0xffff || (uint16_t)v1 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v5 = v3->f0x8_16;
    v4 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = 1;
    }
    if (v4 >= v5 || v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint64_t)v4 * 52 + v3->f0x0_64;
    }
    return v7;
}

void sub_145229df0(struct s_145229df0_0 *a1)
{
    struct s_145229df0_32 *v1;

    v1 = (struct s_145229df0_32 *)sub_144da0df0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((v1 == NULL || v1->f0x60_8 == 0) && a1->f0x3025_8 != 1), 1)) {
        return;
    }
    sub_14038bf80(a1); return;
}

void sub_145229e40(struct s_145229e40_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint16_t v3, v6, v7;
    uint8_t v4;
    struct s_145229e40_33 *v5;

    v1 = a1->f0x10_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v1 & 4;
    v4 = (uint8_t)sub_145229ed0((uint8_t)a1->f0x14_32, v2);
    if (__builtin_expect(!!(v4 == (uint8_t)(v3 >> 2)), 1)) {
        return;
    }
    a1->f0x10_32 = (v1 & 0xfffffffb) + ((uint64_t)v4 << 2);
    if (__builtin_expect(!!((a1->f0x30_64 | a1->f0x20_64) != 0), 0)) {
        ((fn_t)a1->f0x38_64)((void *)a1 + 32, 2);
    }
    v5 = *(ptr_u *)(*(uint64_u *)(v2 + 32) + 248);
    if (((uint8_t)v1 & 4) != 0) {
        v6 = atomic_add16((uint64_t)&v5->f0x8d8_16, 0xffff);
    } else {
        v7 = atomic_add16((uint64_t)&v5->f0x8d8_16, 1);
    }
    return;
}

int8_t sub_145229ed0(uint8_t a1, struct s_145229ed0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((a1 & 4) == 0) {
        return 0;
    }
    v1 = a2->f0xfa_8;
    if (v1 != 0 && (v1 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1))) {
        if ((uint8_t)(v1 - 9) >= 3) {
            return 0;
        }
    } else if (v1 > 11) {
        return 0;
    }
    if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144dd0a60(v2) == 0 && (a2->f0xa4_32 & 0xfffe) != 0x7ffe) {
            v3 = sub_144ec4150(v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

void sub_145229f50(struct s_145229f50_0 *a1, struct s_145229f50_1 *a2)
{
    sub_14522a060(a1, a2);
    sub_145229f80(a1->f0x780_64, a2->f0x700_64); return;
}

void sub_145229f80(struct s_145229f80_0 *a1, struct s_145229f80_1 *a2)
{
    void *v1;
    uint32_t v2;

    if ((int32_t)a2->f0x15f0_32 < 1) {
        sub_14038b5b0(a1); return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x1610_32;
    if (v2 != a2->f0x1610_32) {
        VTCALL(v1, 2)(a1, a2, v2); return;
    }
    VTCALL(v1, 3)(a1, a2, v2); return;
}

void sub_145229fb0(struct s_145229fb0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4;

    v1 = (uint32_t)sub_144eb6c10(a1);
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = v3 + 1;
            v2 = v2 + *(int8_t *)((void *)a1 + (v3 << 3) + 6) * (uint32_t)v3;
            v3 = v4;
        } while ((uint32_t)v1 != v3);
    }
    v5 = a1->f0x11c_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_14522a010(a1);
        v6 = a1->f0x11c_32;
    }
    a1->f0x120_32 = v6 + v2;
    return;
}

void sub_14522a010(struct s_14522a010_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3;
    void *v6;

    v1 = (uint32_t)sub_144eb6c10(a1);
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)a1 + (v3 << 3);
            v7 = v4 + *(uint16_u *)v6;
            v3 = v3 + 1;
            v8 = v5 + *(uint16_u *)(v6 + 2);
            v4 = v7;
            v5 = v8;
        } while ((uint32_t)v1 != v3);
        v2 = v8 * v7;
    }
    a1->f0x11c_32 = v2;
    return;
}

void sub_14522a060(struct s_14522a060_0 *a1, struct s_14522a060_1 *a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a2 + 1488;
    sub_14522a0c0((void *)a1 + 1616, v1);
    v2 = a2->f0x6f0_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_145229fb0(v1);
        v3 = a2->f0x6f0_32;
    }
    if (__builtin_expect(!!(v3 != a1->f0x788_32), 0)) {
        a1->f0x788_32 = v3;
    }
    return;
}

struct s_14522a0c0_0 *sub_14522a0c0(struct s_14522a0c0_0 *a1, struct s_14522a0c0_1 *a2)
{
    a1->f0x11c_64 = a2->f0x11c_64;
    a1->f0x12c_32 = a2->f0x12c_32;
    memcpy(a1, a2, 280);
    a1->f0x124_64 = a2->f0x124_64;
    a1->f0x118_16 = a2->f0x118_16;
    return a1;
}

uint64_t sub_14522a120(struct s_14522a120_0 *a1, struct s_14522a120_1 *a2)
{
    uint32_t v1, v3, v10, v13, v14, v16, v18, v20, v21, v22, v23, v24, v25, v26;
    struct s_14522a120_32 *v2;
    float v4, v15;
    struct s_14522a120_33 *v5;
    struct s_14522a120_39 *v6;
    struct s_14522a120_34 *v7;
    struct s_14522a120_35 *v8;
    struct s_14522a120_36 *v9;
    uint64_t v11, v19;
    uint8_t v12;
    uint32_t v17;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14522a120_32 *)sub_144da0df0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = f32_sqrt(v2->f0x64_f32);
        v3 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.1f) & as_u32(v4);
    }
    v5 = (struct s_14522a120_33 *)sub_144eb3750(v1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_14522a120_39 *)sub_144da6540(v5->f0x9c_32);
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_14522a120_34 *)v6->f0x10a0_64;
        }
    } else {
        v7 = NULL;
    }
    v8 = (struct s_14522a120_35 *)sub_144db7a10(v1);
    if (v8 != NULL) {
        v9 = (struct s_14522a120_36 *)v8->f0x4a8_64;
        if (__builtin_expect(!!(v9 != NULL && v9->f0x4f_8 == 1), 0)) {
            v10 = v9->f0x3c_32;
            a1->f0x1a8_32 = v10;
            a1->f0x1ac_32 = v10;
            a1->f0x1b8_16 = 0;
            return (uint64_t)v9;
        }
    }
    v11 = sub_144eb36c0(v1, 0);
    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v12 = v7->f0x2634_8;
            v9 = (struct s_14522a120_36 *)((v11 & 0xffffffffffffff00) | v12);
            if (v12 == 1) goto L_b38;
        }
        a1->f0x1a8_64 = 0;
        if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 12) < 3), 0)) {
            v9 = (struct s_14522a120_36 *)sub_140c45dd0(a2);
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                a1->f0x1b8_16 = 0;
                return (uint64_t)v9;
            }
            v13 = *(uint32_u *)((void *)v9 + 8);
            a1->f0x1a8_32 = v13;
            a1->f0x1ac_32 = v13;
            a1->f0x1b8_16 = 0;
            return (uint64_t)v9;
        }
        if (__builtin_expect(!!(a1->f0x1b8_8 == 1), 0)) {
            v9 = (void *)a1 + 432;
            v14 = *(uint32_u *)v9;
            a1->f0x1ac_32 = v14;
        } else {
            v9 = (struct s_14522a120_36 *)sub_144fe39f0(a2->f0x9c_32);
            if (v9 != NULL) {
                v9 = (struct s_14522a120_36 *)sub_1451a56d0(*(uint64_u *)((void *)v9 + 120));
                if (v9 != NULL) {
                    v15 = *(float_u *)((void *)v9 + 468);
                    if (!(v15 > 30.0f)) {
                        v16 = as_u32(v15);
                        a1->f0x1ac_32 = v16;
                    } else {
                        v17 = *(uint32_u *)((void *)v9 + 104);
                        if (v17 < 1) {
                            v18 = as_u32(v15);
                            a1->f0x1ac_32 = v18;
                        } else {
                            v19 = 0;
                            for (;;) {
                                if (*(uint64_u *)((void *)v9 + (v19 << 3) + 32) != 0) break;
                                v19 = v19 + 1;
                                if ((uint32_t)v17 == v19) {
                                    v20 = as_u32(v15);
                                    a1->f0x1ac_32 = v20;
                                    goto L_b21;
                                }
                            }
                            v9 = *(ptr_u *)((void *)v9 + 32);
                            if (__builtin_expect(!!(v9 != NULL), 0)) {
                                v9 = (void *)v9 + 468;
                                v21 = *(uint32_u *)v9;
                                a1->f0x1ac_32 = v21;
                            }
                        }
                    }
                }
            }
        }
    L_b21:
        if (__builtin_expect(!!(a1->f0x1b9_8 != 1), 0)) {
            v9 = (struct s_14522a120_36 *)sub_144fe39f0(a2->f0x9c_32);
            if (v9 == NULL) {
                a1->f0x1b8_16 = 0;
                return (uint64_t)v9;
            }
            if ((*(uint8_t *)((void *)v9 + 1480) & 2) == 0) {
                a1->f0x1b8_16 = 0;
                return (uint64_t)v9;
            }
            v22 = *(uint32_u *)((void *)v9 + 1472);
            a1->f0x1a8_32 = v22;
            if ((*(uint8_t *)((void *)v9 + 1480) & 1) == 0) {
                a1->f0x1b8_16 = 0;
                return (uint64_t)v9;
            }
            v23 = (uint128_t)v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v23 = a1->f0x1b4_32;
        }
        a1->f0x1a8_32 = v23;
        a1->f0x1b8_16 = 0;
        return (uint64_t)v9;
    }
    v9 = (struct s_14522a120_36 *)((v11 & 0xffffffffffffff00) | v7->f0x2634_8);
L_b38:
    a1->f0x1a8_32 = v3;
    a1->f0x1ac_32 = v3;
    if (((uint8_t)(uint64_t)v9 & 1) == 0) {
        a1->f0x1b8_16 = 0;
        return (uint64_t)v9;
    }
    v24 = v7->f0x269c_32;
    a1->f0x1a8_32 = v24;
    if ((v7->f0x27f4_8 & 4) == 0) {
        v25 = v24;
        a1->f0x1ac_32 = v25;
        a1->f0x1b8_16 = 0;
        return (uint64_t)v9;
    }
    v26 = v7->f0x25f4_32;
    a1->f0x1ac_32 = v26;
    a1->f0x1b8_16 = 0;
    return (uint64_t)v9;
}

void sub_14522a380(struct s_14522a380_0 *a1)
{
    void *v1, *v2, *v7, *v8, *v13, *v14, *v27, *v29, *v59, *v60, *v71, *v87, *v97, *v113, *v121, *v126,
        *v131;
    uint32_t v3, v16, v20, v21, v22, v26, v32, v33, v35, v36, v37, v38, v39, v40, v42, v46, v49, v50,
        v53, v58, v66, v67, v70, v76, v79, v84, v88, v89, v90, v94, v96, v102, v105, v110, v114, v115,
        v116, v120, v123, v125, v128, v130, v136;
    struct s_14522a380_33 *v4;
    uint8_t v5, v9, v44, v77, v103;
    uint128_t v6, v10, v11, v12, v15, v17, v18, v25, v43, v47, v56, v61, v62, v63, v64, v65, v82, v93,
        v108, v119, v124, v129;
    uint64_t v19, v23, v24, v28, v31, v34, v41, v45, v48, v51, v52, v54, v69, v72, v80, v91, v92, v95,
        v98, v106, v117, v118, v122, v127, v132, v133, v134, v135;
    bool v30, v78, v85, v86, v104, v111, v112;
    struct s_14522a380_38 *v55;
    uint16_t v57, v75, v83, v101, v109;
    float v68;
    struct s_1451b5e10_2 *v73;
    struct s_14522a380_39 *v74;
    struct s_14522a380_40 *v81;
    struct s_1451b5e10_2 *v99;
    struct s_14522a380_41 *v100;
    struct s_14522a380_42 *v107;
    uint8_t local_35a;
    uint8_t local_359;
    uint8_t local_358[32];
    uint8_t local_338[64];
    uint8_t local_2e0[4];
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14522a380_33 *)sub_144da0df0(v3);
    v5 = a1->f0x3021_8;
    if (__builtin_expect(!!(v5 == 0 && (v4 == NULL || v4->f0x60_8 != 1)), 0)) {
        return;
    }
    local_208 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_208, local_358);
    if (__builtin_expect(!!((uint8_t)sub_144fe33d0(v3) == 0), 1)) {
        return;
    }
    v6 = *(uint128_t *)local_358;
    v7 = *(ptr_u *)&g_14a9e88c0;
    if (__builtin_expect(!!((uint8_t)sub_14522b360(v7, v6, *(uint32_u *)&local_358[4]) == 0), 0)) {
        return;
    }
    v8 = v1 + 48;
    v9 = *(uint8_t *)v8;
    if ((uint8_t)sub_144dd12a0(v9, v3, local_338) == 0) {
        v10 = 0;
    } else {
        v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_338 << 4));
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f) && a1->f0x1260_8 == 1 && v5 == 0), 0)) {
        return;
    }
    v13 = (void *)a1 + 4288;
    a1->f0x3021_8 = 0;
    a1->f0x1260_8 = 1;
    local_35a = 0;
    local_359 = 0;
    local_218 = v6;
    sub_14522b3b0(v7, &local_218, &local_35a, &local_359);
    v14 = v1 + 250;
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)v14 - 12) < 3), 0)) {
        v15 = *(uint128_t *)local_358;
        local_178 = 0;
        local_188 = v15;
        sub_14522b260(v13, 2, 1, &local_188, 0, &local_178);
        v16 = a1->f0x10_32;
        if (!((v16 >> 22) & 1)) {
            a1->f0x10_32 = v16 | 0x400000;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)((void *)a1 + 32, 22, 1, &local_188);
            }
        }
        v17 = *(uint128_t *)local_358;
        local_198 = 0;
        local_1a8 = v17;
        sub_14522b260(v13, 0, 1, &local_1a8, 0, &local_198);
        v18 = *(uint128_t *)local_358;
        local_1b8 = 0;
        local_1c8 = v18;
        sub_14522b260(v13, 3, 1, &local_1c8, 0, &local_1b8);
        if (__builtin_expect(!!(local_35a != 0), 0)) {
            local_288 = v6;
            if ((uint8_t)sub_14522b2d0(v13, 1, &local_288, 0) == 0) goto L_b19;
            ((struct s_14038bda0_0 * (*)(FD_ANYARGS))sub_14038bda0)(local_338, 1);
            *(ptr_u *)local_338 = v1;
            *(uint8_t *)&local_338[8] = 0;
            v19 = sub_14038d1f0(local_338);
            local_2d8 = 0;
            if ((uint8_t)v19 != 0) {
                v20 = 0;
            } else {
                v20 = *(uint32_u *)&local_338[36];
            }
            local_1f8 = *(uint128_t *)local_358;
            sub_14522b260(v13, 1, (uint8_t)v19, &local_1f8, v20, &local_2d8);
            v21 = a1->f0x10_32;
            if ((uint8_t)v19 == (uint8_t)((int16_t)v21 < 0)) goto L_b19;
            v22 = (v21 & 0xffff7fff) | ((uint32_t)(uint8_t)v19 << 15);
            v23 = (uint32_t)v19;
            v24 = (uint64_t)&local_1f8;
        } else {
            local_1d8 = 0;
            v25 = *(uint128_t *)local_358;
            local_1e8 = v25;
            sub_14522b260(v13, 1, 0, &local_1e8, 0x42480000, &local_1d8);
            v26 = a1->f0x10_32;
            if ((int16_t)v26 > -1) goto L_b19;
            v22 = v26 & 0xffff7fff;
            v23 = 0;
            v24 = (uint64_t)&local_1e8;
        }
        a1->f0x10_32 = v22;
        if (__builtin_expect(!!((a1->f0x30_64 | a1->f0x20_64) != 0), 0)) {
            v27 = (void *)a1 + 32;
            v28 = 15;
            ((fn_t)a1->f0x38_64)(v27, v28, v23, v24);
        }
    } else {
        v29 = *(ptr_u *)&g_14ab760c8;
        local_228 = v6;
        v30 = v29 == v1;
        if (__builtin_expect(!!((uint8_t)sub_14522b2d0(v13, 0, &local_228, v30) != 0), 1)) {
            ((struct s_14038bda0_0 * (*)(FD_ANYARGS))sub_14038bda0)(local_338, 0);
            *(uint32_u *)&local_338[32] = 0x3fff;
            *(uint32_u *)&local_358[28] = v30;
            v31 = ((uint64_t)local_338 & 0xffffffffffffff00) | *(uint8_t *)v14;
            if ((uint8_t)(v31 - 9) < 3) {
                v32 = *(uint32_u *)&local_338[24];
                v33 = 0;
            } else {
                v34 = sub_144dd09f0(*(uint32_u *)v2);
                v32 = *(uint32_u *)&local_338[24];
                if ((uint8_t)v34 != 0) {
                    v33 = 0;
                } else {
                    v33 = 8;
                }
            }
            *(uint32_u *)&local_338[24] = (v32 & 0x40) ^ ((v32 & 0xfffffff7) | v33) ^ 0x40;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v35 = *(uint32_u *)&local_338[32];
                v31 = ((uint64_t)local_338 & 0xffffffffffffff00) | *(uint8_t *)v14;
            } else {
                v35 = 0x3fff;
            }
            v36 = a1->f0xe88_32;
            v37 = (v35 & 0xfffff7ff) | (v36 & 0x800);
            *(uint32_u *)&local_338[32] = v37;
            if (__builtin_expect(!!((uint8_t)v31 == 8), 0)) {
                v38 = v37;
                v39 = 4096;
            } else if ((uint8_t)sub_1451bb770(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 92)) != 0) {
                v38 = v37;
                v39 = 4096;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v40 = a1->f0xe88_32;
                    v38 = *(uint32_u *)&local_338[32];
                } else {
                    v40 = v36;
                    v38 = v37;
                }
                v39 = v40 & 0x1000;
            }
            *(uint32_u *)&local_338[32] = (v38 & 0xffffefff) | v39;
            *(ptr_u *)local_338 = v1;
            if (v30) {
                *(uint32_u *)&local_338[12] = 0x42c80000;
            }
            local_78 = *(uint128_t *)local_358;
            v41 = sub_14038cad0(local_338, &local_78);
            v42 = *(uint32_u *)&local_338[36];
            v43 = *(uint128_t *)local_358;
            v44 = (uint8_t)v41 ^ 1;
            v45 = (uint32_t)((v41 & 0xffffffffffffff00) | v44);
            local_88 = *(uint128_t *)&local_338[48];
            local_98 = v43;
            sub_14522b260(v13, 0, v44, &local_98, v42, &local_88);
            v46 = *(uint32_u *)&local_358[28];
            a1->f0x125c_32 = *(uint32_u *)&local_338[40];
        } else {
            v45 = (uint64_t)&local_228;
            v46 = v30;
        }
        if (__builtin_expect(!!((uint8_t)sub_14522b240(v13, 0, 0.0f) != 0), 1)) {
            local_b8 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_14038bd90)(v13, 0,   &v47);
            v48 = (v45 & 0xffffffffffffff00) | 1;
            local_c8 = *(uint128_t *)local_358;
            sub_14522b260(v13, 3, 1, &local_c8, as_f32((uint32_t)v47) + -1.0f, &local_b8);
            v49 = a1->f0x10_32;
            if ((v49 >> 20) & 1) goto L_b13;
            v50 = v49 | 0x100000;
            v51 = (uint64_t)&local_c8;
        } else {
            local_238 = v6;
            if ((uint8_t)sub_14522b2d0(v13, 3, &local_238, 0) == 0) goto L_b13;
            ((struct s_1402c1010_0 * (*)(FD_ANYARGS))sub_1402c1010)(local_338, 3);
            *(uint128_t *)local_338 = *(uint128_t *)local_358;
            *(uint32_u *)&local_338[28] = 0x40800000;
            *(uint8_t *)&local_338[24] = *(uint8_t *)&local_338[24] | 8;
            v52 = sub_1402c1040(local_338);
            v53 = *(uint32_u *)&local_338[32];
            v54 = (uint64_t)v53 & 0xffff;
            if (__builtin_expect(!!(v54 != 0xffff && (uint32_t)v54 <= 4799), 1)) {
                v55 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v54 << 3) + 3120);
                if (v55 == NULL) {
                    v56 = 0;
                } else {
                    v57 = v55->f0x48_16;
                    if (((v57 != 0) | (v55->f0x8_16 != 0)) != 1) {
                        v56 = 0;
                    } else {
                        v58 = v53 >> 16;
                        if (v58 >= v57) {
                            v56 = 0;
                        } else {
                            v59 = (void *)v55->f0x40_64;
                            if (v59 == NULL) {
                                v56 = 0;
                            } else {
                                v60 = v59 + (uint64_t)v58 * 44;
                                v61 = v_fsub32x4(*(uint128_u *)(v60 + 12), *(uint128_u *)v60);
                                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                v65 = rsqrtps(v64);
                                v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
                            }
                        }
                    }
                }
            } else {
                v56 = 0;
            }
            local_298 = v56;
            v66 = *(uint32_u *)&local_338[36];
            if ((uint8_t)v52 != 0) {
                v66 = v66 ^ 0x80000000;
            }
            local_a8 = *(uint128_t *)local_358;
            sub_14522b260(v13, 3, (uint8_t)v52, &local_a8, v66, &local_298);
            v67 = a1->f0x10_32;
            if ((uint8_t)v52 == (uint8_t)((v67 >> 20) & 1)) goto L_b13;
            v50 = (v67 & 0xffefffff) | ((uint32_t)(uint8_t)v52 << 20);
            v48 = (uint32_t)v52;
            v51 = (uint64_t)&local_a8;
        }
        a1->f0x10_32 = v50;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 20, v48, v51);
        }
    L_b13:
        if (local_359 != 0) {
            local_248 = v6;
            if ((uint8_t)sub_14522b2d0(v13, 2, &local_248, 0) == 0) goto L_b15;
            sub_144fe3370(v1, local_2e0, &local_2dc, 1);
            sub_14038bda0(local_338);
            v68 = as_f32(local_2dc);
            *(ptr_u *)local_338 = v1;
            *(uint8_t *)&local_338[8] = 0;
            *(float_u *)&local_338[12] = v68 + 1.5f;
            v69 = sub_14038cf50(local_338);
            v70 = *(uint32_u *)&local_338[40];
            v71 = *(ptr_u *)&g_14a9e88c0;
            v72 = (uint64_t)v70 & 0xffff;
            if (__builtin_expect(!!(v72 != 0xffff), 0)) {
                if ((uint32_t)v72 > 4799) {
                    v73 = NULL;
                } else {
                    v74 = *(ptr_u *)(v71 + (v72 << 3) + 3120);
                    if (v74 == NULL) {
                        v73 = NULL;
                    } else {
                        v75 = v74->f0x8_16;
                        v76 = v70 >> 16;
                        v77 = v75 != 0;
                        v78 = v74->f0x48_16 != 0;
                        if (v76 >= v75 || (v77 | v78) == 0) {
                            v73 = NULL;
                        } else {
                            v73 = (struct s_1451b5e10_2 *)((uint64_t)v76 * 52 + v74->f0x0_64);
                        }
                    }
                }
            } else {
                v73 = NULL;
            }
            v79 = *(uint32_u *)&local_338[44];
            v80 = (uint64_t)v79 & 0xffff;
            if (__builtin_expect(!!(v80 != 0xffff && (uint32_t)v80 <= 4799), 0)) {
                v81 = *(ptr_u *)(v71 + (v80 << 3) + 3120);
                if (v81 == NULL) {
                    v82 = 0;
                } else {
                    v83 = v81->f0x8_16;
                    v84 = v79 >> 16;
                    v85 = v83 != 0;
                    v86 = v81->f0x48_16 != 0;
                    if (v84 >= v83 || (v85 | v86) == 0 || v73 == NULL) {
                        v82 = 0;
                    } else {
                        v87 = (void *)v81->f0x0_64;
                        if (v87 == NULL) {
                            v82 = 0;
                        } else {
                            sub_1451b5e10(v71, &local_2a8, v73, v87 + (uint64_t)v84 * 52, 0);
                            v82 = local_2a8;
                        }
                    }
                }
            } else {
                v82 = 0;
            }
            local_2b8 = v82;
            if ((uint8_t)v69 != 0) {
                v88 = 0;
            } else {
                v88 = *(uint32_u *)&local_338[36];
            }
            local_f8 = *(uint128_t *)local_358;
            sub_14522b260(v13, 2, (uint8_t)v69, &local_f8, v88, &local_2b8);
            v89 = a1->f0x10_32;
            if ((uint8_t)v69 == (uint8_t)((v89 >> 22) & 1)) goto L_b15;
            v90 = (v89 & 0xffbfffff) | ((uint32_t)(uint8_t)v69 << 22);
            v91 = (uint32_t)v69;
            v92 = (uint64_t)&local_f8;
        } else {
            local_d8 = 0;
            v93 = *(uint128_t *)local_358;
            local_e8 = v93;
            sub_14522b260(v13, 2, 0, &local_e8, 0x42480000, &local_d8);
            v94 = a1->f0x10_32;
            if (!((v94 >> 22) & 1)) goto L_b15;
            v90 = v94 & 0xffbfffff;
            v91 = 0;
            v92 = (uint64_t)&local_e8;
        }
        a1->f0x10_32 = v90;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 22, v91, v92);
        }
    L_b15:
        if (__builtin_expect(!!(local_35a != 0), 0)) {
            local_258 = v6;
            if ((uint8_t)sub_14522b2d0(v13, 1, &local_258, 0) == 0) goto L_14522a609;
            ((struct s_14038bda0_0 * (*)(FD_ANYARGS))sub_14038bda0)(local_338, 1);
            *(ptr_u *)local_338 = v1;
            *(uint8_t *)&local_338[8] = 0;
            v95 = sub_14038d1f0(local_338);
            v96 = *(uint32_u *)&local_338[40];
            v97 = *(ptr_u *)&g_14a9e88c0;
            v98 = (uint64_t)v96 & 0xffff;
            if (v98 != 0xffff) {
                if ((uint32_t)v98 > 4799) {
                    v99 = NULL;
                } else {
                    v100 = *(ptr_u *)(v97 + (v98 << 3) + 3120);
                    if (v100 == NULL) {
                        v99 = NULL;
                    } else {
                        v101 = v100->f0x8_16;
                        v102 = v96 >> 16;
                        v103 = v101 != 0;
                        v104 = v100->f0x48_16 != 0;
                        if (v102 >= v101 || (v103 | v104) == 0) {
                            v99 = NULL;
                        } else {
                            v99 = (struct s_1451b5e10_2 *)((uint64_t)v102 * 52 + v100->f0x0_64);
                        }
                    }
                }
            } else {
                v99 = NULL;
            }
            v105 = *(uint32_u *)&local_338[44];
            v106 = (uint64_t)v105 & 0xffff;
            if (__builtin_expect(!!(v106 != 0xffff && (uint32_t)v106 <= 4799), 1)) {
                v107 = *(ptr_u *)(v97 + (v106 << 3) + 3120);
                if (v107 == NULL) {
                    v108 = 0;
                } else {
                    v109 = v107->f0x8_16;
                    v110 = v105 >> 16;
                    v111 = v109 != 0;
                    v112 = v107->f0x48_16 != 0;
                    if (v110 >= v109 || (v111 | v112) == 0 || v99 == NULL) {
                        v108 = 0;
                    } else {
                        v113 = (void *)v107->f0x0_64;
                        if (v113 == NULL) {
                            v108 = 0;
                        } else {
                            sub_1451b5e10(v97, &local_2a8, v99, v113 + (uint64_t)v110 * 52, 0);
                            v108 = local_2a8;
                        }
                    }
                }
            } else {
                v108 = 0;
            }
            local_2c8 = v108;
            if ((uint8_t)v95 != 0) {
                v114 = 0;
            } else {
                v114 = *(uint32_u *)&local_338[36];
            }
            local_128 = *(uint128_t *)local_358;
            sub_14522b260(v13, 1, (uint8_t)v95, &local_128, v114, &local_2c8);
            v115 = a1->f0x10_32;
            if ((uint8_t)v95 == (uint8_t)((int16_t)v115 < 0)) goto L_14522a609;
            v116 = (v115 & 0xffff7fff) | ((uint32_t)(uint8_t)v95 << 15);
            v117 = (uint32_t)v95;
            v118 = (uint64_t)&local_128;
        } else {
            v119 = *(uint128_t *)local_358;
            local_108 = 0;
            local_118 = v119;
            sub_14522b260(v13, 1, 0, &local_118, 0x42480000, &local_108);
            v120 = a1->f0x10_32;
            if ((int16_t)v120 >= 0) goto L_14522a609;
            v116 = v120 & 0xffff7fff;
            v117 = 0;
            v118 = (uint64_t)&local_118;
        }
        a1->f0x10_32 = v116;
        if (__builtin_expect(!!((a1->f0x30_64 | a1->f0x20_64) != 0), 0)) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 15, v117, v118);
        }
    L_14522a609:
        local_268 = v6;
        if ((uint8_t)sub_14522b2d0(v13, 4, &local_268, v46) != 0) {
            v121 = *(ptr_u *)&g_14ab7f678;
            *(uint32_u *)local_338 = 0;
            v122 = sub_14038c7c0(v121, v1, local_338);
            v123 = *(uint32_u *)local_338;
            local_138 = 0;
            v124 = *(uint128_t *)local_358;
            local_148 = v124;
            sub_14522b260(v13, 4, (uint8_t)v122, &local_148, v123, &local_138);
            v125 = a1->f0x10_32;
            if ((uint8_t)v122 != (uint8_t)((v125 >> 23) & 1)) {
                a1->f0x10_32 = (v125 & 0xff7fffff) | ((uint32_t)(uint8_t)v122 << 23);
                if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                    ((fn_t)a1->f0x38_64)((void *)a1 + 32, 23, (uint32_t)v122, &local_148);
                }
            }
        }
        local_278 = v6;
        if ((uint8_t)sub_14522b2d0(v13, 5, &local_278, 0) != 0) {
            v126 = *(ptr_u *)&g_14ab7f678;
            *(uint32_u *)local_338 = 0;
            v127 = sub_14038beb0(v126, v1, local_338);
            v128 = *(uint32_u *)local_338;
            local_158 = 0;
            v129 = *(uint128_t *)local_358;
            local_168 = v129;
            sub_14522b260(v13, 5, (uint8_t)v127, &local_168, v128, &local_158);
            v130 = a1->f0x10_32;
            if (__builtin_expect(!!((uint8_t)v127 != (uint8_t)((v130 >> 24) & 1)), 0)) {
                a1->f0x10_32 = (v130 & 0xfeffffff) | ((uint32_t)(uint8_t)v127 << 24);
                if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                    v131 = (void *)a1 + 32;
                    v132 = 24;
                    v133 = (uint32_t)v127;
                    v134 = (uint64_t)&local_168;
                    ((fn_t)a1->f0x38_64)(v131, v132, v133, v134);
                }
            }
        }
    }
L_b19:
    v135 = sub_14522b460(*(uint8_t *)v8, *(uint32_u *)v2);
    v136 = a1->f0x10_32;
    if ((uint8_t)v135 != (uint8_t)((v136 >> 21) & 1)) {
        a1->f0x10_32 = (v136 & 0xffdfffff) | ((uint32_t)(uint8_t)v135 << 21);
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 21);
        }
    }
    return;
}

int8_t sub_14522b240(void *a1, uint32_t a2, float a3)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 6);
    if (*(uint8_t *)(v1 + 64) == 0) {
        return a3 > *(float_u *)(v1 + 48);
    }
    return 1;
}

void sub_14522b260(void *a1, uint32_t a2, uint8_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v4, *v5;
    uint32_t v2;
    uint8_t v6;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a1 + ((uint64_t)a2 << 6);
    v4 = v3 + 16;
    v5 = v3 + 64;
    v6 = *(uint8_t *)v5;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (v6 == 0) {
            *(uint32_u *)(v3 + 52) = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)(v3 + 60) = *(uint32_u *)&g_14abbef44;
        }
    } else if (v6 != 0) {
        *(uint32_u *)(v3 + 56) = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(v3 + 60) = *(uint32_u *)&g_14abbef44;
    }
    *(uint8_t *)v5 = a3;
    *(uint128_t *)v4 = *(uint128_t *)a4;
    *(uint32_u *)(v3 + 48) = v2;
    *(uint128_t *)(v3 + 32) = *(uint128_t *)v1;
    return;
}

int8_t sub_14522b2d0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v8, v9;
    void *v2;
    float v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = a1 + ((uint64_t)a2 << 6);
    v3 = *(uint128_t *)(v2 + 16);
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 64) == 1), 0)) {
        v4 = *(float_u *)(g_146177ea8 + ((uint64_t)a4 << 2));
    } else {
        v5 = *(float_u *)(v2 + 48);
        v6 = v5 + -1.0f;
        if (__builtin_expect(!!(a4 == 1), 0)) {
            if (0.0f > v6) {
                v6 = v5 + -0.1f;
                if (0.0f > v6) {
                    v6 = 0.01f;
                }
            }
        }
        v7 = f32_min_x86(v6, 30.0f);
        v4 = v7 * v7;
    }
    v8 = v_fsub32x4(v3, v1);
    v9 = v_fmul32x4(v8, v8);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v4;
}

int8_t sub_14522b360(void *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_144e91d50(a2);
    v2 = (uint32_t)sub_144e91d80(a3) * 60 + (uint32_t)v1;
    v3 = (uint8_t)sub_14545bee0(a1, v2) ^ 1;
    return v3;
}

void sub_14522b3b0(void *a1, struct s_14522b3b0_1 *a2, void *a3, void *a4)
{
    struct s_14522b3b0_32 *v1;

    v1 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)sub_14522b400(a2->f0x0_32, a2->f0x4_32) << 3) + 3120);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x48_16 | v1->f0x8_16) != 0), 1)) {
        *(uint8_t *)a3 = v1->f0x60_8;
        *(uint8_t *)a4 = v1->f0x61_8;
    }
    return;
}

uint64_t sub_14522b400(float a1, float a2)
{
    int32_t v1, v2, v3, v4;

    v1 = f32_to_i32_trunc(f32_fma(0.001953125f, a1, 30.0f));
    v2 = v1 < 59 ? v1 : 59;
    v3 = f32_to_i32_trunc(f32_fma(0.001953125f, a2, 40.0f));
    v4 = v3 < 79 ? v3 : 79;
    return (uint32_t)((~(v4 >> 31) & v4) * 60 + (~(v2 >> 31) & v2));
}
