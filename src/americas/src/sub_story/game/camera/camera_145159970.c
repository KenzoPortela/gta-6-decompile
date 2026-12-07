#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445633f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/network/network_14515b9d0.h"
#include "americas/src/sub_story/game/camera/camera_14515ba00.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/network/network_14515bd60.h"
#include "americas/src/sub_story/game/camera/camera_14515be40.h"
#include "americas/src/sub_story/game/network/network_14515bec0.h"
#include "americas/src/sub_story/game/network/network_14515bfa0.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t sub_145159970(struct s_145159970_0 *a1)
{
    uint64_t v1, v3, v5, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v21, v22, v24, v25, v26, v27,
        v29, v31, v32, v33, v35, v39, v40, v45, v46, v47, v48, v49, v50, v52, v53, v54, v56, v57, v60,
        v61, v63;
    void *v2, *v4, *v11, *v42;
    struct s_145159970_32 *v6;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v16, *v23;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v36;
    struct s_145159970_33 *v37;
    uint32_t v38, v62;
    struct s_145159970_34 *v41;
    struct s_140283e90_0 *v43, *v44;
    struct class_14663bde0 *v51, *v58;
    struct class_14663bde0 *v55;
    struct s_145159970_35 *v59, *v66;
    struct s_14503e5b0_0 *v64;
    struct s_14503e5c0_0 *v65;
    uint8_t local_50[16];

    if ((a1->f0xa2_8 & 1) != 0) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = (void *)(a1->f0x78_64 + 16);
        sub_14515adb0(v2);
        sub_14515b4e0(a1);
        sub_140283ef0(a1);
        v3 = a1->f0xe0_64;
        v4 = (void *)a1->f0xd8_64;
        v5 = a1->f0xe8_64;
        v6 = *(ptr_u *)(v4 + (v3 << 3) - 8);
        v7 = v3 - 1;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (((v5 < v7) & (v5 >> 1 > v7)) == 0) goto L_b6;
            v8 = (v3 + 6) & 0xfffffffffffffff8;
            v9 = v8 << 3;
        } else {
            if (v5 >= v7 || v5 > 0x3ffffffffffffffd) goto L_b6;
            v9 = 0;
            v8 = 0x4000000000000000;
        }
        v10 = *(ptr_u *)&g_14abcc310;
        a1->f0xd8_64 = v10->vt->vf11__purecall(v10, v4, v9);
        a1->f0xe8_64 = v8;
    L_b6:
        a1->f0xe0_64 = v7;
        v11 = (void *)a1 + 64;
        sub_145159ea0(v11, (void *)v6 + 8);
        v12 = a1->f0xf8_64;
        v13 = a1->f0x100_64;
        v14 = v12 + 1;
        if (__builtin_expect(!!(v12 == -1), 1)) {
            v15 = a1->f0xf0_64;
            if (((v13 >= v14) | (v13 >> 1 <= v14)) != 0) goto L_b9;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = *(ptr_u *)&g_14abcc310;
                v17 = 0;
                v18 = 0;
                v15 = v16->vt->vf11__purecall(v16, v15, v17);
                goto L_b31;
            }
            v19 = (uint64_t)local_50;
            v20 = *(ptr_u *)&g_14abcc310;
            v21 = 0;
            v18 = 0;
        } else {
            if (v13 >= v14) {
                v15 = a1->f0xf0_64;
                goto L_b9;
            }
            v15 = a1->f0xf0_64;
            v22 = (v14 >> 2) + v14;
            if (v13 >= v22) goto L_b9;
            v18 = (v22 + 7) & 0xfffffffffffffff8;
            v21 = v18 << 3;
            if (v15 != 0) {
                v23 = *(ptr_u *)&g_14abcc310;
                v15 = v23->vt->vf11__purecall(v23, v15, v21);
                goto L_b31;
            }
            v19 = (uint64_t)local_50;
            v20 = *(ptr_u *)&g_14abcc310;
        }
        *(uint32_u *)v19 = 2;
        v15 = v20->vt->vf14__purecall(v20, (void *)a1 + 240, v21, v19);
    L_b31:
        a1->f0xf0_64 = v15;
        a1->f0x100_64 = v18;
    L_b9:
        a1->f0xf8_64 = v14;
        *(ptr_u *)(v15 + (v14 << 3) - 8) = v6;
        if (__builtin_expect(!!(a1->f0x118_64 < v14), 0)) {
            v24 = a1->f0x108_64;
            v25 = v12 & 0xfffffffffffffff8;
            v26 = v25 + 8;
            v27 = (v25 << 3) + 64;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v28 = *(ptr_u *)&g_14abcc310;
                v29 = v28->vt->vf11__purecall(v28, v24, v27);
            } else {
                *(uint32_u *)local_50 = 2;
                v30 = *(ptr_u *)&g_14abcc310;
                v29 = v30->vt->vf14__purecall(v30, (void *)a1 + 264, v27, local_50);
            }
            a1->f0x108_64 = v29;
            a1->f0x118_64 = v26;
            v14 = a1->f0xf8_64;
        }
        if (__builtin_expect(!!(a1->f0x130_64 < v14), 0)) {
            v31 = a1->f0x120_64;
            v32 = (v14 + 7) & 0xfffffffffffffff8;
            v33 = v32 << 3;
            if (__builtin_expect(!!(v31 != 0), 0)) {
                v34 = *(ptr_u *)&g_14abcc310;
                v35 = v34->vt->vf11__purecall(v34, v31, v33);
            } else {
                *(uint32_u *)local_50 = 2;
                v36 = *(ptr_u *)&g_14abcc310;
                v35 = v36->vt->vf14__purecall(v36, (void *)a1 + 288, v33, local_50);
            }
            a1->f0x120_64 = v35;
            a1->f0x130_64 = v32;
        }
        v37 = (struct s_145159970_33 *)v6->f0x18_64;
        for (; v37 != NULL; v37 = v37->f0x0_64) {
            v38 = v37->f0x8_32;
            if (v38 == 0) continue;
            v39 = (uint64_t)v38 << 5;
            v40 = 0;
            do {
                v41 = *(ptr_u *)((void *)v37 + v40 + 16);
                if (v41 != NULL) {
                    v41->f0x10_64 = 0;
                }
                v40 = v40 + 32;
            } while (v39 != v40);
        }
        v42 = (void *)a1->f0x28_64;
        v43 = (struct s_140283e90_0 *)VCALL(v42, 10)(v42, 128, 0);
        if (v43 == NULL) {
            v44 = NULL;
        } else {
            v45 = a1->f0x138_64;
            v46 = a1->f0x28_64;
            a1->f0x138_64 = v45 + 1;
            sub_140283e90(v43, a1, v46, v45);
            v44 = v43;
        }
        sub_145159ee0(v11, v44);
        v47 = a1->f0xe0_64;
        v48 = a1->f0xe8_64;
        v49 = v47 + 1;
        if (__builtin_expect(!!(v47 == -1), 1)) {
            v50 = a1->f0xd8_64;
            if (((v48 >= v49) | (v48 >> 1 <= v49)) != 0) goto L_b24;
            if (__builtin_expect(!!(v50 != 0), 0)) {
                v51 = *(ptr_u *)&g_14abcc310;
                v52 = 0;
                v53 = 0;
                v50 = v51->vt->vf11__purecall(v51, v50, v52);
                goto L_b36;
            }
            v54 = (uint64_t)local_50;
            v55 = *(ptr_u *)&g_14abcc310;
            v56 = 0;
            v53 = 0;
        } else {
            if (v48 >= v49) {
                v50 = a1->f0xd8_64;
                goto L_b24;
            }
            v50 = a1->f0xd8_64;
            v57 = (v49 >> 2) + v49;
            if (v48 >= v57) goto L_b24;
            v53 = (v57 + 7) & 0xfffffffffffffff8;
            v56 = v53 << 3;
            if (v50 != 0) {
                v58 = *(ptr_u *)&g_14abcc310;
                v50 = v58->vt->vf11__purecall(v58, v50, v56);
                goto L_b36;
            }
            v54 = (uint64_t)local_50;
            v55 = *(ptr_u *)&g_14abcc310;
        }
        *(uint32_u *)v54 = 2;
        v50 = v55->vt->vf14__purecall(v55, (void *)a1 + 216, v56, v54);
    L_b36:
        a1->f0xd8_64 = v50;
        a1->f0xe8_64 = v53;
    L_b24:
        v59 = (void *)a1 + 128;
        a1->f0xe0_64 = v49;
        *(ptr_u *)(v50 + (v49 << 3) - 8) = v43;
        *(ptr_u *)&local_50[8] = v59;
        *(ptr_u *)local_50 = (void *)&g_146632ef0;
        v60 = a1->f0x88_64;
        if (__builtin_expect(!!(v60 == 0), 1)) {
            v1 = *(uint64_u *)(*(uint64_u *)(a1->f0xf0_64 + (a1->f0xf8_64 << 3) - 8) + 72);
            sub_14515ada0(v2);
            return v1;
        }
        v61 = 0;
        v62 = 0;
        for (;;) {
            v63 = v59->f0x0_64 + (v61 << 3);
            v64 = *(ptr_u *)v63;
            if (v64 == NULL) {
                sub_1445633f0(v59, v61);
            } else {
                sub_14503e5b0(v64);
                v65 = *(ptr_u *)v63;
                if (v65 == NULL) {
                    v66 = *(ptr_u *)&local_50[8];
                    sub_1445633f0(v66, v61);
                } else {
                    VCALL(local_50, 1)(local_50, v65);
                    v62 = v62 + 1 - (*(uint64_u *)(*(uint64_u *)&local_50[8] + 8) < v60);
                    sub_14503e5c0(v65);
                }
            }
            v59 = *(ptr_u *)&local_50[8];
            v61 = v62;
            v60 = v59->f0x8_64;
            if (v60 <= v61) break;
        }
        v1 = *(uint64_u *)(*(uint64_u *)(a1->f0xf0_64 + (a1->f0xf8_64 << 3) - 8) + 72);
        sub_14515ada0(v2);
    }
    return v1;
}

