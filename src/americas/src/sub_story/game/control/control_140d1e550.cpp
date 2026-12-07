#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1e550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/control/control_140d1d350.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/scene/scene_140d1fc40.h"
#include "americas/src/sub_story/game/renderer/renderer_143810af0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/physics/physics_145317e90.h"

int8_t class_146512060::vf6(struct s_1400016d0_33 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2;
    uint128_t v3;

    v1 = a5;
    *(uint32_u *)a4 = 0x3f800000;
    v2 = this->f0x10_16;
    if (v2 == 0xffff) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d1e660(v2, a2) != 0), 0)) {
        return 0;
    }
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140d1d350(this->f0x10_16, a2) != 0), 1)) {
            return 0;
        }
    }
    if (a3 > 8) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        sub_140d1e760(this, a2);
        *(uint32_u *)a4 = 0;
        return 0;
    case 1:
        *(uint32_u *)a4 = 0;
        sub_140d1e6b0(this, a2);
        return 0;
    case 2:
        sub_140d1e760(this, a2);
        return 0;
    case 3:
        *(uint32_u *)a4 = 0x3f800000;
        sub_140d1e6b0(this, a2);
        return 0;
    case 4:
        v3 = 0x3f8ccccd;
        break;
    case 5:
        v3 = 0xbdcccccd;
        break;
    case 6:
        sub_143810af0(this->f0x10_16, a2);
        return 0;
    case 7:
        sub_140d1e800(a2, this->f0x10_16, 0.0);
        *(uint32_u *)a4 = 0;
        return 1;
    case 8:
        sub_140d1e800(a2, this->f0x10_16, 1.0f);
        *(uint32_u *)a4 = 0x3f800000;
        return 1;
    default:
        __unreachable();
    }
    this->sub_140d1e8c0(a2, v3, a4);
    return 1;
}

int32_t sub_140d1e660(uint16_t a1, struct s_140d1e660_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL || a1 == 0xffff), 0)) {
        return 0;
    }
    v1 = sub_144fb1a90(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), a1);
    return sub_144e25460(a2, (uint32_t)v1);
}

void sub_140d1e6b0(struct s_140d1e6b0_0 *a1, struct s_140d1e6b0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = a1->f0x10_16;
        if (v1 != 0xffff) {
            v2 = sub_144fb1a90(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), v1);
            sub_140488dc0(a2, (uint32_t)v2);
            sub_140d1e710(a1->f0x10_16, a2); return;
        }
    }
    return;
}

int32_t sub_140d1e710(uint16_t a1, struct s_140d1e710_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL || a1 == 0xffff), 0)) {
        return 0;
    }
    v1 = sub_144fb1a90(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), a1);
    return sub_144e25430(a2, (uint32_t)v1);
}

void sub_140d1e760(struct s_140d1e760_0 *a1, struct s_140d1e760_1 *a2)
{
    int16_t v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = a1->f0x10_16;
        if (v1 != 0xffff) {
            v2 = sub_144fb1a90(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), v1);
            sub_140488dd0(a2, (uint32_t)v2, __noarg);
            sub_140d1e710(a1->f0x10_16, a2); return;
        }
    }
    return;
}

int8_t sub_140d1e7c0(struct s_140d1e7c0_0 *a1, struct s_140d1d350_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140d1e660(a1->f0x10_16, a2) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140d1d350(a1->f0x10_16, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_140d1e800(struct s_140d1e800_0 *a1, uint16_t a2, float a3)
{
    uint64_t v1;
    float v2, v3;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = sub_144fb1a90(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24))), a2);
    sub_145317e90(a1, (uint32_t)v1, &local_3c, &local_40);
    v2 = as_f32(local_3c);
    v3 = as_f32(local_40);
    sub_140b388f0(a1, (uint32_t)v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 == v3), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(-as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32(as_u32(v2) ^ 0x80000000)), (uint128_t)as_u32(v2), (uint128_t)as_u32(v3))), 1.0f - a3, v2) / (v2 - v3)), 0, 32)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    return;
}

