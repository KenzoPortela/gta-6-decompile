#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/audio/audio_1457bd850.h"
#include "americas/src/sub_story/game/text/text_145d27df0.h"

int32_t sub_14176a630(struct s_14176a630_0 *a1)
{
    struct s_14176a630_32 *v1;
    int32_t v2, v4, v5, v6, v8, v15;
    struct s_14176a630_33 *v3;
    uint64_t v7, v9, v12, v13, v16;
    struct s_14176a630_34 *v10;
    uint8_t v11;
    struct s_14176a630_35 *v14;
    uint8_t local_41;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_14176a630_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v3 = (struct s_14176a630_33 *)v1->f0x0_64;
        local_40 = 0;
        local_41 = 1;
        v4 = v1->f0x18_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = v4 - 1;
            if (__builtin_expect(!!(v5 > 5), 1)) {
                v6 = 0x1ffff;
                v2 = 2;
                goto L_b8;
            }
            switch ((uint64_t)v5) {
            case 0:
                v2 = (uint32_t)sub_1433eeda0(v3->f0x9c_32, &local_40);
                local_41 = 0;
                goto L_b6;
            case 1:
                v7 = sub_14176a910(a1, v3, ((uint64_t)(&local_40)), ((uint64_t)(&local_41)));
                break;
            case 2:
                v8 = *(uint32_u *)(a1->f0x10_64 + 4);
                local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v9 = sub_1457bd850(v8, &local_38, &local_40);
                goto L_b3;
            case 3:
                v7 = sub_1433eede0(*(uint32_u *)(a1->f0x10_64 + 4), v3, &local_40);
                break;
            case 4:
                v7 = sub_14176af50(a1, v3, &local_40, v1->f0x20_32);
                break;
            case 5:
                v7 = sub_14176ab90(((void *)(a1->f0x10_64)), v3, &local_40);
                break;
            default:
                __unreachable();
            }
            v2 = v7;
            goto L_b6;
        }
        v9 = sub_14176a7e0(v1->f0x8_32, a1->f0xc0_32, ((struct s_1401aded0_32 *)(v3)), &local_40);
    L_b3:
        v10 = (struct s_14176a630_34 *)local_40;
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v11 = 1;
        } else {
            v12 = ((uint64_t)(sub_144fbbe40(v10->f0xb4_32, v10->f0xcc_32)));
            v11 = (uint8_t)v12 ^ 1;
        }
        local_41 = v11;
        v2 = v9;
    L_b6:
        v13 = local_40;
        v1 = (struct s_14176a630_32 *)a1->f0x18_64;
        if (v13 == 0) {
            v6 = 0x1ffff;
        } else {
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = (uint32_t)((v13 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        }
    L_b8:
        v1->f0x8_32 = v6;
        if (local_41 == 1) {
            v16 = a1->f0x18_64 + 28;
            *(uint32_u *)v16 = *(uint32_u *)v16 | 4;
        }
    }
    return v2;
}

int32_t sub_14176a7e0(uint32_t a1, uint32_t a2, struct s_14176a7e0_2 *a3, void *a4)
{
    struct s_14176a7e0_32 *v1;
    uint32_t v2, v3, v8, v9;
    void *v4, *v5, *v10;
    struct s_14176a7e0_34 *v6;
    struct s_14176a7e0_33 *v7;
    uint128_t local_48;
    uint8_t local_38[24];

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if (__builtin_expect(!!((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)), 0)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
                if ((*(uint32_u *)(((char *)(v5)) + 164) & 0xfffe) != 0x7ffe) {
                    *(ptr_u *)a4 = v5;
                    return 0;
                }
                sub_14509c0b0(v5, a3->f0xa0_32, 0, 0);
                v6 = (struct s_14176a7e0_34 *)sub_144e29d40(*(uint32_u *)(((char *)(v5)) + 156));
                if (v6 != NULL) {
                    sub_14128acf0(((struct class_1462064c0 *)(v6)), 1);
                    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_48, local_38);
                    VCALL(v6, 2)(v6, local_38);
                }
                *(ptr_u *)a4 = v5;
                return 0;
            }
        }
    }
    if (a2 == 0x1ffff) {
        return 2;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = a2 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 2;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 2;
    }
    v5 = ((char *)(v10)) + v8 * v7->f0x8_32;
    *(ptr_u *)a4 = v5;
    return 0;
}

