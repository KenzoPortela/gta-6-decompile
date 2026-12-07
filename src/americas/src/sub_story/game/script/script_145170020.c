#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145170020.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a40c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_145170020(struct s_145170020_0 *a1, uint128_t a2, struct s_145170020_2 *a3, struct s_145170020_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v19, *v20;
    uint32_t v2, v10, v22, v29, v32, v35, v37, v44, v47, v50, v52;
    uint8_t v4, v9, v11, v12, v21, v23, v24, v25, v26, v28, v30, v31, v41, v43, v45, v46;
    struct s_145170020_32 *v5, *v6, *v7, *v13, *v40;
    int32_t v14, v16;
    int64_t v15;
    uint16_t v17, v34, v49;
    struct s_145170020_33 *v18;
    uint64_t v27, v33, v36, v39, v42, v48, v51, v54;
    bool v38, v53;
    uint8_t local_68;
    uint8_t local_60;
    uint8_t local_5f;
    uint8_t local_5e;
    uint8_t local_5d;
    uint8_t local_5c;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    v3 = (void *)a5;
    a1->f0x1c_32 = v2 + 1;
    *(ptr_u *)(v1 + ((uint64_t)v2 << 3)) = a3;
    v4 = a3->f0x5a_8;
    if (__builtin_expect(!!(v4 == 2), 1)) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v5 = NULL;
        v6 = (struct s_145170020_32 *)a3->f0x0_64;
    } else {
        if (__builtin_expect(!!(v4 > 2), 1)) {
            if (__builtin_expect(!!(v4 == 3), 1)) {
                v7 = (struct s_145170020_32 *)a3->f0x0_64;
                if (v7 == NULL) {
                    return;
                }
                v8 = (void *)v7->f0x0_64;
                local_68 = 1;
                VTCALL(v8, 15)(v7, &local_59, &local_5a);
                v10 = a1->f0x70_32;
                v9 = local_59;
                a1->f0x70_8 = (uint8_t)v10 > v9 ? v10 : (uint32_t)v9;
                v11 = local_5a;
                v12 = a1->f0x71_8;
                a1->f0x71_8 = v12 > v11 ? (uint32_t)v12 : (uint32_t)v11;
                if (v9 >= v11 || a3->f0x5a_8 != 3) {
                    return;
                }
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                return;
            }
            if (v4 == 4) {
                a1->f0x82_16 = a1->f0x82_16 + 1;
            }
            v13 = (struct s_145170020_32 *)a3->f0x0_64;
            v14 = v13->f0x24_32;
            if (v14 < 1) {
                return;
            }
            v15 = 0;
            v16 = v14;
            do {
                v17 = *(uint16_u *)(v13->f0x28_64 + (v15 << 1));
                v18 = (struct s_145170020_33 *)sub_145033d30();
                v19 = (void *)sub_14507deb0(*(uint64_u *)(v18->f0x8_64 + v17 * v18->f0x14_32 + 56));
                if (v19 == NULL) goto continue_b38;
                v20 = *(ptr_u *)v19;
                VTCALL(v20, 15)(v19, &local_5b, &local_5c, v20, 1);
                v22 = a1->f0x70_32;
                v21 = local_5b;
                a1->f0x70_8 = (uint8_t)v22 > v21 ? v22 : (uint32_t)v21;
                v23 = local_5c;
                v24 = a1->f0x71_8;
                a1->f0x71_8 = v24 > v23 ? (uint32_t)v24 : (uint32_t)v23;
                if (v21 < v23 && a3->f0x5a_8 == 3) {
                    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                }
                v16 = v13->f0x24_32;
            continue_b38:
                v15 = v15 + 1;
            } while (v15 < v16);
            return;
        }
        v25 = a3->f0x18_8;
        if ((v25 & 1) != 0) {
            v6 = (struct s_145170020_32 *)a3->f0x0_64;
            v5 = v6;
        } else if ((v25 & 2) != 0) {
            v5 = (struct s_145170020_32 *)a3->f0x8_64;
            v6 = (struct s_145170020_32 *)a3->f0x0_64;
        } else {
            v5 = NULL;
            v6 = (struct s_145170020_32 *)a3->f0x0_64;
        }
    }
    if (v6 != NULL) {
        v26 = (v5 != v6) & (v4 != 2);
        v27 = *(uint64_u *)(v6->f0x0_64 + 120);
        if (__builtin_expect(!!(v27 != (uint64_t)class_14651c380__vf15), 0)) {
            if (__builtin_expect(!!(v27 != (uint64_t)class_146535930__vf15), 0)) {
                local_68 = v26;
                ((fn_t)v27)(v6, &local_5f, &local_60);
            } else {
                local_68 = 0;
                class_146535930__vf15((struct class_146535930 *)v6, &local_5f, &local_60, a2);
            }
        } else {
            local_68 = 0;
            class_14651c380__vf15((struct class_14651c380 *)(uint64_t)160, &local_5f, &local_60);
        }
        v29 = a1->f0x70_32;
        v28 = local_5f;
        a1->f0x70_8 = (uint8_t)v29 > v28 ? v29 : (uint32_t)v28;
        v30 = local_60;
        v31 = a1->f0x71_8;
        a1->f0x71_8 = v31 > v30 ? (uint32_t)v31 : (uint32_t)v30;
        if (v28 < v30 && a3->f0x5a_8 == 3) {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
        if (v4 == 0) {
            if (__builtin_expect(!!(v26 == 1 && (v6->f0x1d_8 & 0x20) != 0), 0)) {
                v32 = v6->f0x10_32;
                v33 = a4->f0x8_64 + ((uint64_t)(uint16_t)v32 << 1);
                v34 = *(uint16_u *)v33;
                if (v34 < (uint16_t)a4->f0x14_32) {
                    if (*(uint32_u *)(a4->f0x18_64 + ((uint64_t)v34 << 2)) == v32) goto L_b13;
                }
                v35 = a4->f0x10_32;
                if ((uint16_t)a4->f0x14_32 < (uint16_t)v35) {
                    *(uint16_u *)v33 = a4->f0x14_32;
                    v36 = a4->f0x14_32;
                    for (;;) {
                        if ((uint32_t)v36 == v35) break;
                        v37 = atomic_cas32((uint64_t)&a4->f0x14_32, (uint32_t)v36, (uint32_t)(v36 + 1));
                        v38 = (uint32_t)v36 == v37;
                        v39 = v38 ? v36 : (uint64_t)v37;
                        if ((uint32_t)v36 == v37) {
                            *(uint32_u *)(a4->f0x18_64 + ((uint64_t)(uint32_t)v39 << 2)) = v32;
                            break;
                        }
                        v36 = v39;
                    }
                }
            }
        }
    }
L_b13:
    v40 = (struct s_145170020_32 *)a3->f0x8_64;
    if (v40 == NULL) {
        return;
    }
    v41 = (v5 != v40) & (v4 != 2);
    v42 = *(uint64_u *)(v40->f0x0_64 + 120);
    if (__builtin_expect(!!(v42 != (uint64_t)class_14651c380__vf15), 0)) {
        if (__builtin_expect(!!(v42 != (uint64_t)class_146535930__vf15), 0)) {
            ((fn_t)v42)(v40, &local_5d, &local_5e, a2, v41);
        } else {
            local_68 = 0;
            class_146535930__vf15((struct class_146535930 *)v40, &local_5d, &local_5e, a2);
        }
    } else {
        local_68 = 0;
        class_14651c380__vf15((struct class_14651c380 *)(uint64_t)160, &local_5d, &local_5e);
    }
    v44 = a1->f0x70_32;
    v43 = local_5d;
    a1->f0x70_8 = (uint8_t)v44 > v43 ? v44 : (uint32_t)v43;
    v45 = local_5e;
    v46 = a1->f0x71_8;
    a1->f0x71_8 = v46 > v45 ? (uint32_t)v46 : (uint32_t)v45;
    if (v43 < v45 && a3->f0x5a_8 == 3) {
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    }
    if (__builtin_expect(!!(v4 != 0), 1)) {
        return;
    }
    if (v41 != 1 || (v40->f0x1d_8 & 0x20) == 0) {
        return;
    }
    v47 = v40->f0x10_32;
    v48 = a4->f0x8_64 + ((uint64_t)(uint16_t)v47 << 1);
    v49 = *(uint16_u *)v48;
    if (v49 < (uint16_t)a4->f0x14_32 && *(uint32_u *)(a4->f0x18_64 + ((uint64_t)v49 << 2)) == v47) {
        return;
    }
    v50 = a4->f0x10_32;
    if ((uint16_t)a4->f0x14_32 >= (uint16_t)v50) {
        return;
    }
    *(uint16_u *)v48 = a4->f0x14_32;
    v51 = a4->f0x14_32;
    for (;;) {
        if ((uint32_t)v51 == v50) {
            return;
        }
        v52 = atomic_cas32((uint64_t)&a4->f0x14_32, (uint32_t)v51, (uint32_t)(v51 + 1));
        v53 = (uint32_t)v51 == v52;
        v54 = v53 ? v51 : (uint64_t)v52;
        if ((uint32_t)v51 != v52) {
            v51 = v54;
        } else {
            break;
        }
    }
    *(uint32_u *)(a4->f0x18_64 + ((uint64_t)(uint32_t)v54 << 2)) = v47;
    return;
}