void sub_145159ea0(struct s_145159ea0_0 *a1, struct s_145159ea0_1 *a2)
{
    struct s_145159ea0_32 *v1;
    void *v2;
    struct s_145159ea0_1 *v3, *v4;

    v1 = (struct s_145159ea0_32 *)a1->f0x18_64;
    v2 = (void *)a1 + 16;
    v3 = (struct s_145159ea0_1 *)a2->f0x0_64;
    while (v1 != v2) {
        v4 = (struct s_145159ea0_1 *)v1->f0x20_64;
        v4->f0x0_64 = (uint64_t)v3;
        v4->f0x8_64 = (uint64_t)a2;
        *(ptr_u *)(a2->f0x0_64 + 8) = v4;
        a2->f0x0_64 = (uint64_t)v4;
        v1 = (struct s_145159ea0_32 *)v1->f0x8_64;
        v3 = v4;
    }
    return;
}

void sub_145159ee0(struct s_145159ee0_0 *a1, void *a2)
{
    void *v1;
    struct s_145159ee0_32 *v2;

    v1 = (void *)a1 + 16;
    v2 = (struct s_145159ee0_32 *)a1->f0x18_64;
    while (v2 != v1) {
        v2->f0x20_64 = sub_145159f30(a1->f0x8_64, v2->f0x20_64);
        v2->f0x18_64 = (uint64_t)a2;
        v2 = (struct s_145159ee0_32 *)v2->f0x8_64;
    }
    a1->f0x30_64 = (uint64_t)a2;
    return;
}

struct s_145159f30_16 *sub_145159f30(struct s_145159f30_0 *a1, struct s_145159f30_1 *a2)
{
    uint64_t v1;
    struct s_145159f30_16 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 72);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14663bde0__vf9), 0)) {
        v2 = (struct s_145159f30_16 *)((fn_t)v1)(a1, 488, 16, 0);
    } else {
        v2 = (struct s_145159f30_16 *)class_14663bde0__vf9((struct class_14663bde0 *)a1, 488, 16);
    }
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
        v2->f0x10_64 = a2->f0x10_64;
        v2->f0x18_64 = (uint64_t)a2;
        v2->f0x20_64 = 0;
        memcpy((void *)v2 + 40, (void *)a2 + 40, 448);
        a2->f0x20_64 = (uint64_t)v2;
    }
    return v2;
}

void *class_14663bde0__vf9(struct class_14663bde0 *self, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[24];

    if (__builtin_expect(!!(self->f0xa0_8 != 1), 0)) {
        v1 = sub_14515a040(self->f0xa8_64, a2, a3, local_38, 0);
    } else {
        v2 = (void *)self + 128;
        sub_14515adb0(v2);
        v1 = sub_14515a040(self->f0xa8_64, a2, a3, local_38, 0);
        sub_14515ada0(v2);
    }
    return (void *)v1;
}

uint64_t sub_14515a040(struct s_14515a150_0 *a1, uint64_t a2, uint64_t a3, struct s_14515a150_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint8_t local_3a;
    uint8_t local_39;

    if (a2 <= 512) {
        return sub_14515a150(a1, ((uint32_t)a2 + 15) & 0x7f0, a3 > 16 ? a3 : 16, a4, a5);
    }
    v1 = a3 > 8 ? a3 : 8;
    v2 = ((a3 > a2 ? v1 : a2) + 7) & 0xfffffffffffffff8;
    if (__builtin_expect(!!(a5 != 0), 0)) {
        local_39 = 0;
        for (;;) {
            v3 = sub_14538de00(a1, v2, v1, &local_39, a4);
            if (v3 != 0) break;
            if (local_39 == 0) {
                return 0;
            }
        }
        return v3;
    }
    v4 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(v4);
    local_3a = 0;
    do {
        v3 = sub_14538de00(a1, v2, v1, &local_3a, a4);
        if (v3 != 0) {
            sub_14515ada0(v4);
            return v3;
        }
    } while (local_3a != 0);
    sub_14515ada0(v4);
    return 0;
}

uint64_t sub_14515a150(struct s_14515a150_0 *a1, uint64_t a2, uint64_t a3, struct s_14515a150_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    struct s_14515a150_32 *v4;
    struct s_14515a150_33 *v5;
    uint8_t local_71;
    uint8_t local_70[56];

    v1 = a5;
    v2 = (void *)a1 + 24;
    local_71 = 0;
    if (v1 != 0) {
        for (;;) {
            v3 = sub_14515a240(v2, a2, a3, local_70);
            if (v3 != 0) break;
            sub_140705350(a1, &local_71);
            if (local_71 == 0) {
                return 0;
            }
        }
    } else {
        for (;;) {
            v3 = sub_14515a240(v2, a2, a3, local_70);
            if (v3 != 0) break;
            sub_1407032f0(a1, &local_71);
            if (local_71 == 0) {
                return 0;
            }
        }
    }
    v4 = *(ptr_u *)local_70;
    if (v4 != NULL) {
        v4->f0x2_16 = v4->f0x2_16 + 1;
    }
    v5 = *(ptr_u *)&local_70[8];
    if (v5 != NULL) {
        v5->f0x2_16 = v5->f0x2_16 + 1;
    }
    a4->f0x10_64 = a2;
    a4->f0x0_64 = *(uint64_u *)&local_70[48];
    a4->f0x8_64 = 0;
    a1->f0x250_64 = a1->f0x250_64 + 1;
    a1->f0x238_64 = a1->f0x238_64 + a2;
    return v3;
}

