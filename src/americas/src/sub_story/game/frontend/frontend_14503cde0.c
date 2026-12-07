#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503cde0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445633f0.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed80.h"

int8_t sub_14503cde0(void *a1, struct s_14503ced0_2 *a2, uint64_t a3)
{
    struct s_14503cde0_32 *v1, *v3;
    void *v2;
    struct s_140180f00_0 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    struct s_140180f00_1 *v8;
    uint64_t local_40;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)(v1->f0x20_64 + 16);
    sub_14515adb0(v2);
    v3 = *(ptr_u *)a1;
    v4 = *(ptr_u *)(v3->f0x20_64 + 48);
    if (v4 == NULL) {
        sub_14515ada0(v2);
        return 0;
    }
    if (v3->f0x28_32 == 2) {
        sub_14515ada0(v2);
        return 0;
    }
    local_40 = 0;
    if ((uint8_t)sub_14503ced0(v4, &local_40, a2, a3) != 0) {
        do {
            v5 = *(uint64_u *)a1 + 40;
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                *(uint32_u *)v5 = 1;
                v7 = 1;
            } else {
                v7 = v6;
            }
            sub_14515ada0(v2);
            v8 = (struct s_140180f00_1 *)local_40;
            if (v8 == NULL) {
                return v7 == 1;
            }
            sub_140180f00(v4, v8, a2, __noarg);
            sub_14515adb0(v2);
        } while ((uint8_t)sub_14503ced0(v4, &local_40, a2, a3) != 0);
    }
    *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 48) = 0;
    sub_14515ada0(v2);
    return 0;
}