void class_146512060::sub_140d1e8c0(struct s_1400016d0_33 *a2, float a3, void *a4)
{
    struct s_140d1e8c0_33 *v1;
    struct s_140d1e8c0_34 *v2;
    struct s_140d1e8c0_35 *v3;
    struct s_140d1e8c0_38 *v4;
    uint64_t v5, v7, v16, v18, v27, v29, v37, v39, v50, v52;
    struct s_140d1e8c0_53 *v6;
    int32_t v8, v19, v30, v40, v53;
    uint8_t v9, v20, v31, v41, v54;
    void *v10, *v21, *v23, *v32, *v34, *v42, *v44, *v55, *v57;
    struct s_140d1e8c0_39 *v11;
    struct s_140d1e8c0_40 *v12;
    bool v13;
    float v14, v15, v35, v45, v46, v48;
    struct s_140d1e8c0_55 *v17;
    struct s_140d1e8c0_43 *v22, *v24;
    struct s_140d1e8c0_44 *v25;
    struct s_140d1e8c0_45 *v26, *v36, *v49;
    struct s_140d1e8c0_56 *v28;
    struct s_140d1e8c0_47 *v33;
    struct s_140d1e8c0_57 *v38;
    struct s_140d1e8c0_48 *v43;
    uint128_t v47;
    struct s_140d1e8c0_58 *v51;
    struct s_140d1e8c0_51 *v56, *v58;
    uint8_t local_98[9];
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24)));
    VCALL(v1, 124)(v1);
    sub_144e25b10(v1, ((struct s_1402c5990_0 *)(&local_70)), this->f0x10_16);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_98)), local_70);
    v2 = ((struct s_140d1e8c0_34 *)(*(ptr_u *)local_98));
    if (v2 == NULL) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_98)));
        return;
    }
    v3 = (struct s_140d1e8c0_35 *)v2->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!((v3->f0x26e_8 & 2) == 0), 0)) {
            v4 = (struct s_140d1e8c0_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
        } else {
            v5 = sub_1401c0010(v2, *(uint16_u *)(*(uint64_u *)(v2->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_98[8] * 432 + 386));
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)local_98));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0;
            } else {
                v8 = v6->f0x10_32;
                v7 = v8 + (v8 == 0);
            }
            v9 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v3)), ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
            if (v9 == 255) {
                v4 = (struct s_140d1e8c0_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
            } else {
                v10 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v9 << 3) + 1048);
                if (v10 == NULL) {
                    v4 = (struct s_140d1e8c0_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
                } else {
                    v4 = ((struct s_14002cc50_32 *)(((char *)(v10)) + 16));
                }
            }
        }
    } else {
        v4 = (struct s_140d1e8c0_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
    }
    if (v4->f0x8c_8 != 0) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_98)));
        return;
    }
    local_78 = 0;
    local_74 = 0;
    local_7c = 0;
    sub_140d1ee90(this->f0x10_16, a2->f0x9c_32, &local_74, &local_78, ((uint64_t)(&local_7c)));
    v11 = ((struct s_140d1e8c0_39 *)(*(ptr_u *)local_98));
    v13 = a2->f0xfa_8 == 5;
    v12 = (struct s_140d1e8c0_40 *)v11->f0x20_64;
    v14 = as_f32(local_74);
    v15 = v14 * (1.0f - a3);
    if (__builtin_expect(!!(v12 != NULL && (v12->f0x26e_8 & 2) != 0), 0)) {
        v16 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_98[8] * 432 + 386));
        v17 = ((struct s_140003340_34 *)(*(ptr_u *)local_98));
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v18 = 0;
        } else {
            v19 = v17->f0x10_32;
            v18 = v19 + (v19 == 0);
        }
        v20 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v12)), ((uint64_t)(uint16_t)v16 << 32) | v18 | 0xffff000000000000);
        if (v20 != 255) {
            v21 = *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v20 << 3) + 1048);
            if (v21 != NULL) {
                v22 = ((struct s_140166af0_45 *)(((char *)(v21)) + 16));
                v22->f0x160_f32 = v15;
                goto L_b8;
            }
        }
    }
    v23 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24);
    if (v23 != NULL) {
        v24 = ((struct s_140166af0_45 *)(((char *)(v23)) + (uint64_t)*(uint8_t *)&local_98[8] * 432));
        v24->f0x160_f32 = v15;
    }
