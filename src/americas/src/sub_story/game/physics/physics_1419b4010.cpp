#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6370.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_1421181e0.h"
#include "americas/src/sub_story/game/physics/physics_142119ee0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/task/ai_1452477a0.h"

int8_t sub_1419b4010(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_1419b4010_32 *v2;
    void *v3, *v5, *v7, *v8;
    uint64_t v4;
    struct s_1419b4130_0 *v6;

    v1 = (uint32_t)sub_1452477a0(a1, a2, a3);
    if (v1 == -1) {
        return v1 != -1;
    }
    v2 = (struct s_1419b4010_32 *)sub_144db7a10(a1);
    v3 = (void *)v2->f0x3c0_64;
    v4 = (uint64_t)v1 << 3;
    v5 = *(ptr_u *)(((char *)(v3)) + v4);
    v6 = (struct s_1419b4130_0 *)sub_144e98ab0(v2->f0x8_64);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == 0) {
            VCALL(v5, 0)(v5, 1);
            v3 = (void *)v2->f0x3c0_64;
        } else {
            sub_1419b40c0(v6, v5);
            VCALL(v5, 0)(v5, 1);
            v3 = (void *)v2->f0x3c0_64;
        }
    } else if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        v3 = (void *)v2->f0x3c0_64;
    }
    v7 = ((char *)(v3)) + v4;
    v8 = ((char *)(v7)) + 8;
    memmove(v7, v8, ((uint64_t)(((char *)(v3)) + ((uint64_t)v2->f0x3bc_32 << 3) - (uint64_t)v8)));
    v2->f0x3bc_32 = v2->f0x3bc_32 - 1;
    return v1 != -1;
}

void sub_1419b40c0(struct s_1419b4130_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_248[32];
    uint8_t local_228[520];

    memset(local_228, ((uint64_t)a2 & 0xffffffffffffff00) | 255, 512);
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, local_228, 128);
    if (v1 >= 1) {
        v2 = 0;
        do {
            sub_1419b4130(a1, *(uint32_u *)(local_248 + (v2 << 2) + 32));
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    VCALL(a2, 2)(a2);
    return;
}

void sub_1419b4130(struct s_1419b4130_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7;
    void *v2, *v9, *v10;
    uint64_t v4, v6, v8;
    v256_t v11;

    v1 = a1->f0x294_32;
    v2 = (void *)a1->f0x298_64;
    v3 = (uint32_t)sub_14048ee70(v1, v2, (uint16_t)a2);
    if (v3 == -1) {
        return;
    }
    v4 = (uint64_t)v1 * 224;
    v5 = a2 >> 16;
    v6 = (uint64_t)v3 * 224;
    if ((uint64_t)v2 + 224 + v6 == (uint64_t)v2 + v4) {
        v7 = v1;
    } else {
        v8 = v4 - 224;
        v9 = ((char *)(v2)) + 416;
        do {
            v10 = ((char *)(v9)) + v6;
            v11 = *(v256_u *)(((char *)(v10)) - 192);
            *(v256_u *)(((char *)(v10)) - 400) = *(v256_u *)(((char *)(v10)) - 176);
            *(v256_u *)(((char *)(v10)) - 416) = v11;
            *(uint128_t *)(((char *)(v10)) - 368) = *(uint128_t *)(((char *)(v10)) - 144);
            *(v256_u *)(((char *)(v10)) - 352) = *(v256_u *)(((char *)(v10)) - 128);
            *(v256_u *)(((char *)(v10)) - 320) = *(v256_u *)(((char *)(v10)) - 96);
            *(v256_u *)(((char *)(v10)) - 288) = *(v256_u *)(((char *)(v10)) - 64);
            *(v256_u *)(((char *)(v10)) - 256) = *(v256_u *)(((char *)(v10)) - 32);
            *(uint64_u *)(((char *)(v10)) - 208) = *(uint64_u *)(((char *)(v10)) + 16);
            *(uint128_t *)(((char *)(v10)) - 224) = *(uint128_t *)v10;
            v6 = v6 + 224;
        } while (v8 != v6);
        v7 = a1->f0x294_32;
    }
    a1->f0x294_32 = v7 - 1;
    sub_1419b4270(a1, v5); return;
}

void sub_1419b4270(struct s_1419b4270_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1419b4270_32 *v2;
    uint64_t v3;

    sub_1419b4310(a1, a2);
    if (a2 == 0) {
        if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, ((void *)(a1->f0x130_64)), 0) != 0) {
            ((void (*)(FD_ANYARGS))sub_1419b43b0)(a1->f0xe0_64, a1->f0x2a8_32, 0);
        }
    }
    v1 = a1->f0x294_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1419b4270_32 *)a1->f0x298_64;
    v3 = (uint64_t)v1 * 224;
    do {
        if (__builtin_expect(!!(v2->f0x2_16 == a2 && v2->f0xc4_32 == 0), 0)) {
            sub_1419b4320(a1, v2);
        }
        v2 = ((struct s_1419b4270_32 *)(((char *)((void *)v2)) + 224));
        v3 = v3 - 224;
    } while (v3 != 0);
    return;
}

