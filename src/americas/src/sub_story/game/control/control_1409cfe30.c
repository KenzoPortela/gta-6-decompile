#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145f1bd40.h"
#include "americas/src/sub_story/game/control/control_145f1bf40.h"
#include "americas/src/sub_story/game/control/control_145f1bf90.h"

void sub_1409cfe30(struct s_1409cff60_0 *a1, void *a2, void *a3, struct s_1409cfe30_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1409d0020_3 *v1;
    uint32_t v2, v7;
    struct s_1409cfe30_32 *v3;
    uint64_t v4, v6, v10;
    struct s_1445f3dd0_3 *v5;
    int32_t v8;
    uint8_t v9;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (struct s_1409d0020_3 *)a4->f0x8_64;
    v2 = a6;
    v3 = (void *)a1 + 40;
    sub_1409d0020(v3, &local_48, *(uint64_u *)a3, v1);
    v4 = local_48;
    if (__builtin_expect(!!((int64_t)v4 > -1), 0)) {
        v5 = (struct s_1445f3dd0_3 *)a5;
        for (;;) {
            v6 = v3->f0x0_64;
            if (v6 <= v4) break;
            v3 = (struct s_1409cfe30_32 *)v3->f0x8_64;
        }
        a4 = (struct s_1409cfe30_3 *)(v3->f0x10_64 + (((uint32_t)v4 - v6) << 6) + 16);
        v7 = *(uint32_u *)a4 << 21;
        v8 = (int32_t)v7 >> 27;
        if (__builtin_expect(!!(((v7 > 0x7ffffff) & (v8 < 11)) != 0), 0)) {
            v9 = 0;
            *(uint8_t *)a2 = v9;
            return;
        }
        if ((uint32_t)sub_1409cfff0((uint32_t)v8, v2) == v2) {
            sub_1409d01c0(a1, *(uint64_u *)a3, v1, v5, v2);
            sub_1409d0e30(a1, a4, v5, v2);
            v9 = 1;
            *(uint8_t *)a2 = v9;
            return;
        }
        local_50 = v2;
        local_58 = (uint64_t)v5;
    } else {
        v10 = a5;
        local_50 = v2;
        local_58 = v10;
    }
    sub_1409cff60(a1, a3, v1, a4, local_58, local_50);
    v9 = 1;
    *(uint8_t *)a2 = v9;
    return;
}

void sub_1409cff60(struct s_1409cff60_0 *a1, void *a2, void *a3, struct s_1409d0530_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1445f3dd0_3 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_38;

    v1 = (struct s_1445f3dd0_3 *)a5;
    v2 = a6;
    sub_1409d0530((void *)a1 + 40, &local_38, a2, a4);
    v3 = (void *)(a1->f0x38_64 + ((local_38 - a1->f0x28_64) << 6) + 16);
    sub_1409d01c0(a1, *(uint64_u *)a2, a3, v1, v2);
    sub_1409d0360(a1, v3, v1, v2); return;
}

int32_t sub_1409cfff0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (((a2 ^ 0xd) | (a1 ^ 0xc)) != 0 && ((a2 ^ 0xc) | (a1 ^ 0xd)) != 0) {
        v1 = a1;
    } else {
        v1 = 14;
    }
    return v1;
}

void sub_1409d0020(struct s_1409d0020_0 *a1, void *a2, struct s_1409d0020_2 *a3, struct s_1409d0020_3 *a4)
{
    struct s_1409d0020_32 *v1;
    int64_t v2;
    int32_t v3, v4, v10, v15;
    void *v5, *v6, *v8;
    struct s_1409d0020_33 *v7;
    struct s_1409d0020_34 *v9;
    uint64_t v11, v12, v13, v14, v17, v20;
    struct s_1409d0020_0 *v16, *v19;
    struct s_1409d0020_35 *v18;

    if (a3 != NULL) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    }
    v1 = (struct s_1409d0020_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v3 = v1->f0x8_64;
        v4 = a3->f0x1c_32 & v3;
        v5 = (void *)v1 + (uint64_t)v4 * 24;
        v6 = v5 + 16;
        if (*(uint64_u *)v6 == -2) {
            v2 = 0xffffffffffffffff;
            goto L_b13;
        }
        v7 = *(ptr_u *)(v5 + 24);
        if ((v7->f0x1c_32 & v3) != v4) {
            v2 = 0xffffffffffffffff;
            goto L_b13;
        }
        if ((void *)v7 == a3) {
            v2 = v4;
            goto L_b13;
        }
        v8 = (void *)v1 + 16;
        do {
            v2 = *(uint64_u *)v6;
            if (v2 == -1) break;
            v6 = v8 + v2 * 24;
            v9 = *(ptr_u *)(v6 + 8);
        } while ((void *)v9 != a3 || (v9->f0x1c_32 & v3) != v4);
    }
    if (a3 == NULL) goto L_b14;