L_b8:
    sub_14069f1b0(((struct s_14069f1b0_0 *)(local_98)), 0.5f);
    v25 = ((struct s_140d1e8c0_44 *)(*(ptr_u *)local_98));
    v26 = (struct s_140d1e8c0_45 *)v25->f0x20_64;
    if (__builtin_expect(!!(v26 != NULL && (v26->f0x26e_8 & 2) != 0), 0)) {
        v27 = sub_1401c0010(v25, *(uint16_u *)(*(uint64_u *)(v25->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_98[8] * 432 + 386));
        v28 = ((struct s_140003340_34 *)(*(ptr_u *)local_98));
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v29 = 0;
        } else {
            v30 = v28->f0x10_32;
            v29 = v30 + (v30 == 0);
        }
        v31 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v26)), ((uint64_t)(uint16_t)v27 << 32) | v29 | 0xffff000000000000);
        if (v31 == 255) {
            v25 = ((struct s_140d1e8c0_44 *)(*(ptr_u *)local_98));
        } else {
            v25 = ((struct s_140d1e8c0_44 *)(*(ptr_u *)local_98));
            v32 = *(ptr_u *)(((char *)((void *)v26)) + ((uint64_t)v31 << 3) + 1048);
            if (v32 != NULL) {
                v33 = ((struct s_14069ee20_45 *)(((char *)(v32)) + 16));
                goto L_b11;
            }
        }
    }
    v34 = *(ptr_u *)(v25->f0x30_64 + 24);
    if (v34 != NULL) {
        v33 = ((struct s_14069ee20_45 *)(((char *)(v34)) + (uint64_t)*(uint8_t *)&local_98[8] * 432));
    L_b11:
        v33->f0x188_32 = 0xc2c80000;
        v33->f0x18c_64 = 0x4248000041f00000;
    }
    v35 = as_f32(local_7c);
    v36 = (struct s_140d1e8c0_45 *)v25->f0x20_64;
    if (__builtin_expect(!!(v36 != NULL && (v36->f0x26e_8 & 2) != 0), 0)) {
        v37 = sub_1401c0010(v25, *(uint16_u *)(*(uint64_u *)(v25->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_98[8] * 432 + 386));
        v38 = ((struct s_140003340_34 *)(*(ptr_u *)local_98));
        if (__builtin_expect(!!(v38 == NULL), 0)) {
            v39 = 0;
        } else {
            v40 = v38->f0x10_32;
            v39 = v40 + (v40 == 0);
        }
        v41 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v36)), ((uint64_t)(uint16_t)v37 << 32) | v39 | 0xffff000000000000);
        if (v41 == 255) {
            v25 = ((struct s_140d1e8c0_44 *)(*(ptr_u *)local_98));
        } else {
            v25 = ((struct s_140d1e8c0_44 *)(*(ptr_u *)local_98));
            v42 = *(ptr_u *)(((char *)((void *)v36)) + ((uint64_t)v41 << 3) + 1048);
            if (v42 != NULL) {
                v43 = ((struct s_1400ce2c0_32 *)(((char *)(v42)) + 16));
                goto L_b15;
            }
        }
    }
    v44 = *(ptr_u *)(v25->f0x30_64 + 24);
    if (v44 != NULL) {
        v43 = ((struct s_1400ce2c0_32 *)(((char *)(v44)) + (uint64_t)*(uint8_t *)&local_98[8] * 432));
    L_b15:
        v45 = v15 - v35;
        v46 = *(float_u *)(g_146170ea0 + ((uint64_t)v13 << 2));
        v47 = (uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = v46 * 14.323945f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45 + 3.1415927f), (uint128_t)as_u32(v45), (uint128_t)as_u32(v45 + 6.2831855f)), (uint128_t)as_u32(v45 + -6.2831855f)));
        v43->f0x170_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v48 < as_f32((uint32_t)v47)), v47, (uint128_t)as_u32(f32_min_x86(v46, v48)));
    }
    v49 = (struct s_140d1e8c0_45 *)v25->f0x20_64;
    if (__builtin_expect(!!(v49 != NULL && (v49->f0x26e_8 & 2) != 0), 0)) {
        v50 = sub_1401c0010(v25, *(uint16_u *)(*(uint64_u *)(v25->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_98[8] * 432 + 386));
        v51 = ((struct s_140003340_34 *)(*(ptr_u *)local_98));
        if (__builtin_expect(!!(v51 == NULL), 0)) {
            v52 = 0;
        } else {
            v53 = v51->f0x10_32;
            v52 = v53 + (v53 == 0);
        }
        v54 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v49)), ((uint64_t)(uint16_t)v50 << 32) | v52 | 0xffff000000000000);
        if (v54 != 255) {
            v55 = *(ptr_u *)(((char *)((void *)v49)) + ((uint64_t)v54 << 3) + 1048);
            if (v55 != NULL) {
                v56 = ((struct s_1402d1a50_50 *)(((char *)(v55)) + 16));
                v56->f0x1ac_8 = 4;
                goto L_b20;
            }
        }
    }
    v57 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24);
    if (v57 != NULL) {
        v58 = ((struct s_1402d1a50_50 *)(((char *)(v57)) + (uint64_t)*(uint8_t *)&local_98[8] * 432));
        v58->f0x1ac_8 = 4;
    }