uint64_t sub_14515a240(void *a1, uint64_t a2, uint64_t a3, struct s_14515a240_3 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10, v11, v13, v15, v16, v19, v20, v21, v24, v25, v27, v28, v31,
        v32, v34, v40, v42, v44;
    struct s_14515a240_32 *v3;
    struct s_14515a240_33 *v4;
    void *v5, *v12, *v14, *v17, *v18, *v22, *v23, *v26, *v29, *v30, *v37, *v39, *v41, *v45, *v47, *v48,
        *v50;
    bool v33;
    uint32_t v35, v36, v38;
    uint8_t v43, v46, v49;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = a3 - 1;
    v3 = (struct s_14515a240_32 *)sub_14515a5e0(a1, v1, v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (((uint8_t)(v3->f0x8_32 << 4) | (v3->f0x0_32 & 0xf)) < 3) {
            v4 = (struct s_14515a240_33 *)sub_14515add0(v3);
        } else {
            v4 = (struct s_14515a240_33 *)v3->f0x10_64;
            if (v4 == NULL) {
                v4 = (struct s_14515a240_33 *)sub_14515add0(v3);
            }
        }
        v5 = (void *)sub_14515a850(v3, v2);
        sub_14515b130(v4->f0x18_64, a4);
        a4->f0x30_64 = (uint64_t)v4;
        v6 = v3->f0x0_64;
        v7 = a2 + (uint64_t)v5;
        v8 = (((uint8_t)(v3->f0x8_32 << 4) | ((uint32_t)v6 & 0xf)) << 4) + (uint64_t)v3;
        v9 = (uint64_t)v5 - (uint64_t)v3;
        if (v5 != v3) {
            local_48 = (uint64_t)v5;
            v10 = v9 >> 4;
            v11 = ((uint32_t)(v9 >> 4) & 0xf) | (v6 & 0xfffffffffffffff0);
            v3->f0x0_64 = v11;
            v12 = (void *)v3 + (v9 & 0xfffffffffffffff8);
            *(uint64_u *)(v12 - 16) = v11;
            v13 = (v9 >> 8) | (v3->f0x8_64 & 0xfffffffffffffff0);
            v3->f0x8_64 = v13;
            *(uint64_u *)(v12 - 8) = v13;
            if (((uint8_t)(v3->f0x8_32 << 4) | (v3->f0x0_32 & 0xf)) > 2) {
                v3->f0x10_64 = (uint64_t)v4;
            }
            sub_14515b1d0(a1, v3);
            v14 = (void *)a4->f0x10_64;
            v15 = (int64_t)((uint64_t)v3 - a4->f0x18_64) >> 4;
            v16 = v10 + v15 - 1;
            v17 = v14 + (v15 >> 4 << 2);
            *(uint32_u *)v17 = *(uint32_u *)v17 & ~((uint32_t)3 << ((uint8_t)(v15 << 1) & 0x1f));
            v18 = v14 + (v16 >> 4 << 2);
            *(uint32_u *)v18 = *(uint32_u *)v18 & ~((uint32_t)3 << ((uint8_t)(v16 << 1) & 0x1f));
        }
        if (v8 != v7) {
            v19 = v8 - v7;
            v20 = v19 >> 4;
            v21 = ((uint32_t)(v19 >> 4) & 0xf) | (*(uint64_u *)v7 & 0xfffffffffffffff0);
            *(uint64_u *)v7 = v21;
            v22 = (void *)(v7 + (v19 & 0xfffffffffffffff8));
            *(uint64_u *)(v22 - 16) = v21;
            v23 = (void *)(v7 + 8);
            v24 = (v19 >> 8) | (*(uint64_u *)v23 & 0xfffffffffffffff0);
            *(uint64_u *)v23 = v24;
            *(uint64_u *)(v22 - 8) = v24;
            if (((uint8_t)(*(uint32_u *)v23 << 4) | (*(uint32_u *)v7 & 0xf)) >= 3) {
                *(ptr_u *)(v7 + 16) = v4;
            }
            sub_14515b1d0(a1, v7);
            v25 = a4->f0x18_64;
            v26 = (void *)a4->f0x10_64;
            v27 = (int64_t)(v7 - v25) >> 4;
            v28 = v20 + v27 - 1;
            v29 = v26 + (v27 >> 4 << 2);
            *(uint32_u *)v29 = *(uint32_u *)v29 & ~((uint32_t)3 << ((uint8_t)(v27 << 1) & 0x1f));
            v30 = v26 + (v28 >> 4 << 2);
            *(uint32_u *)v30 = *(uint32_u *)v30 & ~((uint32_t)3 << ((uint8_t)(v28 << 1) & 0x1f));
        } else {
            v25 = a4->f0x18_64;
            v26 = (void *)a4->f0x10_64;
        }
        v31 = v1 - 3;
        v32 = (int64_t)((uint64_t)v5 - v25) >> 4;
        if (v31 > 2) {
            v33 = v1 < 2;
            if (v1 == 2) {
                v34 = v32;
                v35 = 2;
            } else {
                if (v33) {
                    v37 = v26 + (v32 >> 4 << 2);
                    v36 = (uint32_t)v32 << 1;
                    *(uint32_u *)v37 = (~((uint32_t)3 << ((uint8_t)v36 & 0x1f)) & *(uint32_u *)v37) | ((uint32_t)1 << (v36 & 0x1f));
                    return (uint64_t)v5;
                }
                v38 = v1 - 6;
                v39 = v26 + (v32 >> 4 << 2);
                *(uint32_u *)v39 = *(uint32_u *)v39 | ((uint32_t)3 << ((uint8_t)(v32 << 1) & 0x1f));
                v40 = v32 + 1;
                v41 = v26 + (v40 >> 4 << 2);
                *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)3 << ((uint8_t)((uint32_t)v40 << 1) & 0x1f));
                v42 = v32 + 2;
                v43 = (uint8_t)((uint32_t)v42 << 1) & 0x1f;
                v44 = v32 + 3;
                v45 = v26 + (v42 >> 4 << 2);
                *(uint32_u *)v45 = shl32(v38 >> 4, v43) | (~shl32(3, v43) & *(uint32_u *)v45);
                v46 = (uint8_t)((uint32_t)v44 << 1) & 0x1f;
                v47 = v26 + (v44 >> 4 << 2);
                *(uint32_u *)v47 = shl32((v38 >> 2) & 3, v46) | (~shl32(3, v46) & *(uint32_u *)v47);
                v34 = v32 + 4;
                v35 = v38 & 3;
            }
        } else {
            v48 = v26 + (v32 >> 4 << 2);
            *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)3 << ((uint8_t)(v32 << 1) & 0x1f));
            v34 = v32 + 1;
            v35 = v31;
        }
        v49 = (uint8_t)((uint32_t)v34 << 1) & 0x1f;
        v50 = v26 + (v34 >> 4 << 2);
        *(uint32_u *)v50 = shl32(v35, v49) | (~shl32(3, v49) & *(uint32_u *)v50);
        v32 = v1 + v32 - 1;
        v36 = (uint32_t)v32 << 1;
        v37 = v26 + (v32 >> 4 << 2);
        *(uint32_u *)v37 = (~((uint32_t)3 << ((uint8_t)v36 & 0x1f)) & *(uint32_u *)v37) | ((uint32_t)1 << (v36 & 0x1f));
        return (uint64_t)v5;
    }
    return 0;
}