L_b13:
    v10 = a3->f0x18_32;
    a3->f0x18_32 = v10 - 1;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        sub_140d0a190(a3, a2);
    }
L_b14:
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        v11 = 0xffffffffffffffff;
        *(uint64_u *)a2 = v11;
        return;
    }
    v12 = a4->f0x28_64;
    v13 = a1->f0x0_64;
    v14 = v12 << 60;
    v15 = (int32_t)((uint32_t)v12 << 28) >> 28;
    v11 = *(uint32_u *)((void *)v1 + v2 * 24 + 32);
    do {
        if (v13 <= v11) {
            v16 = a1;
            v17 = v13;
        } else {
            v16 = a1;
            do {
                v16 = (struct s_1409d0020_0 *)v16->f0x8_64;
                v17 = v16->f0x0_64;
            } while (v17 > v11);
        }
        v18 = *(ptr_u *)(v16->f0x10_64 + (((uint32_t)v11 - v17) << 6) + 24);
        if (v18->f0x28_64 << 60 == v14) {
            if (v15 == 3) {
                if ((void *)v18 != a4) goto L_1409d0163;
            } else if (v15 != 1 && v18->f0x38_64 != a4->f0x38_64) goto L_1409d0163;
            *(uint64_u *)a2 = v11;
            return;
        }
    L_1409d0163:
        if (v13 <= v11) {
            v19 = a1;
            v20 = v13;
            goto continue_b27;
        }
        v19 = a1;
        for (;;) {
            v19 = (struct s_1409d0020_0 *)v19->f0x8_64;
            v20 = v19->f0x0_64;
            if (v20 <= v11) break;
        }
    continue_b27:
        v11 = *(uint64_u *)(v19->f0x10_64 + ((v11 - v20) << 6) + 8);
    } while ((int64_t)v11 > -1);
    v11 = 0xffffffffffffffff;
    *(uint64_u *)a2 = v11;
    return;
}

void sub_1409d01c0(struct s_1409d01c0_0 *a1, struct s_1409d01c0_1 *a2, void *a3, struct s_1445f3dd0_3 *a4, uint32_t a5)
{
    int32_t v1, v4, v5, v11;
    struct s_1409d01c0_33 *v2;
    int64_t v3;
    void *v6, *v7, *v9;
    struct s_1409d01c0_35 *v8;
    struct s_1409d01c0_36 *v10;
    uint64_t v12, v13, v15, v16, v18;
    struct s_1409d01c0_34 *v14, *v17;

    v1 = a5;
    if (*(uint64_u *)(a1->f0x98_64 + 472) != (uint64_t)a3) {
        return;
    }
    if (a2 != NULL) {
        a2->f0x18_32 = a2->f0x18_32 + 1;
    }
    v2 = (struct s_1409d01c0_33 *)a1->f0x68_64;
    if (v2 == NULL) {
        v3 = 0xffffffffffffffff;
    } else {
        v4 = v2->f0x8_64;
        v5 = a2->f0x1c_32 & v4;
        v6 = (void *)v2 + (uint64_t)v5 * 24;
        v7 = v6 + 16;
        if (*(uint64_u *)v7 == -2) {
            v3 = 0xffffffffffffffff;
            goto L_b14;
        }
        v8 = *(ptr_u *)(v6 + 24);
        if ((v8->f0x1c_32 & v4) != v5) {
            v3 = 0xffffffffffffffff;
            goto L_b14;
        }
        if ((void *)v8 == a2) {
            v3 = v5;
            goto L_b14;
        }
        v9 = (void *)v2 + 16;
        do {
            v3 = *(uint64_u *)v7;
            if (v3 == -1) break;
            v7 = v9 + v3 * 24;
            v10 = *(ptr_u *)(v7 + 8);
        } while ((void *)v10 != a2 || (v10->f0x1c_32 & v4) != v5);
    }
    if (a2 == NULL) goto L_b15;
L_b14:
    v11 = a2->f0x18_32;
    a2->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        sub_140d0a190(a2, a2);
    }