void sub_1419b4310(struct s_1419b4400_0 *a1, uint32_t a2)
{
    sub_1419b4400(a1, a2); return;
}

void sub_1419b4320(struct s_1419b4350_0 *a1, struct s_1419b4320_1 *a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)a2)) + 16);
    sub_1419b4350(a1, a2->f0x2_16, local_28, ((char *)((void *)a2)) + 192);
    return;
}

void sub_1419b4350(struct s_1419b4350_0 *a1, uint32_t a2, void *a3, void *a4)
{
    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, ((void *)(a1->f0x130_64)), a2) == 0) {
        sub_1419b49e0(((struct s_1419b49e0_0 *)(a1)), a2, a3, *(uint32_u *)a4); return;
    }
    sub_1419b4590(a1, a2, a3, a4); return;
}

void sub_1419b43b0(struct s_1419b43b0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    struct s_1419b43b0_32 *v2;

    v1 = a1->f0x38_64 + ((uint64_t)a1->f0x8_16 << 2);
    if ((*(uint8_t *)(v1 + 1) & 1) == 0 || *(uint8_t *)(v1 + 2) != 0) {
        return;
    }
    v2 = (struct s_1419b43b0_32 *)a1->f0x18_64;
    sub_1419b44c0(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), *(uint32_u *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v1 * 608 + 12), a2); return;
}

void sub_1419b4400(struct s_1419b4400_0 *a1, uint32_t a2)
{
    struct s_1419b4400_32 *v1;
    struct s_1419b4400_33 *v2;
    uint32_t v3;

    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, ((void *)(a1->f0x130_64)), a2) != 0) {
        v1 = (struct s_1419b4400_32 *)a1->f0xe0_64;
        v2 = (struct s_1419b4400_33 *)sub_140db71e0(v1, a2);
        v3 = *(uint32_u *)(((char *)(sub_1404918f0(((void *)(v1->f0x38_64)), ((void *)(v1->f0x48_64)), a2))) + 12);
        sub_1419b44a0(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), v3);
    }
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    return;
}

void sub_1419b44a0(void *a1, void *a2, uint32_t a3)
{
    sub_1410530c0(((struct class_14667bf90 *)(sub_144f70230(a1, a2, a3)))); return;
}

void sub_1419b44c0(void *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_1419b44c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v8;
    uint128_t v4;
    void *v5;
    struct s_1419b44c0_33 *v6;
    int64_t v7;

    v1 = (struct s_1419b44c0_32 *)sub_144f70230(a1, a2, a3);
    v2 = v1->f0x6c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v1 + ((uint64_t)v2 << 3) + 112;
    v4 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.1f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0x3f800000, as_u32(1.0f / f32_min_x86(10.0f, as_f32((uint32_t)a4))), 0, 32));
    v5 = ((char *)((void *)v1)) + 112;
    do {
        v6 = ((struct s_140086830_40 *)(*(ptr_u *)v5));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 2) goto continue_b6;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   < 1) goto continue_b6;
        v7 = 0;
        v8 = 4;
        for (;;) {
            v7 = v7 + 1;
            *(uint32_u *)(v6->f0x28_64 + v8) = v4;
            if (v7 < ((int32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)) {
                v8 = v8 + 128;
            } else {
                break;
            }
        }
    continue_b6:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != v3);
    return;
}