void *sub_14515a5e0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v13, v14, v16;
    uint8_t v5;
    struct s_14515a5e0_32 *v11;
    struct s_14515a5e0_33 *v12;
    void *v15;

    v1 = *(uint64_u *)a1;
    v2 = a2 - 1;
    v3 = v2 < 63 ? v2 : 63;
    v4 = v1 >> ((uint8_t)v3 & 0x3f);
    if (v4 == 0) {
        return NULL;
    }
    if (__builtin_expect(!!((uint32_t)v4 == 0), 0)) {
        if ((uint16_t)(v4 >> 32) == 0) {
            if ((uint8_t)(v4 >> 48) != 0) {
                v5 = *(uint8_t *)(g_146639290 + ((v4 >> 48) & 0xff)) + 48;
            } else {
                v5 = *(uint8_t *)(g_146639290 + (v4 >> 56)) + 56;
            }
        } else if ((uint8_t)(v4 >> 32) == 0) {
            v5 = *(uint8_t *)(g_146639290 + ((v4 >> 40) & 0xff)) + 40;
        } else {
            v5 = *(uint8_t *)(g_146639290 + ((v4 >> 32) & 0xff)) + 32;
        }
    } else if ((uint16_t)v4 == 0) {
        if (((uint32_t)v4 & 0xff0000) != 0) {
            v6 = ((uint32_t)v4 >> 16) & 0xff;
            v5 = *(uint8_t *)(g_146639290 + v6) + 16;
        } else {
            v7 = (uint32_t)v4 >> 24;
            v5 = *(uint8_t *)(g_146639290 + v7) + 24;
        }
    } else {
        v8 = v4 & 0xff;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v5 = *(uint8_t *)(g_146639290 + (uint8_t)(v4 >> 8)) + 8;
        } else {
            v5 = *(uint8_t *)(g_146639290 + v8);
        }
    }
    v9 = v3 + v5;
    for (;;) {
        v10 = (uint64_t)a1 + (v9 << 3) + 8;
        v11 = *(ptr_u *)v10;
        v12 = (struct s_14515a5e0_33 *)sub_14515a7c0(v11, a2, a3);
        if (v12 != NULL) break;
        if (__builtin_expect(!!(v9 >= 63), 1)) {
            return NULL;
        }
        v9 = v9 + 1;
    }
    if ((void *)v11 == v12) {
        v13 = v11->f0x8_64 & 0xfffffffffffffff0;
        if (__builtin_expect(!!((uint64_t)v11 == v13), 0)) {
            *(uint64_u *)v10 = 0;
            *(uint64_u *)a1 = v1 & ~((uint64_t)1 << (v9 & 0x3f));
            return (void *)v12;
        }
        *(uint64_u *)v10 = v13;
    }
    v14 = v12->f0x0_64 & 0xfffffffffffffff0;
    v15 = (void *)(v14 + 8);
    v16 = v12->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v15 = ((uint32_t)*(uint64_u *)v15 & 0xf) | (v12->f0x8_64 & 0xfffffffffffffff0);
    *(uint64_u *)v16 = ((uint32_t)*(uint64_u *)v16 & 0xf) | v14;
    return (void *)v12;
}

void *sub_14515a7c0(struct s_14515a7c0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14515a7c0_0 *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = a1;
        do {
            if ((uint8_t)sub_14515a810(v1, a2, a3) != 0) {
                return (void *)v1;
            }
            v1 = (struct s_14515a7c0_0 *)(v1->f0x8_64 & 0xfffffffffffffff0);
        } while (v1 != a1);
        v1 = NULL;
    }
    return (void *)v1;
}

uint64_t sub_14515a810(struct s_14515a810_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a2 << 4;
    v2 = sub_14515a850(a1, a3) + v1;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 <= (((uint8_t)(a1->f0x8_32 << 4) | (a1->f0x0_32 & 0xf)) << 4) + (uint64_t)a1);
}

void *sub_14515a850(void *a1, uint64_t a2)
{
    return (void *)(~a2 & ((uint64_t)a1 + a2));
}

void sub_14515a860(struct s_14515a860_0 *a1, struct s_14515a860_1 *a2)
{
    struct s_14515a860_32 *v1;
    uint32_t v2, v5, v17;
    void *v3, *v8, *v16;
    uint64_t v4, v6, v9, v14, v15;
    struct class_146638f90 *v7;
    struct s_14515a860_33 *v10, *v12, *v19, *v20;
    uint8_t v11, v13, v21;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v23;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14515a860_32 *)a2->f0x18_64;
    while (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 == 0) goto continue_b28;
        v3 = (void *)v1 + 16;
        v4 = 0;
        v5 = v2;
        do {
            v6 = (uint64_t)v3 + (v4 << 5) + 16;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b19;
            v8 = (void *)(uint64_t)v7->vt;
            v9 = *(uint64_u *)(v8 + 24);
            if (v9 != (uint64_t)class_146638f90__vf3) {
                if (__builtin_expect(!!(v9 != (uint64_t)class_14663fb60__vf3), 0)) {
                    ((fn_t)v9)(v7, a1);
                    *(uint64_u *)v6 = 0;
                    v5 = v1->f0x8_32;
                    goto continue_b19;
                }
                ((struct class_146638f90_vtbl *)v8)->vf0(v7, 0);
                v10 = (struct s_14515a860_33 *)a1->f0x0_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    for (;;) {
                        v12 = (struct s_14515a860_33 *)v10->f0x6f20_64;
                        v13 = ((uint64_t)&v10->f0x6f20_64 > (uint64_t)v7) & ((uint64_t)v10 <= (uint64_t)v7);
                        v11 = v13;
                        if (v12 == NULL) break;
                        if (v13 != 0) break;
                        v10 = v12;
                    }
                }
            } else {
                v14 = *(uint64_u *)v8;
                if (v14 != (uint64_t)class_146638f90__deleting_dtor) {
                    ((fn_t)v14)(v7, 0);
                } else {
                    v7->vt = (void *)&g_146638f90;
                    v15 = v7->f0x90_64;
                    if (((uint8_t)v15 & 1) != 0) {
                        v16 = (void *)(v15 & 0xfffffffffffffffe);
                        v17 = atomic_add32((uint64_t)v16, 0xffffffff);
                        if (v17 == 1) {
                            v18 = *(ptr_u *)&g_14abcc310;
                            v18->vt->vf12__purecall(v18, v16, v9);
                        }
                    }
                    v7->vt = (void *)&g_14663fbb0;
                    if (v7->f0x40_64 != 0) {
                        sub_14515bfa0((void *)v7 + 64);
                    }
                }
                v19 = (struct s_14515a860_33 *)a1->f0x0_64;
                if (__builtin_expect(!!(v19 == NULL), 1)) {
                    v11 = 0;
                } else {
                    do {
                        v20 = (struct s_14515a860_33 *)v19->f0x6f20_64;
                        v21 = ((uint64_t)&v19->f0x6f20_64 > (uint64_t)v7) & ((uint64_t)v19 <= (uint64_t)v7);
                        v11 = v21;
                        v19 = v20;
                    } while (v19 != NULL && v21 == 0);
                }
            }
            if (v11 == 0) {
                v22 = *(ptr_u *)&g_14abcc310;
                v22->vt->vf12__purecall(v22, v7);
                *(uint64_u *)v6 = 0;
                v5 = v1->f0x8_32;
            } else {
                a1->f0x18_64 = (uint64_t)v7;
                v7->vt = (void *)a1->f0x18_64;
                *(uint64_u *)v6 = 0;
                v5 = v1->f0x8_32;
            }
        continue_b19:
            v4 = v4 + 1;
        } while (v4 < v5);
    continue_b28:
        v1 = (struct s_14515a860_32 *)v1->f0x0_64;
    }
    sub_140283f70(a1, (void *)a2 + 56);
    sub_14515aa50(a2);
    v23 = *(ptr_u *)&g_14abcc310;
    v23->vt->vf12__purecall(v23, a2); return;
}