L_b15:
    v12 = a1->f0x28_64;
    v13 = *(uint32_u *)((v3 > -1 ? (uint64_t)v2 + v3 * 24 + 24 : 0) + 8);
    for (;;) {
        if (v12 <= v13) {
            v14 = (void *)a1 + 40;
            v15 = v12;
        } else {
            v14 = (void *)a1 + 40;
            do {
                v14 = (struct s_1409d01c0_34 *)v14->f0x8_64;
                v15 = v14->f0x0_64;
            } while (v15 > v13);
        }
        v16 = v14->f0x10_64 + (((uint32_t)v13 - v15) << 6);
        if ((*(uint8_t *)(*(uint64_u *)(v16 + 24) + 40) & 0x10) != 0) {
            sub_1409d0e30(a1, v16 + 16, a4, v1); return;
        }
        if (__builtin_expect(!!(v12 > v13), 0)) {
            v17 = (void *)a1 + 40;
            for (;;) {
                v17 = (struct s_1409d01c0_34 *)v17->f0x8_64;
                v18 = v17->f0x0_64;
                if (v18 <= v13) break;
            }
        } else {
            v17 = (void *)a1 + 40;
            v18 = v12;
        }
        v13 = *(uint64_u *)(v17->f0x10_64 + ((v13 - v18) << 6) + 8);
        if ((int64_t)v13 < 0) break;
    }
    return;
}

void sub_1409d0360(struct s_1409d0360_0 *a1, struct s_1409d0360_1 *a2, struct s_1445f3dd0_3 *a3, uint32_t a4)
{
    struct s_1409d0360_32 *v1, *v3;
    void *v2, *v4;
    uint64_t v5, v12;
    struct s_1409d0360_34 *v6;
    uint32_t v7, v10, v13, v14, v15;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    uint32_t v11;
    uint64_t local_50;
    uint32_t local_48;

    v1 = (struct s_1409d0360_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)(a1->f0x98_64 + 72);
        v3 = (struct s_1409d0360_32 *)VCALL(v2, 10)(v2, 32, 0);
        if (v3 != NULL) {
            sub_140bd6df0(v3, a1);
        }
        v1 = (struct s_1409d0360_32 *)a1->f0xb0_64;
        if (v1 != v3) {
            if (v1 != NULL) {
                if (a1->f0xb8_8 == 1) {
                    a1->f0xb8_8 = 0;
                    local_50 = (uint64_t)a3;
                    v4 = (void *)v1->f0x8_64;
                    v5 = v1->f0x10_64;
                    if (v5 != 0) {
                        v6 = v4 + (v5 << 5) - 32;
                        do {
                            v7 = v6->f0x0_32;
                            if ((v7 & 0x1e) <= 9) goto continue_b9;
                            if ((v7 >> 9) & 1) {
                                sub_141a1bbd0(v6);
                            } else {
                                sub_145282af0(v6);
                            }
                        continue_b9:
                            v6 = (void *)v6 - 32;
                            v5 = v5 - 1;
                        } while (v5 != 0);
                        v4 = (void *)v1->f0x8_64;
                    }
                    v8 = *(ptr_u *)&g_14abcc310;
                    v8->vt->vf12__purecall(v8, v4);
                    v9 = *(ptr_u *)&g_14abcc310;
                    v9->vt->vf12__purecall(v9, v1);
                    a3 = (struct s_1445f3dd0_3 *)local_50;
                }
            }
            a1->f0xb0_64 = (uint64_t)v3;
            v1 = v3;
        }
        a1->f0xb8_8 = v3 != NULL;
    }
    v10 = a2->f0x0_32;
    v11 = a2->f0x4_32;
    a2->f0x0_32 = (v10 & 0xffffffcf) | 0x10;
    if (v11 < 0) {
        sub_1445f3e50(v1, &local_48, a3, a4);
        v12 = (a2->f0x0_32 & 0xfffff83f) | ((a4 & 0x1f) << 6);
        v13 = local_48;
    } else {
        v14 = (int32_t)(v10 << 21) >> 27;
        if (((a4 != 11) & (v14 == 11)) != 0) {
            return;
        }
        sub_1445f3dd0(v1->f0x0_64, v1->f0x8_64, (int64_t)v11, a3, a4);
        v15 = (uint32_t)sub_1409cfff0(v14, a4);
        if (v15 == v14) {
            return;
        }
        v12 = (a2->f0x0_32 & 0xfffff83f) | ((v15 & 0x1f) << 6);
        v13 = v11;
    }
    a2->f0x4_32 = v13;
    a2->f0x0_32 = v12;
    sub_1409d0910((void *)a1 + 40, v12, v13); return;
}