L_b20:
    *(uint32_u *)a4 = (uint32_t)sub_140d1ee50(local_78, v14, v35);
    sub_1406a2840(((struct s_1406a2840_0 *)(local_98)));
    return;
}

float sub_140d1ee50(uint128_t a1, float a2, uint128_t a3)
{
    uint128_t v1;

    v1 = a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return (as_f32((uint32_t)a1) - as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < as_f32((uint32_t)a1 & 0x7fffffff)), 0, 32), a1, a3))) / (a2 - as_f32((uint32_t)a1)) + 1.0f;
}

int32_t sub_140d1ee90(uint16_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140d1ee90_33 *v1;
    uint32_t v2, v8, v17, v25, v33;
    struct s_140d1ee90_34 *v3;
    struct s_140d1ee90_37 *v4;
    uint64_t v5, v7, v14, v16, v22, v24;
    struct s_140d1ee90_46 *v6;
    uint8_t v9, v18, v26;
    void *v10, *v19, *v27, *v29;
    struct s_140d1ee90_38 *v11;
    struct s_140d1ee90_39 *v12, *v20;
    struct s_140d1ee90_41 *v13;
    struct s_140d1ee90_47 *v15;
    float v21, v30, v31;
    struct s_140d1ee90_48 *v23;
    struct s_140d1ee90_44 *v28;
    uint128_t v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76;
    uint8_t local_158[9];
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_e8[48];

    sub_144e25b10(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_144e25990(a2))) + 24))), ((struct s_1402c5990_0 *)(&local_140)), a1);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_158)), local_140);
    v1 = ((struct s_140d1ee90_33 *)(*(ptr_u *)local_158));
    if (v1 == NULL) {
        v2 = 0;
        sub_1406a2840(((struct s_1406a2840_0 *)(local_158)));
        return v2;
    }
    v3 = (struct s_140d1ee90_34 *)v1->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!((v3->f0x26e_8 & 2) == 0), 0)) {
            v4 = (struct s_140d1ee90_37 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_158 + 48) + 24));
        } else {
            v5 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_158[8] * 432 + 386));
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)local_158));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0;
            } else {
                v8 = v6->f0x10_32;
                v7 = v8 + (v8 == 0);
            }
            v9 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v3)), ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
            if (v9 == 255) {
                v4 = (struct s_140d1ee90_37 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_158 + 48) + 24));
            } else {
                v10 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v9 << 3) + 1048);
                if (v10 == NULL) {
                    v4 = (struct s_140d1ee90_37 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_158 + 48) + 24));
                } else {
                    v4 = ((struct s_14002cc50_32 *)(((char *)(v10)) + 16));
                }
            }
        }
    } else {
        v4 = (struct s_140d1ee90_37 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_158 + 48) + 24));
    }
    if (v4->f0x8c_8 != 0) {
        v2 = 0;
        sub_1406a2840(((struct s_1406a2840_0 *)(local_158)));
        return v2;
    }
    v11 = ((struct s_140d1ee90_38 *)(*(ptr_u *)local_158));
    v12 = (struct s_140d1ee90_39 *)v11->f0x20_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if ((v12->f0x26e_8 & 2) == 0) {
            v13 = (struct s_140d1ee90_41 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(v11->f0x30_64 + 24));
        } else {
            v14 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_158[8] * 432 + 386));
            v15 = ((struct s_140003340_34 *)(*(ptr_u *)local_158));
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                v16 = 0;
            } else {
                v17 = v15->f0x10_32;
                v16 = v17 + (v17 == 0);
            }
            v18 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v12)), ((uint64_t)(uint16_t)v14 << 32) | v16 | 0xffff000000000000);
            if (v18 == 255) {
                v11 = ((struct s_140d1ee90_38 *)(*(ptr_u *)local_158));
                v13 = (struct s_140d1ee90_41 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(v11->f0x30_64 + 24));
            } else {
                v11 = ((struct s_140d1ee90_38 *)(*(ptr_u *)local_158));
                v19 = *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v18 << 3) + 1048);
                if (v19 == NULL) {
                    v13 = (struct s_140d1ee90_41 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(v11->f0x30_64 + 24));
                } else {
                    v13 = ((struct s_140c2b090_50 *)(((char *)(v19)) + 16));
                }
            }
        }
    } else {
        v13 = (struct s_140d1ee90_41 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(v11->f0x30_64 + 24));
    }
    v20 = (struct s_140d1ee90_39 *)v11->f0x20_64;
    v21 = v13->f0x88_f32 + v13->f0x80_f32;
    if (__builtin_expect(!!(v20 != NULL && (v20->f0x26e_8 & 2) != 0), 0)) {
        v22 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_158[8] * 432 + 386));
        v23 = ((struct s_140003340_34 *)(*(ptr_u *)local_158));
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            v24 = 0;
        } else {
            v25 = v23->f0x10_32;
            v24 = v25 + (v25 == 0);
        }
        v26 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v20)), ((uint64_t)(uint16_t)v22 << 32) | v24 | 0xffff000000000000);
        if (v26 != 255) {
            v27 = *(ptr_u *)(((char *)((void *)v20)) + ((uint64_t)v26 << 3) + 1048);
            if (v27 != NULL) {
                v28 = ((struct s_1402af490_58 *)(((char *)(v27)) + 16));
                goto L_b8;
            }
        }
    }
    v28 = (struct s_140d1ee90_44 *)((uint64_t)*(uint8_t *)&local_158[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_158 + 48) + 24));