void sub_14515aa50(struct s_14515aa50_0 *a1)
{
    uint128_t xmm6;
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12, *v13, *v15;
    struct s_14515aa50_32 *v2;
    uint64_t v4, v6, v8, v10;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v16;

    v1 = (void *)a1 + 8;
    v2 = (struct s_14515aa50_32 *)a1->f0x10_64;
    while (v2 != v1) {
        v3 = (void *)v2->f0x8_64;
        *(ptr_u *)(v2->f0x0_64 + 8) = v3;
        *(uint64_u *)v3 = v2->f0x0_64;
        *(uint128_u *)v2 = v_eq32x4(xmm6, xmm6);
        sub_14515ab60(v2);
        v2 = (struct s_14515aa50_32 *)a1->f0x10_64;
    }
    v4 = a1->f0x78_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x68_64;
        v6 = v4 - 1;
        a1->f0x78_64 = v6;
        v7 = v5 + v4 * 24 - 24;
        do {
            v8 = *(uint64_u *)v7;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = (void *)a1->f0x58_64;
                VCALL(v9, 12)(v9, v8);
                v10 = a1->f0x78_64;
            } else {
                v10 = v6;
            }
            v6 = v10 - 1;
            a1->f0x78_64 = v6;
            v7 = v7 - 24;
        } while (v10 != 0);
        v11 = (void *)a1->f0x58_64;
        VCALL(v11, 12)(v11, a1->f0x68_64);
    }
    a1->f0x78_64 = 0;
    *(uint128_u *)&a1->f0x68_64 = 0;
    v12 = (void *)a1->f0x18_64;
    if (v12 == NULL) {
        *(uint128_u *)&a1->f0x18_64 = 0;
        return;
    }
    v13 = NULL;
    for (;;) {
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = *(ptr_u *)&g_14abcc310;
            v14->vt->vf12__purecall(v14, v13);
        }
        v15 = *(ptr_u *)v12;
        if (v15 != NULL) {
            v13 = v12;
            v12 = v15;
        } else {
            break;
        }
    }
    v16 = *(ptr_u *)&g_14abcc310;
    v16->vt->vf12__purecall(v16, v12);
    *(uint128_u *)&a1->f0x18_64 = 0;
    return;
}