void sub_1409d0530(struct s_1409d0530_0 *a1, uint64_t a2, void *a3, struct s_1409d0530_3 *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v29, v32, v33, v36, v41, v42;
    struct s_1409d0530_32 *v2, *v22;
    bool v3, v23;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v15;
    void *v16, *v18, *v27, *v28, *v31, *v39;
    struct s_1409d0530_33 *v17;
    struct s_1409d0530_34 *v19;
    uint32_t v20, v21, v25, v26, v38, v44;
    struct s_1409d0530_35 *v24;
    struct s_1409d0530_36 *v30;
    struct s_1409d0530_37 *v34;
    uint8_t v35;
    int64_t v37;
    struct s_1409d0530_39 *v40;
    struct s_1409d0530_38 *v43;
    uint8_t local_94[12];
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_70[48];

    *(uint64_u *)&local_94[4] = a2;
    v1 = a1->f0x18_64;
    sub_1409d0910(a1, a4->f0x0_32, a4->f0x4_32);
    v2 = *(ptr_u *)a3;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x18_32 = v2->f0x18_32 + 2;
    }
    *(ptr_u *)local_80 = v2;
    *(uint64_u *)&local_80[8] = 0xffffffffffffffff;
    sub_1409d0af0(local_70, a4);
    v4 = a1->f0x18_64;
    v5 = v4 + 1;
    if (__builtin_expect(!!(v4 == -1), 0)) {
        sub_145f1bf40((v5 << 6) + a1->f0x10_64, 0xffffffffffffffff);
        if (a1->f0x20_64 >> 1 > v5) {
            sub_145f1bf90((void *)a1 + 16, (void *)a1 + 16, v5);
        }
    } else {
        v6 = a1->f0x20_64;
        if (v6 < v5) {
            v7 = (v5 >> 2) + v5;
            if (v6 != v7) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v8 = a1->f0x10_64;
                    if (v8 == 0) {
                        v9 = 0;
                        goto L_b27;
                    }
                    v10 = *(ptr_u *)&g_14abcc310;
                    v10->vt->vf12__purecall(v10, v8);
                    v11 = 0;
                    v9 = 0;
                } else {
                    v12 = a1->f0x10_64;
                    v9 = (v7 + 3) & 0xfffffffffffffffc;
                    v13 = v9 << 6;
                    if (v12 == 0) {
                        v14 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_88 = 333;
                        v11 = v14->vt->vf14__purecall(v14, (void *)a1 + 16, v13, local_88);
                    } else {
                        v15 = *(ptr_u *)&g_14abcc310;
                        v11 = v15->vt->vf11__purecall(v15, v12, v13);
                    }
                }
                a1->f0x10_64 = v11;
            L_b27:
                a1->f0x20_64 = v9;
            }
        }
    }
    a1->f0x18_64 = v5;
    v16 = (void *)a1->f0x10_64;
    v17 = *(ptr_u *)local_80;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v17->f0x18_32 = v17->f0x18_32 + 1;
    }
    v18 = v16 + (v5 << 6);
    *(ptr_u *)(v18 - 64) = v17;
    *(uint64_u *)(v18 - 56) = *(uint64_u *)&local_80[8];
    sub_1409d0af0(v18 - 48, local_70);
    sub_1409d08c0(local_70);
    v19 = *(ptr_u *)local_80;
    if (v19 != NULL) {
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_140d0a190(v19, __noarg);
        }
    }
    if (!v3) {
        v21 = v2->f0x18_32;
        v2->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    }
    v22 = *(ptr_u *)a3;
    v23 = v22 == NULL;
    if (!v23) {
        v22->f0x18_32 = v22->f0x18_32 + 1;
    }
    v24 = (struct s_1409d0530_35 *)a1->f0x40_64;
    if (__builtin_expect(!!(v24 != NULL), 1)) {
        v25 = v24->f0x8_64;
        v26 = v22->f0x1c_32 & v25;
        v27 = (void *)v24 + (uint64_t)v26 * 24;
        v28 = v27 + 16;
        if (*(uint64_u *)v28 == -2) {
            v29 = 0xffffffffffffffff;
        } else {
            v30 = *(ptr_u *)(v27 + 24);
            if ((v30->f0x1c_32 & v25) != v26) {
                v29 = 0xffffffffffffffff;
            } else {
                if ((void *)v30 != v22) {
                    v31 = (void *)v24 + 16;
                    for (;;) {
                        v32 = *(uint64_u *)v28;
                        if (v32 == -1) {
                            v33 = v26;
                            goto L_b20;
                        }
                        v28 = v31 + v32 * 24;
                        v34 = *(ptr_u *)(v28 + 8);
                        if (__builtin_expect(!!((void *)v34 == v22 && (v34->f0x1c_32 & v25) == v26), 0)) {
                            v33 = v26;
                            goto L_b20;
                        }
                    }
                }
                v29 = v26;
            }
        }
        v35 = v29 >> 63;
        v33 = v26;
        v37 = (int64_t)v29 < 1 ? 0 : v29;
        v36 = (int64_t)v29 > -1 ? (uint64_t)&a1->f0x40_64 : 0;
        goto L_b30;
    }
    v32 = 0xffffffffffffffff;
    v33 = __clobbered_rdx;