void sub_1419b4590(struct s_1419b4590_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1419b4590_32 *v1;
    struct s_1419b4590_33 *v2;
    uint32_t v3, v11, v16, v20, v22, v49;
    struct s_1419b4590_36 *v4;
    int32_t v5;
    uint64_t v6, v7, v8, v37, v39, v41, v43, v45, v46, v47, v48;
    uint16_t v9, v12, v13, v23, v38, v40, v42, v44;
    void *v10, *v15, *v36;
    uint128_t v14, v17, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_1419b4590_39 *v50;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[28];
    uint8_t local_d0[24];

    v1 = (struct s_1419b4590_32 *)a1->f0xe0_64;
    local_118 = (uint64_t)a1;
    local_138 = (uint64_t)a4;
    local_100 = (uint64_t)a3;
    v2 = (struct s_1419b4590_33 *)sub_140db71e0(v1, a2);
    v3 = *(uint32_u *)(((char *)(sub_1404918f0(((void *)(v1->f0x38_64)), ((void *)(v1->f0x48_64)), a2))) + 12);
    v4 = (struct s_1419b4590_36 *)sub_144f70230(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), v3);
    local_128 = (uint64_t)v4;
    local_110 = v4->f0x18_64;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_d0))->ctor_8(v2, v3, 0x7fffffff);
    local_120 = (uint64_t)v2;
    local_12c = v3;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_f8))->ctor_5(v2, v3);
    v5 = *(uint32_u *)&local_f8[24];
    local_108 = v5;
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint64_u *)&local_f8[16] + ((uint32_t)v6 & 0xfffffffc);
        v9 = *(uint16_u *)v8;
        if (*(uint32_u *)local_138 != 1) {
            v10 = *(ptr_u *)local_110;
        } else {
            v10 = *(ptr_u *)&local_d0[16];
        }
        v11 = *(uint16_u *)(v8 + 2);
        v12 = *(uint16_u *)(v8 + 10);
        v13 = *(uint16_u *)(v8 + 12);
        v14 = *(uint128_t *)(((char *)(v10)) + ((uint32_t)v9 << 4));
        v15 = (void *)local_100;
        local_13c = v11;
        v16 = *(uint16_u *)(v8 + 4);
        v17 = *(uint128_t *)(((char *)(v10)) + (v11 << 4));
        v18 = *(uint128_t *)v15;
        v19 = *(uint128_t *)(((char *)(v15)) + 16);
        local_140 = v16;
        v20 = *(uint16_u *)(v8 + 6);
        v21 = *(uint128_t *)(((char *)(v10)) + (v16 << 4));
        local_144 = v20;
        v22 = *(uint16_u *)(v8 + 8);
        v23 = *(uint16_u *)(v8 + 14);
        v24 = *(uint128_t *)(((char *)(v10)) + (v20 << 4));
        v25 = *(uint128_t *)(((char *)(v10)) + ((uint32_t)v13 << 4));
        local_148 = v22;
        v26 = *(uint128_t *)(((char *)(v10)) + (v22 << 4));
        v27 = *(uint128_t *)(((char *)(v10)) + ((uint32_t)v12 << 4));
        v28 = *(uint128_t *)(((char *)(v10)) + ((uint32_t)v23 << 4));
        v29 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v25, v_fmin_x86_32x4(v27, v_fmin_x86_32x4(v26, v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v17, v14)))))));
        v30 = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v25, v_fmax_x86_32x4(v27, v_fmax_x86_32x4(v26, v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v17, v14)))))));
        v31 = v_fmax_x86_32x4(v18, v29);
        v32 = v_fmin_x86_32x4(v19, v30);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v31, v32)) & 7) != 0) goto continue_b28;
        v33 = v_fsub32x4(v30, v29);
        v34 = v_fsub32x4(v19, v18);
        v35 = v_fsub32x4(v32, v31);
        if (!(as_f32((uint32_t)v35) * as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) > f32_min_x86(as_f32((uint32_t)v34) * as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)), as_f32((uint32_t)v33) * as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2))) * 0.1f)) goto continue_b28;
        v36 = (void *)local_118;
        if (v9 <= 1023) {
            v37 = (uint64_t)v36 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 408;
            *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
        }
        v38 = local_13c;
        if (v38 <= 1023) {
            v39 = (uint64_t)v36 + ((uint64_t)((uint32_t)v38 >> 5) << 2) + 408;
            *(uint32_u *)v39 = *(uint32_u *)v39 | ((uint32_t)1 << ((uint8_t)v38 & 0x1f));
        }
        v40 = local_140;
        if (v40 <= 1023) {
            v41 = (uint64_t)v36 + ((uint64_t)((uint32_t)v40 >> 5) << 2) + 408;
            *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)1 << ((uint8_t)v40 & 0x1f));
        }
        v42 = local_144;
        if (v42 <= 1023) {
            v43 = (uint64_t)v36 + ((uint64_t)((uint32_t)v42 >> 5) << 2) + 408;
            *(uint32_u *)v43 = *(uint32_u *)v43 | ((uint32_t)1 << ((uint8_t)v42 & 0x1f));
        }
        v44 = local_148;
        if (v44 <= 1023) {
            v45 = (uint64_t)v36 + ((uint64_t)((uint32_t)v44 >> 5) << 2) + 408;
            *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)1 << ((uint8_t)v44 & 0x1f));
        }
        if (v12 <= 1023) {
            v46 = (uint64_t)v36 + ((uint64_t)((uint32_t)v12 >> 5) << 2) + 408;
            *(uint32_u *)v46 = *(uint32_u *)v46 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
        }
        if (v13 <= 1023) {
            v47 = (uint64_t)v36 + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 408;
            *(uint32_u *)v47 = *(uint32_u *)v47 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
        }
        if (v23 <= 1023) {
            v48 = (uint64_t)v36 + ((uint64_t)((uint32_t)v23 >> 5) << 2) + 408;
            *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
        }
        v49 = *(uint32_u *)(local_138 + 8);
        if (__builtin_expect(!!(v49 == 2), 0)) {
            v50 = (struct s_1419b4590_39 *)local_120;
            sub_1447f4aa0(((void *)(v50->f0x108_64)), ((void *)(*(uint64_u *)(v50->f0x2f8_64 + 8))), local_12c, (uint32_t)v7, *(uint32_u *)(local_138 + 16));
        } else if (v49 == 1 || v49 == 0) {
            sub_1421181e0(((struct s_140064f50_34 *)(local_128)), (uint32_t)v7);
        }
    continue_b28:
        v7 = v7 + 1;
        v6 = v6 + 44;
    } while (local_108 != v7);
    return;
}