void sub_14515ab60(struct s_14515ab60_0 *a1)
{
    struct s_14515ab60_32 *v1;
    struct s_14515ab60_33 *v2;
    struct class_14663bde0 *v3;
    uint64_t v4;

    v1 = (struct s_14515ab60_32 *)a1->f0x18_64;
    v2 = (struct s_14515ab60_33 *)a1->f0x20_64;
    if (v2 != NULL) {
        v2->f0x18_64 = (uint64_t)v1;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x20_64 = (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_14abcc310;
    v4 = (uint64_t)v3->vt->vf12__purecall;
    if (__builtin_expect(!!(v4 != (uint64_t)class_14663bde0__vf12), 0)) {
        ((fn_t)v4)(v3, a1, class_14663bde0__vf12); return;
    }
    ((void (*)(FD_ANYARGS))class_14663bde0__vf12)((struct class_14663bde0 *)__noarg, a1, 176); return;
}

void class_14663bde0__vf12(uint64_t a1, uint64_t a2)
{
    struct s_14515abb0_32 *v1;
    void *v2, *v14;
    struct s_14515abb0_34 *v3, *v6, *v7, *v9;
    uint64_t v4, v5, v8, v10;
    bool v11;
    struct s_14515abb0_33 *v12;
    struct s_140004b40_0 *v13;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (struct s_14515abb0_32 *)sub_14515add0(a2);
    if (v1 == NULL) {
        v2 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(v2);
        v3 = *(ptr_u *)&g_149e30730;
        if (v3 != NULL) {
            v4 = 0xffffffffffffffff;
            v5 = a2;
            v6 = NULL;
            v7 = NULL;
            do {
                v8 = (uint64_t)v3 - a2;
                if (((v8 < v4) & ((uint64_t)v3 >= a2)) != 1) goto continue_b11;
                if ((uint64_t)v3 == a2) goto L_b17;
                v4 = v8;
                v7 = v3;
            continue_b11:
                v9 = (struct s_14515abb0_34 *)v3->f0x10_64;
                v3 = *(ptr_u *)((void *)v3 + (v5 >> 63 << 3) + 8);
                v6 = (struct s_14515abb0_34 *)(v9 != NULL ? (v9 == v3 ? (uint64_t)v6 : (uint64_t)v9) : (uint64_t)v6);
                v5 = v5 << 1;
            } while (v3 != NULL);
            while (v6 != NULL) {
                v10 = (uint64_t)v6 - a2;
                v11 = (((uint64_t)v6 >= a2) & (v10 < v4)) != 0;
                v7 = v11 ? v6 : v7;
                v4 = v11 ? v10 : v4;
                v6 = *(ptr_u *)((void *)v6 + ((uint64_t)(v6->f0x8_64 == 0) << 3) + 8);
            }
            v3 = v7;
        }
    L_b17:
        v12 = (struct s_14515abb0_33 *)(v3->f0x18_64 & 0xfffffffffffffffc);
        sub_14515ada0(v2);
        if (v12->f0xa0_8 != 1) {
            v13 = (struct s_140004b40_0 *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(v13);
            sub_140283ff0(v12->f0xa8_64, v3, a2);
        } else {
            v13 = (void *)v12 + 128;
            sub_14515adb0(v13);
            v14 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(v14);
            sub_140283ff0(v12->f0xa8_64, v3, a2);
            sub_14515ada0(v14);
        }
    } else {
        v12 = (struct s_14515abb0_33 *)v1->f0x10_64;
        if (v12->f0xa0_8 != 1) {
            sub_14515adc0(v12->f0xa8_64, v1, a2);
            if (v12->f0x30_64 == a2) {
                VCALL(v12, 8)(v12); return;
            }
            return;
        }
        v13 = (void *)v12 + 128;
        sub_14515adb0(v13);
        sub_14515adc0(v12->f0xa8_64, v1, a2);
    }
    sub_14515ada0(v13);
    if (v12->f0x30_64 == a2) {
        VCALL(v12, 8)(v12); return;
    }
    return;
}

uint64_t sub_14515ada0(struct s_144d9dab0_0 *a1)
{
    return sub_144d9dab0(a1);
}

uint64_t sub_14515adb0(struct s_140004b40_0 *a1)
{
    return sub_140004b40(a1);
}

void sub_14515adc0(struct s_14515ae70_0 *a1, struct s_140284e50_1 *a2, struct s_14515af00_2 *a3)
{
    sub_14515ae70(a1, a2, a3, 0); return;
}

void *sub_14515add0(uint64_t a1)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5;
    void *v4, *v7;

    v1 = a1 & 0xfffffffffffff000;
    if (*(uint16_u *)v1 == 0x5fc0) {
        v2 = *(uint32_u *)(v1 + 4);
        v3 = (v2 & 0x7f) << 4;
        v4 = (void *)(*(uint64_u *)(g_149e30740 + v3) + (((v2 >> 7) & *(uint32_u *)(g_149e30748 + v3)) << 5));
        if (a1 - *(uint64_u *)(v4 + 24) < 4096) {
            return v4;
        }
    }
    if (*(uint16_u *)(v1 + 4080) == 0x5fc0) {
        v5 = *(uint32_u *)((v1 | 0xff0) + 4);
        v6 = (v5 & 0x7f) << 4;
        v7 = (void *)(*(uint64_u *)(g_149e30740 + v6) + (((v5 >> 7) & *(uint32_u *)(g_149e30748 + v6)) << 5));
        if (a1 - *(uint64_u *)(v7 + 24) <= 4095) {
            return v7;
        }
    }
    return NULL;
}

void sub_14515ae70(struct s_14515ae70_0 *a1, struct s_140284e50_1 *a2, struct s_14515af00_2 *a3, uint8_t a4)
{
    struct s_14515ae70_32 *v1;
    uint32_t v2;
    uint16_t v3, v5;
    struct s_14515ae70_33 *v4;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_14515af00((void *)a1 + 24, a2, a3, local_50, &local_58);
    a1->f0x238_64 = a1->f0x238_64 - local_58;
    v1 = *(ptr_u *)local_50;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x2_16 - 1;
        v1->f0x2_16 = v3;
        v2 = v3;
    }
    v4 = *(ptr_u *)&local_50[8];
    if (v4 != NULL) {
        v5 = v4->f0x2_16 - 1;
        v4->f0x2_16 = v5;
        v2 = v5;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_140284e50(a1, a2, a4);
    }
    a1->f0x250_64 = a1->f0x250_64 - 1;
    return;
}

void sub_14515af00(void *a1, struct s_14515af00_1 *a2, struct s_14515af00_2 *a3, struct s_14515af00_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v21, *v22;
    uint64_t v2, v4, v5, v11, v13, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v29, v30;
    uint32_t v7, v9, v10, v12, v14, v28;
    uint8_t v8, v27;

    v1 = (void *)a5;
    sub_14515b130(a2->f0x18_64, a4);
    a4->f0x30_64 = (uint64_t)a2;
    v2 = (uint64_t)a3 - a4->f0x18_64;
    v4 = (int64_t)v2 >> 4;
    v3 = (void *)a4->f0x10_64;
    v5 = v4 << 1;
    v6 = v3 + (v4 >> 4 << 2);
    v7 = *(uint32_u *)v6;
    v8 = (uint32_t)v5 & 0x1e;
    v9 = lshr32(v7, v8) & 3;
    if (v9 != 3) {
        v10 = v9;
    } else {
        v11 = v4 + 1;
        v12 = (*(uint32_u *)(v3 + (v11 >> 4 << 2)) >> ((uint8_t)((uint32_t)v11 << 1) & 0x1f)) & 3;
        if (v12 == 3) {
            v13 = v4 + 2;
            v14 = (*(uint32_u *)(v3 + (v13 >> 4 << 2)) >> ((uint8_t)((uint32_t)v13 << 1) & 0x1f)) & 3;
            if (__builtin_expect(!!(v14 == 3), 0)) {
                v10 = *(uint32_u *)(v3 + ((v5 + 37) >> 5 << 2));
            } else {
                v15 = v4 + 3;
                v16 = v4 + 4;
                v10 = (((*(uint32_u *)(v3 + (v16 >> 4 << 2)) >> ((uint8_t)((uint32_t)v16 << 1) & 0x1f)) & 3) | (v14 << 4)) + ((uint64_t)((*(uint32_u *)(v3 + (v15 >> 4 << 2)) >> ((uint8_t)((uint32_t)v15 << 1) & 0x1f)) & 3) << 2) + 6;
            }
        } else {
            v10 = v12 + 3;
        }
    }
    v17 = v10;
    v18 = v17 << 4;
    *(uint64_u *)v1 = v18;
    *(uint32_u *)v6 = ~shl32(3, v8) & v7;
    v19 = v4 + v17;
    v20 = v19 - 1;
    v21 = v3 + (v20 >> 4 << 2);
    *(uint32_u *)v21 = *(uint32_u *)v21 & ~((uint32_t)3 << ((uint8_t)(v20 << 1) & 0x1f));
    v22 = (void *)a3 + v18;
    v23 = a4->f0x20_64;
    if (__builtin_expect(!!(v2 < 16), 0)) {
        v24 = 0;
    } else {
        v25 = v4 - 1;
        v26 = v25 >> 4;
        v24 = (v26 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)(*(uint32_u *)(v3 + (v26 << 2)) >> ((uint8_t)((uint32_t)v25 << 1) & 0x1f)) & 3) == 0);
    }
    if (__builtin_expect(!!((uint64_t)v22 >= v23), 0)) {
        v27 = 0;
    } else {
        v28 = *(uint32_u *)(v3 + (v19 >> 4 << 2)) >> ((uint8_t)((uint32_t)v19 << 1) & 0x1f);
        v27 = ((uint8_t)v28 & 3) == 0;
    }
    if (__builtin_expect(!!(((uint8_t)v24 | v27) == 1), 0)) {
        sub_14515b270(a1, a3, v18, v24, v27, a2);
        return;
    }
    v29 = (v10 & 0xf) | (a3->f0x0_64 & 0xfffffffffffffff0);
    a3->f0x0_64 = v29;
    *(uint64_u *)(v22 - 16) = v29;
    v30 = (v10 >> 4) | (a3->f0x8_64 & 0xfffffffffffffff0);
    a3->f0x8_64 = v30;
    *(uint64_u *)(v22 - 8) = v30;
    if (((uint8_t)(a3->f0x8_32 << 4) | (a3->f0x0_32 & 0xf)) >= 3) {
        a3->f0x10_64 = (uint64_t)a2;
    }
    sub_14515b1d0(a1, a3); return;
}

void sub_14515b130(uint64_t a1, struct s_14515b130_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    bool v6;

    v2 = (a1 + 15) & 0xfffffffffffffff0;
    v1 = (a1 + 4095) & 0xfffffffffffff000;
    *(uint128_u *)a2 = 0;
    v3 = (a1 & 0xfffffffffffffff0) + 4096;
    v4 = v1 - v2;
    v5 = v3 - v1;
    v6 = v4 < 17;
    if (__builtin_expect(!!(v6 || v5 < 17), 0)) {
        if (!v6) {
            a2->f0x0_64 = v1 - 16;
        }
        if (v5 > 16) {
            a2->f0x8_64 = v1;
        }
    } else {
        a2->f0x0_64 = v1 - 16;
        a2->f0x8_64 = v1;
    }
    a2->f0x10_64 = v4 > v5 ? v1 - 80 : v1 | 0x10;
    a2->f0x18_64 = v2;
    a2->f0x20_64 = v3;
    a2->f0x28_64 = v1;
    a2->f0x30_64 = 0;
    return;
}