L_b8:
    v29 = (void *)a5;
    v30 = v28->f0x88_f32 + v28->f0x84_f32;
    v31 = as_f32(as_u32(v21) ^ 0x80000000);
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < v31), (uint128_t)as_u32(v21), (uint128_t)as_u32(v30));
    if (__builtin_expect(!!(v31 > v30), 1)) {
        v33 = as_u32(v30);
    } else {
        v33 = as_u32(v21);
    }
    *(uint32_u *)a3 = v32;
    *(uint32_u *)a4 = v33;
    sub_140d1fc40(((struct s_14036d750_0 *)(local_158)), local_e8);
    sub_140d1f410(((struct s_14036d750_0 *)(local_158)), local_128);
    v34 = *(uint128_t *)local_e8;
    v35 = *(uint128_t *)local_128;
    v36 = *(uint128_t *)&local_128[16];
    v37 = *(uint128_t *)&local_128[32];
    v38 = *(uint128_t *)&local_e8[16];
    v39 = *(uint128_t *)&local_e8[32];
    v40 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v36, v34), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v35, v34), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v35, v38), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v_fmul32x4(v37, v38), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v36, v38), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v46, 0, 0, 2, 4, 6), v_shuffle32x4(v46, 0, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v35, v39), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v36, v39), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v40, 0, 2, 4, 6), v_shuffle32x4(v52, v40, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v56 = v_shuffle32x4(v_fmul32x4(v37, v39), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v51, v56, 0, 2, 4, 6), v_shuffle32x4(v51, v56, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v42, v47, 0, 2, 4, 6), v_shuffle32x4(v42, v47, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v53, v45, 0, 2, 4, 6), v_shuffle32x4(v53, v45, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v64 = v_shuffle32x4(v61, v61, 0, 1, 7, 4);
    v65 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v58, v49, 0, 2, 4, 6), v_shuffle32x4(v58, v49, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v54, 0, 0, 2, 4, 6), v_shuffle32x4(v54, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
    v66 = v_fadd32x4(v_shuffle32x4(v61, v61, 1, 3, 4, 5), v_shuffle32x4(v62, v62, 1, 2, 7, 5));
    v67 = v_fadd32x4(v65, v60);
    v68 = v_fsub32x4(v65, v60);
    v69 = v_fadd32x4(v66, v64);
    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
    v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
    v72 = (uint32_t)v_fcmp_olt32x4(0, v69);
    v73 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v64, v66), v69, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = rsqrtps(v73);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v76 = (uint32_t)v75;
    local_138 = v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v68, v73, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v63) & v_fcmp_olt32x4(v55, v63), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v73, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v55), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v73, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v73, 4, 1, 2, 3)))));
    *(uint32_u *)v29 = (uint32_t)sub_1402d2730(((struct s_140006c10_32 *)(&local_138)));
    v2 = ((uint64_t)local_158 & 0xffffffffffffff00) | 1;
    sub_1406a2840(((struct s_1406a2840_0 *)(local_158)));
    return v2;
}