L_b20:
    v35 = v32 >> 63;
    v37 = (int64_t)v32 < 1 ? 0 : v32;
    v36 = (int64_t)v32 > -1 ? (uint64_t)&a1->f0x40_64 : 0;
    if (v22 == NULL) goto L_b31;
L_b30:
    v38 = v22->f0x18_32;
    v22->f0x18_32 = v38 - 1;
    if (__builtin_expect(!!(v38 == 1), 0)) {
        sub_140d0a190(v22, v33);
        if (v35 == 0) goto L_b45;
        v39 = *(ptr_u *)&local_94[4];
        *(uint32_u *)local_94 = a1->f0x0_32 + (uint32_t)v1;
        goto L_b33;
    }
L_b31:
    if (v35 == 0) {
    L_b45:
        v40 = *(ptr_u *)v36;
        if (v40 != NULL) {
            if (v37 <= (int64_t)v40->f0x8_64) {
                v39 = *(ptr_u *)&local_94[4];
                v41 = (uint64_t)v40 + v37 * 24 + 32;
                *(uint64_u *)(a1->f0x10_64 + (v1 << 6) + 8) = *(uint32_u *)v41;
                v42 = v1 + a1->f0x0_64;
                *(uint32_u *)v41 = v42;
                *(uint64_u *)v39 = v42;
                return;
            }
        }
    }
    v39 = *(ptr_u *)&local_94[4];
    *(uint32_u *)local_94 = a1->f0x0_32 + (uint32_t)v1;
    if (!v23) {
    L_b33:
        v22->f0x18_32 = v22->f0x18_32 + 1;
    }
    *(ptr_u *)local_80 = local_88;
    *(ptr_u *)local_88 = v22;
    *(ptr_u *)&local_80[8] = local_94;
    sub_1409d0ca0((void *)a1 + 64, (void *)a1 + 64, local_80, v22->f0x1c_32);
    v43 = *(ptr_u *)local_88;
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        v44 = v43->f0x18_32;
        v43->f0x18_32 = v44 - 1;
        if (v44 == 1) {
            sub_140d0a190(v43, __noarg);
        }
    }
    *(uint64_u *)(a1->f0x10_64 + (v1 << 6) + 8) = 0xffffffffffffffff;
    v42 = v1 + a1->f0x0_64;
    *(uint64_u *)v39 = v42;
    return;
}

void sub_1409d08c0(struct s_1409d08c0_0 *a1)
{
    uint64_t rdx;
    struct s_1409d08c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409d08c0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, rdx);
        }
    }
    sub_1409d0a30((void *)a1 + 24);
    sub_1409d0970((void *)a1 + 16);
    sub_140d3e8f0((void *)a1 + 8); return;
}