int32_t sub_14176a910(struct s_14176a910_0 *a1, struct s_14176a910_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1414dd630_1 *v1;
    struct s_14176aa50_0 *v2;
    uint8_t local_31;

    v1 = (struct s_1414dd630_1 *)sub_14176a9f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 2;
    }
    v2 = ((struct s_14176aa50_0 *)(*(ptr_u *)&g_149df7ad8));
    local_31 = 0;
    if ((uint8_t)sub_14176aa50(v2, v1, *(uint32_u *)a1->f0x10_64, a3, a4, ((uint64_t)(&local_31))) != 0) {
        return 0;
    }
    if (local_31 != 0) {
        return 1;
    }
    if ((uint8_t)sub_1402ea870(((void *)(sub_144d9fa40(a2->f0x9c_32))), 0xb75fba3a) == 0) {
        if ((uint8_t)sub_1433ef1c0(((struct s_14176aa50_0 *)(*(uint64_u *)&g_149df7ad8)), v1, *(uint32_u *)a1->f0x10_64, a3, a4, ((uint64_t)(&local_31))) != 0) {
            return 0;
        }
        if (local_31 != 0) {
            return 1;
        }
    }
    return 2;
}

uint64_t sub_14176a9f0(uint32_t a1)
{
    struct s_14176a9f0_32 *v1;
    struct class_1463fbe50 *v2;
    void *v3;

    v1 = (struct s_14176a9f0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct class_1463fbe50 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
        if (v2 != NULL) {
            return ((uint64_t)(((struct class_1463fbe50 *)(v2))->vf67(0)));
        }
    }
    v3 = (void *)sub_144e23bb0(a1);
    if (v3 == NULL) {
        return 0;
    }
    return sub_145130f70(v3, 0);
}