void sub_1419b49e0(struct s_1419b49e0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1419b49e0_32 *v1;
    uint64_t v2, v4, v6, v7, v25, v26, v27, v28, v29, v30, v31, v32, v36, v40, v43, v46, v49, v52, v55,
        v58, v68, v69, v70, v71, v72, v73, v74, v75;
    uint16_t v3, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v5, *v8, *v33, *v34, *v35, *v38, *v41, *v44, *v47, *v50, *v53, *v56;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v37, v39, v42, v45, v48, v51, v54, v57, v59, v60,
        v61, v62, v63, v64, v65, v66, v67;

    v1 = (struct s_1419b49e0_32 *)a1->f0x78_64;
    v2 = v1->f0x30_64 + (uint64_t)a2 * 22;
    v3 = *(uint16_u *)(v2 + 8);
    if (v3 == 0) {
        return;
    }
    v4 = (uint32_t)v3 << 5;
    v5 = (void *)a1->f0x140_64;
    v6 = ((uint32_t)*(uint16_u *)(v2 + 10) << 5) + v1->f0x60_64 + 14;
    v7 = 0;
    do {
        if (__builtin_expect(!!(a4 == 1), 0)) {
            v8 = (void *)(v6 + v7);
            v9 = *(uint16_u *)(((char *)(v8)) - 14);
            v10 = *(uint16_u *)(((char *)(v8)) - 12);
            v11 = *(uint16_u *)(((char *)(v8)) - 10);
            v12 = *(uint16_u *)(((char *)(v8)) - 8);
            v13 = *(uint16_u *)(((char *)(v8)) - 6);
            v14 = *(uint16_u *)(((char *)(v8)) - 4);
            v15 = *(uint16_u *)(((char *)(v8)) - 2);
            v16 = *(uint16_u *)v8;
            v17 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v10 << 4));
            v18 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v9 << 4));
            v19 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v11 << 4));
            v20 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v12 << 4));
            v21 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v13 << 4));
            v22 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v14 << 4));
            v23 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v15 << 4));
            v24 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v16 << 4));
            v25 = v9;
            v26 = v10;
            v27 = v11;
            v28 = v12;
            v29 = v13;
            v30 = v14;
            v31 = v15;
            v32 = v16;
        } else {
            v33 = (void *)(v6 + v7);
            v25 = *(uint16_u *)(((char *)(v33)) - 14);
            v34 = (void *)v1->f0x40_64;
            v26 = *(uint16_u *)(((char *)(v33)) - 12);
            v27 = *(uint16_u *)(((char *)(v33)) - 10);
            v28 = *(uint16_u *)(((char *)(v33)) - 8);
            v29 = *(uint16_u *)(((char *)(v33)) - 6);
            v30 = *(uint16_u *)(((char *)(v33)) - 4);
            v35 = ((char *)(v34)) + v25 * 12;
            v36 = *(uint64_u *)(((char *)(v35)) + 4);
            v37 = *(uint32_u *)v35;
            v38 = ((char *)(v34)) + v26 * 12;
            v39 = *(uint32_u *)v38;
            v40 = *(uint64_u *)(((char *)(v38)) + 4);
            v41 = ((char *)(v34)) + v27 * 12;
            v42 = *(uint32_u *)v41;
            v43 = *(uint64_u *)(((char *)(v41)) + 4);
            v44 = ((char *)(v34)) + v28 * 12;
            v45 = *(uint32_u *)v44;
            v46 = *(uint64_u *)(((char *)(v44)) + 4);
            v47 = ((char *)(v34)) + v29 * 12;
            v48 = *(uint32_u *)v47;
            v49 = *(uint64_u *)(((char *)(v47)) + 4);
            v50 = ((char *)(v34)) + v30 * 12;
            v51 = *(uint32_u *)v50;
            v52 = *(uint64_u *)(((char *)(v50)) + 4);
            v31 = *(uint16_u *)(((char *)(v33)) - 2);
            v53 = ((char *)(v34)) + v31 * 12;
            v54 = *(uint32_u *)v53;
            v55 = *(uint64_u *)(((char *)(v53)) + 4);
            v32 = *(uint16_u *)v33;
            v56 = ((char *)(v34)) + v32 * 12;
            v57 = *(uint32_u *)v56;
            v58 = *(uint64_u *)(((char *)(v56)) + 4);
            v17 = v_shuffle32x4(v_shuffle32x4(insert128(v39, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v39, 0, 1, 2, 4);
            v18 = v_shuffle32x4(v_shuffle32x4(insert128(v37, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v37, 0, 1, 2, 4);
            v19 = v_shuffle32x4(v_shuffle32x4(insert128(v42, v43, 64, 64), (uint128_t)v43, 0, 2, 5, 7), v42, 0, 1, 2, 4);
            v20 = v_shuffle32x4(v_shuffle32x4(insert128(v45, v46, 64, 64), (uint128_t)v46, 0, 2, 5, 7), v45, 0, 1, 2, 4);
            v21 = v_shuffle32x4(v_shuffle32x4(insert128(v48, v49, 64, 64), (uint128_t)v49, 0, 2, 5, 7), v48, 0, 1, 2, 4);
            v22 = v_shuffle32x4(v_shuffle32x4(insert128(v51, v52, 64, 64), (uint128_t)v52, 0, 2, 5, 7), v51, 0, 1, 2, 4);
            v23 = v_shuffle32x4(v_shuffle32x4(insert128(v54, v55, 64, 64), (uint128_t)v55, 0, 2, 5, 7), v54, 0, 1, 2, 4);
            v24 = v_shuffle32x4(v_shuffle32x4(insert128(v57, v58, 64, 64), (uint128_t)v58, 0, 2, 5, 7), v57, 0, 1, 2, 4);
        }
        v59 = *(uint128_t *)a3;
        v60 = *(uint128_t *)(((char *)(a3)) + 16);
        v61 = v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v23, v_fmin_x86_32x4(v22, v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v20, v_fmin_x86_32x4(v19, v_fmin_x86_32x4(v17, v18)))))));
        v62 = v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v23, v_fmax_x86_32x4(v22, v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v20, v_fmax_x86_32x4(v19, v_fmax_x86_32x4(v17, v18)))))));
        v63 = v_fmax_x86_32x4(v59, v61);
        v64 = v_fmin_x86_32x4(v60, v62);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v63, v64)) & 7) != 0 || (v65 = v_fsub32x4(v62, v61), v66 = v_fsub32x4(v64, v63), v67 = v_fsub32x4(v60, v59), !(as_f32((uint32_t)v66) * as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2)) > f32_min_x86(as_f32((uint32_t)v67) * as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2)), as_f32((uint32_t)v65) * as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2))) * 0.1f))) goto continue_b5;
        if ((uint16_t)v25 <= 1023) {
            v68 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v25 >> 5) << 2) + 408;
            *(uint32_u *)v68 = *(uint32_u *)v68 | ((uint32_t)1 << ((uint8_t)v25 & 0x1f));
        }
        if ((uint16_t)v26 <= 1023) {
            v69 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v26 >> 5) << 2) + 408;
            *(uint32_u *)v69 = *(uint32_u *)v69 | ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
        }
        if ((uint16_t)v27 <= 1023) {
            v70 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v27 >> 5) << 2) + 408;
            *(uint32_u *)v70 = *(uint32_u *)v70 | ((uint32_t)1 << ((uint8_t)v27 & 0x1f));
        }
        if ((uint16_t)v28 <= 1023) {
            v71 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v28 >> 5) << 2) + 408;
            *(uint32_u *)v71 = *(uint32_u *)v71 | ((uint32_t)1 << ((uint8_t)v28 & 0x1f));
        }
        if ((uint16_t)v29 <= 1023) {
            v72 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v29 >> 5) << 2) + 408;
            *(uint32_u *)v72 = *(uint32_u *)v72 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
        }
        if ((uint16_t)v30 <= 1023) {
            v73 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v30 >> 5) << 2) + 408;
            *(uint32_u *)v73 = *(uint32_u *)v73 | ((uint32_t)1 << ((uint8_t)v30 & 0x1f));
        }
        if ((uint16_t)v31 <= 1023) {
            v74 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v31 >> 5) << 2) + 408;
            *(uint32_u *)v74 = *(uint32_u *)v74 | ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
        }
        if ((uint16_t)v32 <= 1023) {
            v75 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v32 >> 5) << 2) + 408;
            *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
        }
    continue_b5:
        v7 = v7 + 32;
    } while (v4 != v7);
    return;
}