void sub_14515b1d0(void *a1, struct s_14515b1d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    struct s_14515b1d0_32 *v5;
    void *v6;

    v1 = a2->f0x8_64;
    v2 = (uint32_t)a2->f0x0_64 & 0xf;
    v3 = v2 + (uint8_t)((uint32_t)v1 << 4) - 1;
    v4 = v3 < 63 ? v3 : 63;
    v5 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v4 << 3) + 8);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a2->f0x0_64 = v2 | (uint64_t)a2;
        v6 = (void *)a2 + 8;
    } else {
        a2->f0x0_64 = v2 | (uint64_t)v5;
        a2->f0x8_64 = ((uint32_t)v1 & 0xf) | (v5->f0x8_64 & 0xfffffffffffffff0);
        v1 = v5->f0x8_64;
        v7 = v1 & 0xfffffffffffffff0;
        *(uint64_u *)v7 = ((uint32_t)*(uint64_u *)v7 & 0xf) | (uint64_t)a2;
        v6 = (void *)v5 + 8;
    }
    *(uint64_u *)v6 = ((uint32_t)v1 & 0xf) | (uint64_t)a2;
    *(ptr_u *)(a1 + (v4 << 3) + 8) = a2;
    *(uint64_u *)a1 = *(uint64_u *)a1 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
    return;
}

void sub_14515b270(void *a1, struct s_14515b270_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    int64_t v1, v3, v4, v6, v9, v11, v12, v14, v15, v17;
    uint8_t v2;
    void *v5, *v8, *v10, *v18;
    struct s_14515b270_1 *v7;
    uint32_t v13;
    struct s_14515b270_32 *v16;

    v1 = a6;
    v2 = a5;
    v3 = a3 >> 4;
    v4 = ((uint32_t)(a3 >> 4) & 0xf) | (a2->f0x0_64 & 0xfffffffffffffff0);
    a2->f0x0_64 = v4;
    v5 = (void *)a2 + (a3 & 0xfffffffffffffff0);
    *(uint64_u *)(v5 - 16) = v4;
    v6 = (a3 >> 8) | (a2->f0x8_64 & 0xfffffffffffffff0);
    a2->f0x8_64 = v6;
    *(uint64_u *)(v5 - 8) = v6;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v7 = (void *)a2 - ((((*(uint32_u *)((void *)a2 - 8) << 4) & 0xff) | (*(uint32_u *)((void *)a2 - 16) & 0xf)) << 4);
        v3 = ((uint32_t)v7->f0x0_64 & 0xf) + v3 + ((v7->f0x8_32 << 4) & 0xff);
        sub_14515b450(a1, v7);
    } else {
        v7 = a2;
    }
    if (v2 != 0) {
        v8 = (void *)a2 + ((((a2->f0x8_32 << 4) & 0xff) | (a2->f0x0_32 & 0xf)) << 4);
        v3 = ((uint32_t)*(uint64_u *)v8 & 0xf) + v3 + ((*(uint32_u *)(v8 + 8) << 4) & 0xff);
        sub_14515b450(a1, v8);
    }
    v9 = ((uint32_t)v3 & 0xf) | (v7->f0x0_64 & 0xfffffffffffffff0);
    v7->f0x0_64 = v9;
    v10 = (void *)v7 + (v3 << 4);
    *(uint64_u *)(v10 - 16) = v9;
    v11 = (v3 >> 4) | (v7->f0x8_64 & 0xfffffffffffffff0);
    v7->f0x8_64 = v11;
    *(uint64_u *)(v10 - 8) = v11;
    v12 = v7->f0x8_64;
    v13 = (uint32_t)v7->f0x0_64 & 0xf;
    if ((uint8_t)((uint32_t)v12 << 4) + v13 >= 3) {
        v7->f0x10_64 = v1;
    }
    v14 = v3 - 1;
    v15 = v14 < 63 ? v14 : 63;
    v16 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v15 << 3) + 8);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v7->f0x0_64 = v13 | (uint64_t)v16;
        v7->f0x8_64 = ((uint32_t)v12 & 0xf) | (v16->f0x8_64 & 0xfffffffffffffff0);
        v12 = v16->f0x8_64;
        v17 = v12 & 0xfffffffffffffff0;
        *(uint64_u *)v17 = ((uint32_t)*(uint64_u *)v17 & 0xf) | (uint64_t)v7;
        v18 = (void *)v16 + 8;
    } else {
        v7->f0x0_64 = v13 | (uint64_t)v7;
        v18 = (void *)v7 + 8;
    }
    *(uint64_u *)v18 = ((uint32_t)v12 & 0xf) | (uint64_t)v7;
    *(ptr_u *)(a1 + (v15 << 3) + 8) = v7;
    *(uint64_u *)a1 = *(uint64_u *)a1 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
    return;
}

void sub_14515b450(void *a1, struct s_14515b450_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9;
    struct s_14515b450_32 *v5;
    void *v8;

    v1 = a2->f0x8_64;
    v2 = a2->f0x0_64;
    v3 = ((uint32_t)v2 & 0xf) + (uint64_t)(uint8_t)((uint32_t)v1 << 4) - 1;
    v4 = v3 < 63 ? v3 : 63;
    v5 = *(ptr_u *)(a1 + ((uint64_t)(uint32_t)v4 << 3) + 8);
    if ((void *)v5 == a2) {
        v6 = v5->f0x8_64 & 0xfffffffffffffff0;
        if (__builtin_expect(!!(v6 == (uint64_t)a2), 0)) {
            *(uint64_u *)(a1 + (v4 << 3) + 8) = 0;
            *(uint64_u *)a1 = *(uint64_u *)a1 & rol64(0xfffffffffffffffe, (uint8_t)v4 & 0x3f);
            return;
        }
        *(uint64_u *)(a1 + (v4 << 3) + 8) = v6;
    }
    v7 = v2 & 0xfffffffffffffff0;
    v8 = (void *)(v7 + 8);
    *(uint64_u *)v8 = ((uint32_t)*(uint64_u *)v8 & 0xf) | (v1 & 0xfffffffffffffff0);
    v9 = a2->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v9 = ((uint32_t)*(uint64_u *)v9 & 0xf) | v7;
    return;
}