void sub_1409d0910(struct s_1409d0910_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1, v2, v5;
    uint8_t v3;
    bool v4;

    v1 = (int32_t)(a2 << 21) >> 27;
    v2 = v1 - 1;
    if (v2 <= 3) {
        v3 = lshr8(4, (uint8_t)v2 & 0xf);
        v4 = (uint32_t)a3 == 0;
        if ((int32_t)a3 >= 0 && (v4 & v3) == 0) {
            v5 = v1 + (a3 << 3);
            sub_1409d0bd0((void *)a1 + 40, (void *)a1 + 40, a1->f0x30_64 + 1);
            *(uint32_u *)(a1->f0x28_64 + (a1->f0x30_64 << 2) - 4) = v5;
        }
    }
    return;
}

void sub_1409d0970(void *a1)
{
    struct s_1409d0970_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = (void *)v1 - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(v4, v1, 0); return;
            }
            v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
    }
    return;
}

void sub_1409d0a30(void *a1)
{
    struct s_1409d0a30_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = (void *)v1 - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (__builtin_expect(!!(((uint32_t)v3 & 0x3fffff) == 0), 0)) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(v4, v1, 0); return;
            }
            v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
    }
    return;
}

struct s_1409d0af0_0 *sub_1409d0af0(struct s_1409d0af0_0 *a1, struct s_1409d0af0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_1409d0af0_32 *v5;
    struct s_1409d0af0_33 *v6;
    struct s_1409d0af0_34 *v7;
    struct s_1409d0af0_35 *v8;

    v1 = (a1->f0x0_32 & 0xfffffffc) | (a2->f0x0_32 & 3);
    a1->f0x0_32 = v1;
    v2 = (v1 & 0xfffffff3) | (a2->f0x0_32 & 0xc);
    a1->f0x0_32 = v2;
    v3 = (v2 & 0xffffffcf) | (a2->f0x0_32 & 0x30);
    a1->f0x0_32 = v3;
    v4 = (v3 & 0xfffff83f) | (a2->f0x0_32 & 0x7c0);
    a1->f0x0_32 = v4;
    a1->f0x0_32 = (v4 & 0x7ff) | (a2->f0x0_32 & 0xfffff800);
    a1->f0x4_32 = a2->f0x4_32;
    v5 = (struct s_1409d0af0_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v5;
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    }
    v6 = (struct s_1409d0af0_33 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v6;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    v7 = (struct s_1409d0af0_34 *)a2->f0x18_64;
    a1->f0x18_64 = (uint64_t)v7;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    a1->f0x20_64 = a2->f0x20_64;
    v8 = (struct s_1409d0af0_35 *)a2->f0x28_64;
    if (v8 != NULL) {
        v8->f0x18_32 = v8->f0x18_32 + 1;
    }
    a1->f0x28_64 = (uint64_t)v8;
    return a1;
}

void sub_1409d0bd0(struct s_1409d0bd0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v13;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (v1 >> 1 > a3) {
            sub_145f1bd40(a1, a2, a3);
        }
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_64;
            if (v3 == 0) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a3;
                return;
            }
            v5 = *(ptr_u *)&g_14abcc310;
            v5->vt->vf12__purecall(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            v8 = a1->f0x0_64;
            v9 = v7 << 2;
            if (v8 != 0) {
                v10 = *(ptr_u *)&g_14abcc310;
                v11 = v10->vt->vf11__purecall(v10, v8, v9);
                a1->f0x0_64 = v11;
            } else {
                v12 = *(ptr_u *)&g_14abcc310;
                local_1c = 333;
                v13 = v12->vt->vf14__purecall(v12, a2, v9, &local_1c);
                a1->f0x0_64 = v13;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_1409d0ca0(void *a1, void *a2, struct s_1409d0ca0_2 *a3, uint64_t a4)
{
    struct s_1409d0ca0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16, *v17;
    struct s_1409d0ca0_34 *v14;
    struct s_1409d0ca0_33 *v18, *v21;
    struct s_1409d0ca0_35 *v19;
    uint32_t v20;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 8;
        sub_140df1390(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_140df1390(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + v6 * 24;
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = (void *)v1 + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = v10 + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = v7 + 24;
        v14 = *(ptr_u *)v13;
        v15 = (uint32_t)v3 & v14->f0x1c_32;
        if (__builtin_expect(!!(v15 != v6), 0)) {
            do {
                v16 = v10 + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            if (v14 != NULL) {
                v14->f0x18_32 = v14->f0x18_32 + 1;
            }
            *(ptr_u *)(v12 + 8) = v14;
            *(uint32_u *)(v12 + 16) = *(uint32_u *)(v7 + 32);
            *(uint64_u *)v16 = v11;
            v17 = (void *)a3->f0x0_64;
            v18 = *(ptr_u *)v17;
            if (v18 != NULL) {
                v18->f0x18_32 = v18->f0x18_32 + 1;
            }
            v19 = *(ptr_u *)v13;
            if (v19 == NULL) {
                v11 = 0xffffffffffffffff;
                goto L_b13;
            }
            v20 = v19->f0x18_32;
            v19->f0x18_32 = v20 - 1;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(ptr_u *)(v12 + 8) = v14;
            *(uint32_u *)(v12 + 16) = *(uint32_u *)(v7 + 32);
            v17 = (void *)a3->f0x0_64;
            v18 = *(ptr_u *)v17;
            if (v18 != NULL) {
                v18->f0x18_32 = v18->f0x18_32 + 1;
            }
            v19 = *(ptr_u *)v13;
            if (v19 == NULL) goto L_b13;
            v20 = v19->f0x18_32;
            v19->f0x18_32 = v20 - 1;
        }
        if (v20 == 1) {
            sub_140d0a190(v19, v12);
            v18 = *(ptr_u *)v17;
        }
    L_b13:
        *(ptr_u *)v13 = v18;
        *(uint32_u *)(v7 + 32) = *(uint32_u *)a3->f0x8_64;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v21 = *(ptr_u *)a3->f0x0_64;
        if (v21 != NULL) {
            v21->f0x18_32 = v21->f0x18_32 + 1;
        }
        *(ptr_u *)(v7 + 24) = v21;
        *(uint32_u *)(v7 + 32) = *(uint32_u *)a3->f0x8_64;
    }
    return;
}

void sub_1409d0e30(struct s_1409d0e30_0 *a1, struct s_1409d0e30_1 *a2, struct s_1445f3dd0_3 *a3, uint32_t a4)
{
    struct s_1409d0e30_32 *v1, *v3;
    void *v2, *v4;
    uint64_t v5;
    struct s_1409d0e30_34 *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    uint64_t local_48;

    v1 = (struct s_1409d0e30_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)(a1->f0x98_64 + 72);
        v3 = (struct s_1409d0e30_32 *)VCALL(v2, 10)(v2, 32, 0);
        if (v3 != NULL) {
            sub_140bd6df0(v3, a1);
        }
        v1 = (struct s_1409d0e30_32 *)a1->f0xb0_64;
        if (v1 != v3) {
            if (v1 != NULL) {
                if (a1->f0xb8_8 == 1) {
                    a1->f0xb8_8 = 0;
                    local_48 = (uint64_t)a3;
                    v4 = (void *)v1->f0x8_64;
                    v5 = v1->f0x10_64;
                    if (v5 != 0) {
                        v6 = v4 + (v5 << 5) - 32;
                        do {
                            v7 = v6->f0x0_32;
                            if ((v7 & 0x1e) <= 9) goto continue_b9;
                            if ((v7 >> 9) & 1) {
                                sub_141a1bbd0(v6);
                            } else {
                                sub_145282af0(v6);
                            }
                        continue_b9:
                            v6 = (void *)v6 - 32;
                            v5 = v5 - 1;
                        } while (v5 != 0);
                        v4 = (void *)v1->f0x8_64;
                    }
                    v8 = *(ptr_u *)&g_14abcc310;
                    v8->vt->vf12__purecall(v8, v4);
                    v9 = *(ptr_u *)&g_14abcc310;
                    v9->vt->vf12__purecall(v9, v1);
                }
            }
            a1->f0xb0_64 = (uint64_t)v3;
            v1 = v3;
        }
        a1->f0xb8_8 = v3 != NULL;
    }
    if (a4 != 11) {
        if ((a2->f0x0_32 & 0x7c0) == 704) {
            return;
        }
    }
    sub_1445f3dd0(v1->f0x0_64, v1->f0x8_64, (int64_t)(int32_t)a2->f0x4_32, a3, a4);
    return;
}