void class_14651c380__vf15(uint64_t a1, void *a2, void *a3)
{
    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    return;
}

void class_146535930__vf15(struct class_146535930 *self, void *a2, void *a3, uint128_t a4)
{
    struct s_1451704b0_32 *v1;
    uint8_t v2, v5, v6, v7, v8;
    struct s_1402a41a0_0 *v3;
    struct s_145170580_0 *v4;
    uint8_t local_3a;
    uint8_t local_39;

    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    if ((self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1451704b0_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 == 3) {
            v3 = (struct s_1402a41a0_0 *)sub_1450f21c0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1402a41a0(v3, a2, a3, a4); return;
            }
        }
    } else {
        v4 = (struct s_145170580_0 *)sub_144db7a10(v1->f0x9c_32);
        if (v4 != NULL) {
            sub_145170580(v4, &local_39, &local_3a, a4);
            v5 = *(uint8_t *)a2;
            v6 = local_39;
            *(uint8_t *)a2 = v5 > v6 ? (uint32_t)v5 : (uint32_t)v6;
            v7 = *(uint8_t *)a3;
            v8 = local_3a;
            *(uint8_t *)a3 = v7 > v8 ? (uint32_t)v7 : (uint32_t)v8;
        }
    }
    return;
}

void sub_145170580(struct s_145170580_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint8_t v2, v6, v7;
    struct s_145170580_32 *v3;
    int32_t v4, v5;

    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    if ((a1->f0x224_8 & 0x40) != 0) {
        v1 = sub_1402a40c0(a1->f0x8_64 & 0xfffffffffffffff0, a4);
        v2 = (uint32_t)v1 + ((uint8_t)v1 == 0);
        *(uint8_t *)a3 = v2;
        *(uint8_t *)a2 = v2;
    }
    v3 = (struct s_145170580_32 *)sub_144e98ab0(a1->f0x8_64);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1402a4170(v3->f0xe0_64) != 0) {
        if ((uint8_t)sub_14048f6d0(v3->f0x12c_32, v3->f0x130_64, 0) != 0 && (a1->f0x4d0_8 & 4) != 0) {
            v4 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)a4) * 40.0f));
            v5 = v4 < 8 ? v4 : 8;
            v6 = *(uint8_t *)a3;
            v7 = v6 > (uint8_t)v5 ? (uint32_t)v6 : (uint32_t)v5;
            *(uint8_t *)a3 = v7;
            *(uint8_t *)a2 = v7;
        }
    }
    return;
}