void sub_14515b4e0(struct s_14515b4e0_0 *a1)
{
    uint64_t v1, v2, v8, v10, v11, v15, v16, v19, v21;
    struct s_14515b4e0_32 *v3;
    struct s_14515b4e0_33 *v4, *v5;
    int32_t v6, v7, v9, v18;
    struct s_14515b4e0_34 *v12, *v20;
    void *v13;
    struct s_14515b4e0_35 *v14;
    struct s_14515b4e0_36 *v17;
    struct class_14663bde0 *v22;
    uint8_t local_178[24];
    uint8_t local_160[8];
    uint8_t local_158[256];

    if (a1->f0xe0_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x28_64;
        v3 = *(ptr_u *)(a1->f0xd8_64 + (v1 << 3));
        *(ptr_u *)local_178 = local_158;
        *(uint64_u *)&local_178[8] = 0x2000000000;
        *(uint64_u *)&local_178[16] = v2;
        memset(local_160, 0, 264);
        v4 = (struct s_14515b4e0_33 *)v3->f0x30_64;
        if ((void *)v4 == &v3->f0x28_64) {
            v3->f0x28_64 = (uint64_t)&v3->f0x28_64;
        } else {
            do {
                v5 = (struct s_14515b4e0_33 *)v4->f0x8_64;
                v6 = (uint32_t)sub_14515b720((void *)v4 - 56);
                v7 = v6 + 1;
                if (*(uint32_u *)&local_178[12] <= v6) {
                    if ((uint8_t)sub_1445636f0(local_178, v7) == 0) goto continue_b5;
                }
                v8 = *(uint64_u *)local_178 + ((uint64_t)v6 << 3);
                v4->f0x8_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v4;
                if (__builtin_expect(!!(*(uint32_u *)&local_178[8] < v7), 0)) {
                    *(uint32_u *)&local_178[8] = v7;
                }
            continue_b5:
                v4->f0x0_64 = 1;
                v4 = v5;
            } while ((void *)v4 != &v3->f0x28_64);
            v9 = *(uint32_u *)&local_178[8];
            v3->f0x28_64 = (uint64_t)&v3->f0x28_64;
            v3->f0x30_64 = (uint64_t)&v3->f0x28_64;
            v10 = v9;
            for (; v9 != 0; v9 = v10) {
                v11 = v10;
                v10 = v11 - 1;
                v12 = *(ptr_u *)(*(uint64_u *)local_178 + ((uint64_t)(uint32_t)v10 << 3));
                while (v12 != NULL) {
                    v13 = (void *)v12 - 56;
                    v14 = (struct s_14515b4e0_35 *)sub_145159620(v13);
                    v15 = *(uint64_u *)(v14->f0x0_64 + 32);
                    if (__builtin_expect(!!(v15 != (uint64_t)sub_14515b740), 0)) {
                        if (v15 != (uint64_t)class_14663fb60__vf4) {
                            v16 = ((fn_t)v15)(v14, v13);
                        } else {
                            v16 = class_14663fb60__vf4((struct class_14663fb60 *)v14, v13);
                        }
                    } else {
                        v16 = sub_14515b740(v14, v13);
                    }
                    if ((uint8_t)v16 == 0) goto continue_b17;
                    v17 = *(ptr_u *)((void *)v12 - 8);
                    if (v17 == NULL) goto continue_b17;
                    if (v17->f0x40_64 != 0) goto continue_b17;
                    v18 = v11 - 2;
                    if (__builtin_expect(!!(*(uint32_u *)&local_178[12] <= v18), 0)) {
                        if ((uint8_t)sub_1445636f0(local_178, (uint32_t)v10) == 0) goto continue_b17;
                    }
                    v19 = *(uint64_u *)local_178 + ((uint64_t)v18 << 3);
                    *(ptr_u *)v19 = (void *)v17 + 56;
                    v17->f0x40_64 = *(uint64_u *)v19;
                    if (*(uint32_u *)&local_178[8] < (uint32_t)v10) {
                        *(uint32_u *)&local_178[8] = v10;
                    }
                continue_b17:
                    v20 = (struct s_14515b4e0_34 *)v12->f0x8_64;
                    *(uint128_u *)v12 = 0;
                    v12 = v20;
                }
            }
        }
        v21 = *(uint64_u *)local_178;
        if (v21 != (uint64_t)local_158) {
            v22 = *(ptr_u *)&g_14abcc310;
            v22->vt->vf12__purecall(v22, v21);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0xe0_64);
    return;
}

int32_t sub_14515b720(struct s_14515b720_0 *a1)
{
    uint32_t v1, v2;

    v1 = 0xffffffff;
    do {
        a1 = (struct s_14515b720_0 *)a1->f0x30_64;
        v2 = v1 + 1;
        v1 = v2;
    } while (a1 != NULL);
    return v2;
}

int32_t sub_14515b740(struct s_14515b740_0 *a1, struct s_14515b740_1 *a2)
{
    uint64_t v1, v2, v3, v6, v12;
    float v4, v15, v17, v18, v20, v21, v23, v24;
    uint128_t v5, v8, v10, v11, v13, v14;
    uint8_t v7;
    struct s_14515b740_32 *v9;
    bool v16, v19, v22, v25;
    struct s_14515b740_33 *v26;
    struct s_14515b740_34 *v27;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint64_u *)((v1 & 0xfffffffffffffffe) + 8);
    } else {
        v2 = 2 - (uint64_t)(a1->f0x98_64 == 0);
    }
    v3 = sub_14515b9d0((void *)a1 + 144, 0);
    local_a8 = 0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint128_t *)local_b8 = 0;
        v4 = 0.0f;
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 1;
        v8 = 0;
        for (;;) {
            v9 = (struct s_14515b740_32 *)sub_145159620(*(uint64_u *)(v3 + (v6 << 3)));
            if ((v9->f0xa_8 & 1) != 0) {
                v10 = *(uint128_t *)((void *)v9 + 128);
                v11 = v_fcmp_ole32x4(v_shuffle64x2(v10, 0, 1, 3), v10);
                if ((v_shuffle32x4(v11, v11, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    if ((v7 & 1) == 0) {
                        v8 = v_select32x4(v_fcmp_olt32x4(v10, v8), v_shuffle32x4(v8, v10, 4, 5, 2, 3), v_shuffle32x4(v10, v8, 4, 5, 2, 3));
                    } else {
                        v7 = 0;
                        v8 = v10;
                    }
                }
            }
            v6 = v6 + 1;
            if (v2 == v6) break;
        }
        *(uint128_t *)local_b8 = v8;
        if ((v7 & 1) != 0) {
            v4 = as_f32((uint32_t)v8);
            v5 = 0;
        } else {
            local_a8 = v8;
            sub_14515ba00(a1, local_b8);
            if (__builtin_expect(!!((a1->f0xb_8 & 2) != 0), 0)) {
                sub_144563780((void *)a1 + 16, &local_98, local_b8);
                v4 = *(float_u *)local_b8;
                v5 = local_98;
            } else {
                v12 = sub_144e3bfa0(a1);
                v13 = *(uint128_t *)v12;
                v14 = *(uint128_t *)local_b8;
                local_78 = *(uint128_t *)(v12 + 16);
                local_68 = v13;
                local_88 = v14;
                sub_145183200(&local_68, &local_78, &local_98, &local_88);
                v4 = as_f32((uint32_t)v14);
                v5 = local_98;
            }
        }
    }
    v15 = a1->f0x70_f32;
    v16 = f32_unordered(v4, v15);
    if (!f32_lessgreater(v4, v15) && !v16) {
        v17 = *(float_u *)&local_b8[8];
        v18 = a1->f0x78_f32;
        v19 = f32_unordered(v17, v18);
        if (!f32_lessgreater(v17, v18) && !v19) {
            v20 = *(float_u *)&local_b8[4];
            v21 = a1->f0x74_f32;
            v22 = f32_unordered(v20, v21);
            if (!f32_lessgreater(v20, v21) && !v22) {
                v23 = *(float_u *)&local_b8[12];
                v24 = a1->f0x7c_f32;
                v25 = f32_unordered(v23, v24);
                if (!f32_lessgreater(v23, v24) && !v25) {
                    if (__builtin_expect(!!((v_fcmp_une32x4(v5, *(uint128_u *)((void *)a1 + 128)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        if (__builtin_expect(!!(a2->f0x10_64 != 0), 0)) {
                            v26 = (struct s_14515b740_33 *)sub_14515ba70(a2, 0);
                            if ((v26->f0x90_8 & 1) == 0) {
                                return 0;
                            }
                            v26->f0x98_64 = 0;
                        }
                        return 0;
                    }
                }
            }
        }
    }
    v27 = (struct s_14515b740_34 *)sub_14515ba70(a2, 9);
    *(uint128_t *)((void *)v27 + 112) = *(uint128_t *)local_b8;
    *(uint128_t *)((void *)v27 + 128) = v5;
    sub_14515bd60(v27, &local_a8);
    if (a2->f0x10_64 != 0 && (v27->f0x90_8 & 1) != 0) {
        v27->f0x98_64 = 0;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (a1->f0xa_8 & 1);
}