int32_t sub_14176aa50(struct s_14176aa50_0 *a1, struct s_1414dd630_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = a4;
    *(uint32_u *)&local_58[12] = a3;
    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1433ef560(((struct s_1400c6d90_0 *)(a1)), a2, *(uint32_u *)&local_58[12], ((void *)(*(uint64_u *)&local_58[16])), a5, a6);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
            v9 = a1->f0x88_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x88_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x88_64;
            do {
                *(uint64_u *)local_58 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, local_58) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_58 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

int32_t sub_14176ab90(void *a1, struct s_14176ab90_1 *a2, void *a3)
{
    struct s_14176ab90_32 *v1;
    struct s_14176ab90_33 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_14176ab90_34 *v4;
    uint64_t v8;

    v1 = (struct s_14176ab90_32 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
    if (v1 == NULL) {
        return 2;
    }
    v2 = (struct s_14176ab90_33 *)sub_14176ac90(((void *)(v1->f0x138_64)), v1->f0x140_16, *(uint32_u *)a1, 0, 1);
    if (v2 == NULL) {
        return 2;
    }
    v3 = v2->f0x15c_32;
    if (v3 == 0x1ffff) {
        return 2;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v7 = 2;
    } else {
        v8 = v4->f0x0_64;
        if (v8 == 0) {
            v7 = 2;
        } else {
            *(uint64_u *)a3 = v8 + v5 * v4->f0x8_32;
            sub_141a19200(v2, a2, 0, 0, 0, 0, 0);
            sub_14176ac80(((struct s_1401f16c0_32 *)(v1)));
            v7 = 0;
        }
    }
    return v7;
}

void sub_14176ac80(struct s_14176ac80_0 *a1)
{
    a1->f0x2b8_8 = a1->f0x2b8_8 | 2;
    return;
}

void *sub_14176ac90(void *a1, uint16_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    struct s_14176ac90_32 *v1;
    uint64_t v2, v3, v10, v16, v18, v26;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v14, v19, v20, v21, v22, v24, v25, v27, v28, v29, v30, v32,
        v34;
    void *v8, *v9, *v15, *v23, *v31;
    struct s_14176ac90_34 *v17;
    struct s_14176ac90_33 *v33;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    if (a5 == 0) {
        v2 = (uint32_t)a2 << 2;
        if (a4 == 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(((char *)(a1)) + v3);
                if (v4 == 0x1ffff) goto continue_14176af25;
                v5 = v4 & 0x1ffff;
                v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
                if ((v4 ^ v6) > 0x1ffff || (v7 = v1->f0x30_32, (v6 & v7) != v7)) goto continue_14176af25;
                v8 = (void *)v1->f0x0_64;
                if (v8 == NULL) goto continue_14176af25;
                v9 = ((char *)(v8)) + v5 * v1->f0x8_32;
                if (*(uint32_u *)(((char *)(v9)) + 200) == a3) {
                    return v9;
                }
            continue_14176af25:
                v3 = v3 + 4;
                if (v2 == v3) {
                    return NULL;
                }
            }
        }
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(((char *)(a1)) + v10);
            if (v11 == 0x1ffff) goto continue_b19;
            v12 = v11 & 0x1ffff;
            v13 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v11 ^ v13) > 0x1ffff || (v14 = v1->f0x30_32, (v13 & v14) != v14)) goto continue_b19;
            v15 = (void *)v1->f0x0_64;
            if (v15 == NULL) goto continue_b19;
            v9 = ((char *)(v15)) + v12 * v1->f0x8_32;
            if (*(uint32_u *)(((char *)(v9)) + 200) != a3) goto continue_b19;
            sub_140a09d40(((struct s_140551590_0 *)(v9)), &local_48);
            if (local_48 == a4) {
                return v9;
            }
        continue_b19:
            v10 = v10 + 4;
            if (v2 == v10) {
                return NULL;
            }
        }
    }
    local_50 = *(uint64_u *)&g_14abbe2e8;
    v16 = (uint32_t)a2 << 2;
    if (a4 == 0) {
        v17 = (struct s_14176ac90_34 *)local_50;
        v18 = 0;
        for (;;) {
            v19 = *(uint32_u *)(((char *)(a1)) + v18);
            if (v19 == 0x1ffff) goto continue_14176ae3e;
            v20 = v19 & 0x1ffff;
            v21 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v20 << 2));
            if ((v19 ^ v21) > 0x1ffff) goto continue_14176ae3e;
            v22 = v1->f0x30_32;
            if ((v21 & v22) != v22) goto continue_14176ae3e;
            v23 = (void *)v1->f0x0_64;
            if (v23 == NULL) goto continue_14176ae3e;
            v9 = ((char *)(v23)) + v20 * v1->f0x8_32;
            if (*(uint32_u *)(((char *)(v9)) + 200) != a3) goto continue_14176ae3e;
            v24 = *(uint32_u *)(((char *)(v9)) + 348);
            if (v24 == 0x1ffff) goto continue_14176ae3e;
            v25 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
            if ((~v25 & v17->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v24 & 0xfffe0000) && *(uint64_u *)local_50 != 0) {
                return v9;
            }
        continue_14176ae3e:
            v18 = v18 + 4;
            if (v16 == v18) {
                return NULL;
            }
        }
    }
    v26 = 0;
    do {
        v27 = *(uint32_u *)(((char *)(a1)) + v26);
        if (v27 == 0x1ffff) goto continue_b5;
        v28 = v27 & 0x1ffff;
        v29 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v28 << 2));
        if ((v27 ^ v29) > 0x1ffff) goto continue_b5;
        v30 = v1->f0x30_32;
        if ((v29 & v30) != v30) goto continue_b5;
        v31 = (void *)v1->f0x0_64;
        if (v31 == NULL) goto continue_b5;
        v9 = ((char *)(v31)) + v28 * v1->f0x8_32;
        if (*(uint32_u *)(((char *)(v9)) + 200) != a3) goto continue_b5;
        sub_140a09d40(((struct s_140551590_0 *)(v9)), &local_48);
        if (local_48 != a4) goto continue_b5;
        v32 = *(uint32_u *)(((char *)(v9)) + 348);
        if (v32 == 0x1ffff) goto continue_b5;
        v33 = (struct s_14176ac90_33 *)local_50;
        v34 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)(v32 & 0x1ffff) << 2));
        if ((~v34 & v33->f0x30_32) == 0 && (v34 & 0x7fe0000) == (v32 & 0xfffe0000) && *(uint64_u *)local_50 != 0) {
            return v9;
        }
    continue_b5:
        v26 = v26 + 4;
    } while (v16 != v26);
    return NULL;
}

int32_t sub_14176af50(struct s_14176af50_0 *a1, struct s_14176af50_1 *a2, void *a3, uint32_t a4)
{
    struct s_141564050_0 *v1;

    if (a3 == NULL) {
        v1 = (struct s_141564050_0 *)sub_1433eee20(((struct s_140369600_34 *)(a1->f0x10_64)), a2->f0x9c_32, a4);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 2;
        }
    } else {
        *(uint64_u *)a3 = 0;
        v1 = (struct s_141564050_0 *)sub_1433eee20(((struct s_140369600_34 *)(a1->f0x10_64)), a2->f0x9c_32, a4);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 2;
        }
        *(ptr_u *)a3 = v1;
    }
    sub_145d27df0(v1, 128);
    return 0;
}