int32_t sub_14503ced0(struct s_14503ced0_0 *a1, void *a2, struct s_14503ced0_2 *a3, uint64_t a4)
{
    uint64_t rbx;
    void *v1, *v6, *v9, *v14, *v15, *v16, *v18, *v24, *v46;
    uint8_t v2, v48;
    uint64_t v3, v4, v5, v8, v12, v13, v17, v20, v21, v22, v23, v25, v27, v28, v30, v31, v32, v34, v35,
        v36, v39, v40, v41, v42, v45, v47, v50, v51, v53, v57;
    struct s_14503ced0_32 *v7;
    struct s_14503ced0_33 *v10;
    struct s_14503ced0_34 *v11;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v29, *v33;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v38;
    struct class_14663bde0 *v43;
    struct class_14663bde0 *v44;
    struct s_14503ced0_35 *v49, *v56;
    uint32_t v52;
    struct s_14503e5b0_0 *v54;
    struct s_14503e5c0_0 *v55;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (void *)(a1->f0x78_64 + 16);
    sub_14515adb0(v1);
    *(uint64_u *)a2 = 0;
    v2 = a1->f0xa2_8;
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        sub_1456beea0(a1);
        sub_140186fb0(a1);
        *(ptr_u *)&local_58[8] = (void *)a1 + 128;
        *(ptr_u *)local_58 = (void *)&g_146632f30;
        *(ptr_u *)&local_58[16] = a3;
        v3 = (uint64_t)local_58;
        sub_1456bef00(v3);
        a1->f0xa1_8 = 0;
    } else {
        v4 = a1->f0x30_64;
        if (v4 != sub_144e73670()) {
            a1->f0xa0_8 = 1;
        }
        v5 = a1->f0xf8_64;
        if (v5 != 0) {
            v6 = (void *)a1->f0xf0_64;
            v7 = *(ptr_u *)v6;
            if (__builtin_expect(!!(v7 != NULL && (a4 == 0 || v7->f0x48_64 <= a4)), 0)) {
                if (v5 != 1) {
                    memmove(v6, v6 + 8, (v5 << 3) - 8);
                    v8 = a1->f0xf8_64 - 1;
                } else {
                    v8 = 0;
                }
                a1->f0xf8_64 = v8;
                v9 = (void *)v7 + 8;
                v10 = (struct s_14503ced0_33 *)v7->f0x10_64;
                for (; v10 != v9; v10 = v10->f0x8_64) {
                    v11 = (struct s_14503ced0_34 *)v10->f0x10_64;
                    if (v11 != NULL) {
                        v11->f0x28_64 = (uint64_t)v10;
                    }
                }
                v12 = a1->f0x110_64;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v13 = a1->f0x118_64;
                    v12 = 1;
                    v14 = (void *)a1 + 264;
                    v15 = (void *)a1 + 280;
                } else {
                    v16 = (void *)a1->f0x108_64;
                    v13 = a1->f0x118_64;
                    v17 = v12 - 1;
                    v18 = *(ptr_u *)(v16 + (v12 << 3) - 8);
                    if (__builtin_expect(!!(((v13 >= v17) | (v13 >> 1 <= v17)) == 0), 1)) {
                        v19 = *(ptr_u *)&g_14abcc310;
                        local_60 = (uint64_t)v18;
                        local_70 = (uint64_t)v7;
                        local_78 = (uint64_t)&a1->f0x108_64;
                        local_68 = (uint64_t)&a1->f0x118_64;
                        v13 = (v12 + 6) & 0xfffffffffffffff8;
                        v20 = v19->vt->vf11__purecall(v19, v16, v13 << 3, v7);
                        v14 = (void *)local_78;
                        v18 = (void *)local_60;
                        v15 = (void *)local_68;
                        v7 = (struct s_14503ced0_32 *)local_70;
                        *(uint64_u *)v14 = v20;
                        *(uint64_u *)v15 = v13;
                    } else {
                        v15 = (void *)a1 + 280;
                        v14 = (void *)a1 + 264;
                    }
                    a1->f0x110_64 = v17;
                    v21 = a1->f0x128_64;
                    v22 = a1->f0x130_64;
                    v23 = v21 + 1;
                    if (v21 == -1) {
                        local_60 = (uint64_t)v18;
                        v24 = (void *)a1->f0x120_64;
                        if (__builtin_expect(!!(((v22 >= v23) | (v22 >> 1 <= v23)) == 0), 1)) {
                            local_68 = (uint64_t)v15;
                            local_78 = (uint64_t)v14;
                            local_70 = (uint64_t)v7;
                            if (__builtin_expect(!!(v24 == NULL), 0)) {
                                v25 = (uint64_t)local_58;
                                v26 = *(ptr_u *)&g_14abcc310;
                                v27 = 0;
                                v28 = 0;
                                goto L_b36;
                            }
                            v29 = *(ptr_u *)&g_14abcc310;
                            v30 = 0;
                            v28 = 0;
                            v31 = v29->vt->vf11__purecall(v29, v24, v30);
                            goto L_b37;
                        }
                        v18 = (void *)local_60;
                    } else if (v22 < v23) {
                        v24 = (void *)a1->f0x120_64;
                        local_60 = (uint64_t)v18;
                        local_68 = (uint64_t)v15;
                        local_78 = (uint64_t)v14;
                        local_70 = (uint64_t)v7;
                        v32 = (v23 >> 2) + v23;
                        if (v22 < v32) {
                            v28 = (v32 + 7) & 0xfffffffffffffff8;
                            v27 = v28 << 3;
                            if (__builtin_expect(!!(v24 == NULL), 1)) {
                                v25 = (uint64_t)local_58;
                                v26 = *(ptr_u *)&g_14abcc310;
                                goto L_b36;
                            }
                            v33 = *(ptr_u *)&g_14abcc310;
                            v31 = v33->vt->vf11__purecall(v33, v24, v27);
                            goto L_b37;
                        }
                        v14 = (void *)local_78;
                        v15 = (void *)local_68;
                        v7 = (struct s_14503ced0_32 *)local_70;
                        v18 = (void *)local_60;
                    } else {
                        v24 = (void *)a1->f0x120_64;
                    }
                    a1->f0x128_64 = v23;
                    *(ptr_u *)(v24 + (v23 << 3) - 8) = v18;
                    goto L_b24;
                L_b36:
                    *(uint32_u *)v25 = 2;
                    v31 = v26->vt->vf14__purecall(v26, (void *)a1 + 288, v27, v25);
                L_b37:
                    v34 = local_60;
                    a1->f0x120_64 = v31;
                    a1->f0x130_64 = v28;
                    v35 = a1->f0x110_64;
                    a1->f0x128_64 = v23;
                    *(uint64_u *)(v31 + (v23 << 3) - 8) = v34;
                    v13 = a1->f0x118_64;
                    v12 = v35 + 1;
                    if (__builtin_expect(!!(v35 == -1), 0)) {
                        v36 = *(uint64_u *)local_78;
                        if (((v13 >= v12) | (v13 >> 1 <= v12)) != 0) {
                            v12 = 0;
                            v7 = (struct s_14503ced0_32 *)local_70;
                            goto L_b26;
                        }
                        if (__builtin_expect(!!(v36 != 0), 0)) {
                            v37 = *(ptr_u *)&g_14abcc310;
                            v36 = v37->vt->vf11__purecall(v37, v36, 0);
                        } else {
                            v38 = *(ptr_u *)&g_14abcc310;
                            v39 = local_78;
                            *(uint32_u *)local_58 = 2;
                            v36 = v38->vt->vf14__purecall(v38, v39, 0, local_58);
                        }
                        v40 = 0;
                        v12 = 0;
                        goto L_b51;
                    }
                    v14 = (void *)local_78;
                    v15 = (void *)local_68;
                    v7 = (struct s_14503ced0_32 *)local_70;
                }
            L_b24:
                if (v13 >= v12) {
                    v36 = *(uint64_u *)v14;
                    goto L_b26;
                }
                v36 = *(uint64_u *)v14;
                local_68 = (uint64_t)v15;
                local_70 = (uint64_t)v7;
                local_78 = (uint64_t)v14;
                v41 = (v12 >> 2) + v12;
                if (v13 >= v41) {
                    v7 = (struct s_14503ced0_32 *)local_70;
                    goto L_b26;
                }
                v40 = (v41 + 7) & 0xfffffffffffffff8;
                v42 = v40 << 3;
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    v43 = *(ptr_u *)&g_14abcc310;
                    v36 = v43->vt->vf11__purecall(v43, v36, v42);
                } else {
                    v44 = *(ptr_u *)&g_14abcc310;
                    v45 = local_78;
                    *(uint32_u *)local_58 = 2;
                    v36 = v44->vt->vf14__purecall(v44, v45, v42, local_58);
                }
            L_b51:
                v46 = (void *)local_68;
                *(uint64_u *)local_78 = v36;
                *(uint64_u *)v46 = v40;
                v7 = (struct s_14503ced0_32 *)local_70;
            L_b26:
                a1->f0x110_64 = v12;
                *(ptr_u *)(v36 + (v12 << 3) - 8) = v7;
                if (__builtin_expect(!!(a3 == NULL), 1)) {
                    *(ptr_u *)&local_58[8] = (void *)a1 + 128;
                    *(ptr_u *)local_58 = (void *)&g_146632f30;
                    *(uint64_u *)&local_58[16] = 0;
                    v47 = (uint64_t)local_58;
                    sub_1456bef00(v47);
                    a1->f0xa1_8 = 0;
                    v48 = ~v2;
                    sub_14515ada0(v1);
                    return (rbx & 0xffffffffffffff00) | (v48 & 1);
                }
                *(ptr_u *)a2 = v7;
                VCALL(a3, 1)(a3, a1, 1, v7);
                v49 = (void *)a1 + 128;
                *(ptr_u *)&local_58[8] = v49;
                *(ptr_u *)local_58 = (void *)&g_146632f30;
                *(ptr_u *)&local_58[16] = a3;
                v50 = a1->f0x88_64;
                if (v50 == 0) {
                    a1->f0xa1_8 = 0;
                    v48 = ~v2;
                    sub_14515ada0(v1);
                    return (rbx & 0xffffffffffffff00) | (v48 & 1);
                }
                v51 = 0;
                v52 = 0;
                for (;;) {
                    v53 = v49->f0x0_64 + (v51 << 3);
                    v54 = *(ptr_u *)v53;
                    if (v54 == NULL) {
                        sub_1445633f0(v49, v51);
                    } else {
                        sub_14503e5b0(v54);
                        v55 = *(ptr_u *)v53;
                        if (v55 == NULL) {
                            v56 = *(ptr_u *)&local_58[8];
                            sub_1445633f0(v56, v51);
                        } else {
                            VCALL(local_58, 1)(local_58, v55);
                            v52 = v52 + 1 - (*(uint64_u *)(*(uint64_u *)&local_58[8] + 8) < v50);
                            sub_14503e5c0(v55);
                        }
                    }
                    v49 = *(ptr_u *)&local_58[8];
                    v51 = v52;
                    v50 = v49->f0x8_64;
                    if (v50 <= v51) {
                        a1->f0xa1_8 = 0;
                        v48 = ~v2;
                        sub_14515ada0(v1);
                        return (rbx & 0xffffffffffffff00) | (v48 & 1);
                    }
                }
            }
        }
        if (a3 != NULL) {
            v57 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v57 != (uint64_t)class_146630f80__vf1) {
                ((fn_t)v57)(a3, a1, 0);
            } else {
                ((void (*)(FD_ANYARGS))class_146630f80__vf1)((struct class_146630f80 *)a3, a1, 0);
            }
        }
    }
    v48 = ~v2;
    sub_14515ada0(v1);
    return (rbx & 0xffffffffffffff00) | (v48 & 1);
}

void class_146630f80__vf1(struct class_146630f80 *self, struct s_14503d480_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x98_64 != (uint64_t)self), 0)) {
        a2->f0x98_64 = (uint64_t)self;
        a2->f0xb0_64 = self->f0x20_64;
        a2->f0xb8_64 = (uint64_t)&self->f0x20_64;
        *(ptr_u *)(self->f0x20_64 + 8) = (void *)a2 + 176;
        self->f0x20_64 = (uint64_t)&a2->f0xb0_64;
    }
    return;
}
