#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/renderer/renderer_141406240.h"
#include "americas/src/sub_story/game/weapons/weapons_141509b80.h"
#include "americas/src/sub_story/game/camera/camera_141ba5240.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ada0.h"
#include "americas/src/sub_story/game/network/network_14575ae80.h"
#include "americas/src/sub_story/game/network/network_145f04b60.h"

void sub_141405270(void)
{
    uint32_t v1;
    struct s_1414052f0_0 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab7a318 != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_141ba5240(((struct class_1465b4a10 *)(&g_14ab77b90))) != 0) {
        return;
    }
    sub_141406240(*(uint32_u *)&g_14ab77e80, ((void *)(*(uint64_u *)&g_14ab77e88)));
    v1 = *(uint32_u *)&g_14ab77bd4;
    if (v1 != 0) {
        v2 = ((struct s_1401d6660_0 *)(*(ptr_u *)&g_14ab77bd8));
        v3 = (uint64_t)v1 * 352;
        do {
            sub_1414052f0(v2);
            v2 = ((struct s_1401d6660_0 *)(((char *)((void *)v2)) + 352));
            v3 = v3 - 352;
        } while (v3 != 0);
    }
    *(uint16_u *)&g_14ab7a317 = 1;
    return;
}

void sub_1414052f0(struct s_1414052f0_0 *a1)
{
    sub_141509c50(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    sub_141405320(a1); return;
}

void sub_141405320(struct s_141405320_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    uint8_t local_150[16];
    uint8_t local_140[288];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    a1->f0x1c_32 = 0;
    *(ptr_u *)&local_150[8] = local_140;
    *(uint64_u *)local_150 = 12;
    sub_141405af0(a1->f0x128_32, ((struct s_140003fc0_0 *)(local_150)));
    sub_141405470(a1, ((struct s_1400095e0_32 *)(local_150)));
    sub_1401d67c0(a1);
    *(uint32_u *)&local_150[4] = 0;
    v6 = *(uint64_u *)&local_150[8];
    if (__builtin_expect(!!((uint64_t)local_140 != v6 && v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    return;
}

struct class_1465b4c80 *class_1465b4c80::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465b4c80_vtbl *)((void *)&g_1465b4c80));
    this->f0x4c_32 = 0;
    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!((uint64_t)this + 88 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 1;
    this->f0x50_64 = 0;
    this->vt = ((struct class_1465b4c80_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!((uint64_t)this + 56 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_141405470(struct s_141405470_0 *a1, struct s_141405470_1 *a2)
{
    uint32_t v1, v3, v4, v5, v16, v20, v23;
    void *v2, *v6, *v7, *v10, *v11, *v14, *v15, *v17, *v18, *v21;
    uint64_t v8, v9, v12, v13, v22;
    struct s_141405470_32 *v19;
    uint8_t local_44[4];

    v1 = a2->f0x4_32;
    v2 = (void *)a2->f0x8_64;
    v3 = a1->f0x4_32;
    v4 = (uint32_t)sub_141405600(v1, v2) + v3;
    if (__builtin_expect(!!(a1->f0x0_32 < v4), 0)) {
        if (__builtin_expect(!!(v4 < 2), 0)) {
            v5 = v3;
            v6 = ((char *)((void *)a1)) + 16;
        } else {
            v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0x4_32;
        }
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v7 = (void *)a1->f0x8_64;
            v8 = (uint64_t)v5 << 3;
            v9 = 0;
            do {
                v10 = ((char *)(v6)) + v9;
                if (v10 != NULL) {
                    v11 = ((char *)(v7)) + v9;
                    v12 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                    *(uint64_u *)v10 = v12;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
            v13 = 0;
            do {
                v14 = *(ptr_u *)(((char *)(v7)) + v13);
                if (v14 != NULL) {
                    VCALL(v14, 3)(v14, 1);
                }
                v13 = v13 + 8;
            } while (v8 != v13);
        }
        v15 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(((v15 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v15)) == 0), 0)) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v16 = a2->f0x4_32;
        v2 = (void *)a2->f0x8_64;
    } else {
        v16 = v1;
    }
    if (v16 == 0) {
        return;
    }
    v17 = ((char *)(v2)) + (uint64_t)v16 * 24;
    do {
        v18 = ((char *)(v2)) + 8;
        v19 = ((struct s_140072420_39 *)(*(ptr_u *)v18));
        if (v19->f0x4_32 == 0) goto continue_b6;
        v20 = 0;
        do {
            v21 = *(ptr_u *)v2;
            *(uint16_u *)local_44 = a1->f0x12c_16;
            *(uint8_t *)&local_44[2] = a1->f0x12e_8;
            *(uint8_t *)&local_44[3] = 0;
            v22 = ((uint64_t)(sub_1414055f0(((void *)(v19->f0x8_64)), v20)));
            sub_141405790(a1, ((struct s_141405790_1 *)(VCALL(v21, 4)(v21, v22, local_44))));
            v19 = ((struct s_140072420_39 *)(*(ptr_u *)v18));
            v23 = v20 + 1;
            v20 = v23;
        } while (v20 < v19->f0x4_32);
    continue_b6:
        v2 = ((char *)(v2)) + 24;
    } while (v2 != v17);
    return;
}

void *sub_1414055f0(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + ((uint64_t)a2 << 5);
}

int32_t sub_141405600(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 4);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v3 + 24;
            v4 = v4 + *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v3 + 8) + 4);
            if (v2 == v5) {
                return v4;
            }
            v3 = v5;
        }
    }
    return 0;
}

struct class_1465b4c80 *class_1465b4f50::vf4(struct s_140001550_33 *a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b4c80 *v1;
    uint16_t v2;
    uint8_t v3;
    void *v4;
    uint64_t v5, v8, v9;
    uint32_t v6, v7;

    v1 = (struct class_1465b4c80 *)sub_144f97130(96);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a3->f0x0_16;
    v3 = a3->f0x2_8;
    v1->f0x8_64 = (uint64_t)this;
    v1->f0x10_64 = (uint64_t)a2;
    v1->f0x18_16 = v2;
    v1->f0x1a_8 = v3;
    v1->f0x1b_8 = 0;
    v1->f0x1c_64 = 8;
    v1->f0x30_64 = (uint64_t)&v1->f0x38_64;
    v4 = ((char *)((void *)v1)) + 88;
    v1->f0x28_64 = 0x100000001;
    v1->f0x38_64 = 0xf000ff;
    v1->f0x40_16 = 256;
    v1->vt = ((struct class_1465b4c80_vtbl *)((void *)&g_1465b4c80));
    v1->f0x50_64 = (uint64_t)v4;
    v1->f0x48_64 = 1;
    v5 = this->f0x10_32;
    v6 = a2->f0x4_32;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (v6 == 0) goto L_b5;
        ((void (*)(FD_ANYARGS))sub_14575af60)(((char *)((void *)v1)) + 72, v6, 1);
        v4 = (void *)v1->f0x50_64;
        v7 = v1->f0x4c_32;
    } else {
        v7 = 0;
    }
    if (v7 != v6) {
        v8 = (uint64_t)v6 << 3;
        v9 = (uint64_t)v7 << 3;
        do {
            *(uint64_u *)(((char *)(v4)) + v9) = v5;
            v9 = v9 + 8;
        } while (v8 != v9);
    }
L_b5:
    v1->f0x4c_32 = v6;
    ((struct class_1465b4cb0 *)(v1))->sub_141405720(a2->f0x4_32);
    return v1;
}

void class_1465b4cb0::sub_141405720(uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    void *v4;

    if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
        return;
    }
    v1 = this->f0x2c_32;
    if (v1 >= (uint32_t)a2) {
        this->f0x2c_32 = a2;
        return;
    }
    if (this->f0x28_32 >= (uint32_t)a2) {
        v2 = v1;
    } else {
        sub_14575ada0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), (uint32_t)a2);
        v2 = this->f0x2c_32;
        a2 = (uint32_t)a2;
    }
    if (v2 == (uint32_t)a2) {
        this->f0x2c_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (void *)(this->f0x30_64 + v3);
    v5 = ((uint64_t)(uint32_t)a2 << 3) - v3;
    for (;;) {
        if (v4 != NULL) {
            *(uint64_u *)v4 = 0xf000ff;
        }
        v4 = ((char *)(v4)) + 8;
        v6 = v5 - 8;
        if (v5 == 8) break;
        v5 = v6;
    }
    this->f0x2c_32 = a2;
    return;
}

void sub_141405790(struct s_141405790_0 *a1, struct s_141405790_1 *a2)
{
    int32_t v1, v2, v5, v7, v11, v13, v16, v17;
    uint64_t v3, v8, v10, v14, v15, v19;
    void *v4, *v9, *v12, *v18;
    struct s_141405790_32 *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145f04b60)(a1, (v1 > 1 ? v2 : 1) + v1, v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    v5 = a2->f0x2c_32;
    if (v5 > a1->f0xd4_32) {
        sub_14575ae80(((struct s_140a04c00_0 *)(((char *)((void *)a1)) + 208)), v5);
    }
    v6 = (struct s_141405790_32 *)a2->f0x10_64;
    *(uint64_u *)local_c8 = 32;
    sub_1452467c0(v6->f0x4_32, ((void *)(v6->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
    v7 = *(uint32_u *)&local_c8[4];
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = (uint64_t)local_e8 + ((uint64_t)v7 << 2) + 40;
    v9 = ((char *)((void *)a1)) + 40;
    v10 = (uint64_t)local_c0;
    do {
        v11 = *(uint32_u *)v10;
        v12 = (void *)a1->f0x20_64;
        v13 = a1->f0x1c_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 2;
            v15 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v12)) + v15) == v11) goto continue_b10;
                v15 = v15 + 4;
                if (v14 == v15) break;
            }
        }
        if (v13 == a1->f0x18_32) {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            if (v16 < 2) {
                v17 = v13;
                v18 = v9;
            } else {
                v18 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                v17 = a1->f0x1c_32;
                v12 = (void *)a1->f0x20_64;
            }
            if (v17 != 0) {
                memcpy(v18, v12, (uint64_t)v17 << 2);
                v12 = (void *)a1->f0x20_64;
            }
            if (__builtin_expect(!!(((v12 == NULL) | (v9 == v12)) == 0), 0)) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x20_64 = (uint64_t)v18;
            a1->f0x18_32 = v16;
            v19 = a1->f0x1c_32;
            v12 = v18;
        } else {
            v19 = v13;
        }
        a1->f0x1c_32 = (uint32_t)v19 + 1;
        *(uint32_u *)(((char *)(v12)) + (v19 << 2)) = v11;
    continue_b10:
        v10 = v10 + 4;
    } while (v10 != v8);
    return;
}

struct class_1465b4e00 *class_1465b5060::vf4(uint64_t a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b4e00 *v1;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct class_1465b4e00 *)sub_144f97130(120);
    if (v1 != NULL) {
        v2 = a3->f0x0_16;
        v3 = a3->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_64 = a2;
        v1->f0x18_16 = v2;
        v1->f0x1a_8 = v3;
        v1->f0x1b_8 = 0;
        v1->f0x1c_64 = 8;
        v1->f0x30_64 = (uint64_t)&v1->f0x38_64;
        v1->f0x28_64 = 0x100000001;
        v1->f0x38_64 = 0xf000ff;
        v1->f0x40_16 = 256;
        v1->vt = ((struct class_1465b4e00_vtbl *)((void *)&g_1465b4e00));
        v1->f0x70_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 72) = v256(0, 0, 0, 0);
        v1->f0x65_64 = 0;
        v4 = sub_1414059e0(this->f0x24_32);
        ((struct class_1465b4cb0 *)(v1))->sub_141405720((uint32_t)v4);
    }
    return v1;
}

int32_t sub_1414059e0(uint32_t a1)
{
    return a1 + (a1 == 0);
}

struct class_1465b4e00 *class_1465b4e00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1465b4e00_vtbl *)((void *)&g_1465b4e00));
    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    sub_141405a90(((struct s_140fbc780_37 *)(this->f0x48_64)));
    this->vt = ((struct class_1465b4e00_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!((uint64_t)this + 56 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void sub_141405a90(struct s_141405a90_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    sub_141405a90(((struct s_140fbc780_37 *)(a1->f0x0_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40); return;
}

void sub_141405af0(uint32_t a1, struct s_141405af0_1 *a2)
{
    uint32_t v1, v5, v8, v9, v26, v27, v28, v30, v32, v33, v36, v38, v39, v40, v42, v43, v47, v48, v49,
        v51, v53, v54, v57, v59, v60, v61, v63, v64, v67, v75, v78, v82, v87, v88, v89, v98, v104;
    struct s_141405af0_32 *v2;
    void *v3, *v10, *v14, *v17, *v21, *v29, *v34, *v37, *v50, *v55, *v58, *v65, *v71, *v72, *v73, *v76,
        *v80, *v81, *v85, *v91, *v93, *v96, *v97, *v99, *v101, *v103, *v107;
    uint64_t v4, v6, v7, v11, v12, v13, v15, v16, v18, v19, v20, v22, v24, v25, v41, v45, v46, v62, v66,
        v68, v69, v70, v77, v79, v83, v84, v86, v90, v92, v94, v95, v100, v102, v105, v106, v108;
    struct s_141405af0_33 *v23;
    uint128_t v31, v35, v52, v56;
    struct s_141405af0_34 *v44;
    struct s_141405af0_35 *v74;
    uint8_t local_410[8];
    uint64_t local_408;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_3e8[40];
    uint8_t local_3c0[896];

    a2->f0x4_32 = 0;
    *(ptr_u *)&local_3f8[8] = local_3e8;
    *(uint64_u *)local_3f8 = 1;
    sub_1441c64b0(a1, ((struct s_140003fc0_0 *)(local_3f8)));
    v1 = *(uint32_u *)&local_3f8[4];
    *(ptr_u *)&local_3e8[32] = local_3c0;
    *(uint64_u *)&local_3e8[24] = 16;
    if (v1 != 0) {
        v2 = ((struct s_140196350_32 *)(*(ptr_u *)&local_3f8[8]));
        v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
        local_400 = (uint64_t)v3;
        v4 = 0;
        do {
            if (v2->f0x0_32 == 0 || v2->f0x4_32 == 0) goto continue_b60;
            v5 = *(uint32_u *)&local_3e8[28];
            if (v5 != *(uint32_u *)&local_3e8[24]) {
                v6 = v5;
                v7 = *(uint64_u *)&local_3e8[32];
            } else {
                v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                if (v8 < 17) {
                    v9 = v5;
                    v7 = (uint64_t)local_3c0;
                } else {
                    v7 = sub_144d9c140(8, (uint64_t)v8 * 56);
                    v9 = *(uint32_u *)&local_3e8[28];
                }
                v10 = *(ptr_u *)&local_3e8[32];
                if (v9 != 0) {
                    local_408 = v4;
                    *(ptr_u *)local_410 = v2;
                    v11 = (uint64_t)v9 * 56;
                    v12 = 0;
                    do {
                        v13 = v7 + v12;
                        if (v13 == 0) goto continue_b19;
                        *(uint64_u *)v13 = 2;
                        v14 = ((char *)(v10)) + v12;
                        v15 = *(uint64_u *)v14;
                        if ((((uint32_t)v15 > 2) | ((uint32_t)(v15 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v15 >> 32) >= 3) {
                                *(uint32_u *)v13 = (uint32_t)(v15 >> 32);
                            }
                            memcpy(((void *)(v13 + 8)), ((char *)(v14)) + 8, (uint64_t)(uint32_t)(v15 >> 32) << 3);
                            v15 = *(uint64_u *)v14;
                        }
                        *(uint64_u *)v13 = v15;
                        *(uint64_u *)v14 = 2;
                        v16 = v13 + 24;
                        *(uint64_u *)v16 = 2;
                        v17 = ((char *)(v14)) + 24;
                        v18 = *(uint64_u *)v17;
                        if ((((uint32_t)v18 > 2) | ((uint32_t)(v18 >> 32) == 0)) != 0) {
                            v19 = v18;
                        } else {
                            if ((uint32_t)(v18 >> 32) >= 3) {
                                *(uint32_u *)v16 = (uint32_t)(v18 >> 32);
                            }
                            memcpy(((void *)(v13 + 32)), ((char *)(v14)) + 32, (uint64_t)(uint32_t)(v18 >> 32) << 3);
                            v19 = *(uint64_u *)v17;
                        }
                        *(uint64_u *)v16 = v19;
                        *(uint64_u *)v17 = 2;
                        *(uint32_u *)(v13 + 48) = *(uint32_u *)(((char *)(v14)) + 48);
                        *(uint32_u *)(v13 + 52) = *(uint32_u *)(((char *)(v14)) + 52);
                    continue_b19:
                        v12 = v12 + 56;
                    } while (v11 != v12);
                    v20 = 0;
                    do {
                        v21 = ((char *)(v10)) + v20;
                        *(uint64_u *)(((char *)(v21)) + 24) = 2;
                        *(uint64_u *)v21 = 2;
                        v20 = v20 + 56;
                    } while (v11 != v20);
                    v10 = *(ptr_u *)&local_3e8[32];
                    v2 = ((struct s_140196350_32 *)(*(ptr_u *)local_410));
                    v4 = local_408;
                }
                if (((v10 == NULL) | ((void *)local_3c0 == v10)) == 0) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint64_u *)&local_3e8[32] = v7;
                *(uint32_u *)&local_3e8[24] = v8;
                v6 = *(uint32_u *)&local_3e8[28];
                v3 = (void *)local_400;
            }
            *(uint32_u *)&local_3e8[28] = v6 + 1;
            v22 = (uint64_t)(uint32_t)v6 * 56 + v7;
            if (v7 != 0) {
                *(uint64_u *)v22 = 2;
                *(uint64_u *)(v22 + 24) = 2;
                *(uint64_u *)(v22 + 48) = 0;
            }
            *(uint64_u *)(v22 + 48) = v2->f0x0_64;
            v23 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab77cd0));
            if (v23 != NULL) {
                if ((uint8_t)sub_140006170(v23->f0x4_32) != 0) {
                    v24 = ((uint64_t)(sub_14014a7b0(v23->f0x0_32, ((void *)(v23->f0x8_64)), v2->f0x0_32)));
                    if (v24 != 0) {
                        v25 = v22 + 4;
                        v26 = *(uint32_u *)v25;
                        *(uint32_u *)v25 = v26 + 1;
                        *(uint64_u *)(v22 + ((uint64_t)v26 << 3) + 8) = v24;
                    }
                }
                if ((uint8_t)sub_140006170(*(uint32_u *)&g_14ab77cec) != 0) {
                    v27 = *(uint32_u *)&g_14ab77ce8;
                    if (v27 != 0) {
                        v28 = v2->f0x4_32;
                        v29 = *(ptr_u *)&g_14ab77cf0;
                        v30 = v27 - 1;
                        v31 = (uint8_t)v28 & 0x7f;
                        v32 = v28 >> 7;
                        for (;;) {
                            v33 = v32 & v30;
                            v34 = ((char *)(v29)) + (uint64_t)v33 * 400;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v36 != 0) {
                                v37 = ((char *)(v34)) + 16;
                                v38 = (uint16_t)v36;
                                do {
                                    v39 = ctz32(v38);
                                    if (*(uint32_u *)(((char *)(v37)) + (uint64_t)v39 * 24) != v28) goto continue_141405df1;
                                    v40 = (v33 << 4) | v39;
                                    if (v40 == -1) goto break_b44;
                                    v41 = v22 + 28;
                                    v42 = *(uint32_u *)v41;
                                    *(uint32_u *)v41 = v42 + 1;
                                    *(ptr_u *)(v22 + ((uint64_t)v42 << 3) + 32) = ((char *)(v29)) + (uint64_t)(v40 >> 4) * 400 + (uint64_t)(v39 & 0xf) * 24 + 24;
                                    goto break_b44;
                                continue_141405df1:
                                    v43 = (v38 - 1) & v38;
                                    v38 = v43;
                                } while (v38 != 0);
                            }
                            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                            v32 = v33 + 1;
                        }
                    }
                }
            }
        break_b44:
            v44 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab77da0));
            if (v44 != NULL) {
                if ((uint8_t)sub_140006170(v44->f0x4_32) != 0) {
                    v45 = ((uint64_t)(sub_14014a7b0(v44->f0x0_32, ((void *)(v44->f0x8_64)), v2->f0x0_32)));
                    if (v45 != 0) {
                        v46 = v22 + 4;
                        v47 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = v47 + 1;
                        *(uint64_u *)(v22 + ((uint64_t)v47 << 3) + 8) = v45;
                    }
                }
                if ((uint8_t)sub_140006170(*(uint32_u *)&g_14ab77dbc) != 0) {
                    v48 = *(uint32_u *)&g_14ab77db8;
                    if (v48 != 0) {
                        v49 = v2->f0x4_32;
                        v50 = *(ptr_u *)&g_14ab77dc0;
                        v51 = v48 - 1;
                        v52 = (uint8_t)v49 & 0x7f;
                        v53 = v49 >> 7;
                        for (;;) {
                            v54 = v53 & v51;
                            v55 = ((char *)(v50)) + (uint64_t)v54 * 400;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v57 != 0) {
                                v58 = ((char *)(v55)) + 16;
                                v59 = (uint16_t)v57;
                                do {
                                    v60 = ctz32(v59);
                                    if (*(uint32_u *)(((char *)(v58)) + (uint64_t)v60 * 24) != v49) goto continue_141405ef6;
                                    v61 = (v54 << 4) | v60;
                                    if (v61 == -1) goto break_b59;
                                    v62 = v22 + 28;
                                    v63 = *(uint32_u *)v62;
                                    *(uint32_u *)v62 = v63 + 1;
                                    *(ptr_u *)(v22 + ((uint64_t)v63 << 3) + 32) = ((char *)(v50)) + (uint64_t)(v61 >> 4) * 400 + (uint64_t)(v60 & 0xf) * 24 + 24;
                                    goto break_b59;
                                continue_141405ef6:
                                    v64 = (v59 - 1) & v59;
                                    v59 = v64;
                                } while (v59 != 0);
                            }
                            if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                            v53 = v54 + 1;
                        }
                    }
                }
            }
        break_b59:
            v4 = (uint32_t)v4 + *(uint32_u *)(v22 + 28) * *(uint32_u *)(v22 + 4);
        continue_b60:
            v2 = ((struct s_140196350_32 *)(((char *)((void *)v2)) + 8));
        } while (v2 != v3);
        if (a2->f0x0_32 < (uint32_t)v4) {
            if ((uint32_t)v4 < 13) {
                v65 = ((char *)((void *)a2)) + 16;
            } else {
                v66 = (uint32_t)v4;
                v65 = (void *)sub_144d9c140(8, (v66 << 3) + (v66 << 4));
            }
            v67 = a2->f0x4_32;
            if (v67 != 0) {
                v69 = a2->f0x8_64 + 20;
                v68 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 4);
                v70 = 0;
                do {
                    v71 = ((char *)(v65)) + v70;
                    if (v71 != NULL) {
                        v72 = (void *)(v69 + v70);
                        *(uint128_u *)v71 = *(uint128_u *)(((char *)(v72)) - 20);
                        *(uint32_u *)(((char *)(v71)) + 16) = *(uint32_u *)(((char *)(v72)) - 4);
                        *(uint32_u *)(((char *)(v71)) + 20) = *(uint32_u *)v72;
                    }
                    v70 = v70 + 24;
                } while (v68 != v70);
            }
            v73 = (void *)a2->f0x8_64;
            if (((v73 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v73)) == 0) {
                sub_144d9c130(((uint64_t)(v73)));
            }
            a2->f0x8_64 = (uint64_t)v65;
            a2->f0x0_32 = v4;
        }
    }
    v74 = ((struct s_141405af0_35 *)(*(ptr_u *)&local_3e8[32]));
    v75 = *(uint32_u *)&local_3e8[28];
    if (v75 != 0) {
        v76 = ((char *)((void *)a2)) + 16;
        v77 = (uint64_t)v75 * 56 + (uint64_t)v74;
        do {
            v78 = v74->f0x4_32;
            if (v78 == 0) goto continue_b97;
            v79 = (uint64_t)v74 + ((uint64_t)v78 << 3) + 8;
            v80 = ((char *)((void *)v74)) + 8;
            v81 = ((char *)((void *)v74)) + 32;
            do {
                v82 = v74->f0x1c_32;
                if (v82 == 0) goto continue_b96;
                v83 = *(uint64_u *)v80;
                v84 = (uint64_t)v74 + ((uint64_t)v82 << 3) + 32;
                v85 = v81;
                do {
                    v86 = *(uint64_u *)v81;
                    v87 = a2->f0x4_32;
                    if (__builtin_expect(!!(v87 == a2->f0x0_32), 0)) {
                        *(ptr_u *)&local_3e8[8] = v85;
                        *(uint64_u *)&local_3e8[16] = v77;
                        local_400 = (uint64_t)v74;
                        local_408 = (uint64_t)v76;
                        v88 = (v87 < 2 ? 1 : v87 >> 1) + v87;
                        *(uint32_u *)local_410 = v88;
                        if (v88 < 13) {
                            v89 = v87;
                        } else {
                            v90 = *(uint32_u *)local_410;
                            v76 = (void *)sub_144d9c140(8, (v90 << 3) + (v90 << 4));
                            v89 = a2->f0x4_32;
                        }
                        v91 = (void *)a2->f0x8_64;
                        if (v89 != 0) {
                            v92 = v89;
                            v93 = ((char *)(v91)) + 20;
                            v94 = (v92 << 3) + (v92 << 4);
                            v95 = 0;
                            do {
                                v96 = ((char *)(v76)) + v95;
                                if (v96 != NULL) {
                                    v97 = ((char *)(v93)) + v95;
                                    *(uint128_u *)v96 = *(uint128_u *)(((char *)(v97)) - 20);
                                    *(uint32_u *)(((char *)(v96)) + 16) = *(uint32_u *)(((char *)(v97)) - 4);
                                    *(uint32_u *)(((char *)(v96)) + 20) = *(uint32_u *)v97;
                                }
                                v95 = v95 + 24;
                            } while (v94 != v95);
                            v91 = (void *)a2->f0x8_64;
                        }
                        if (__builtin_expect(!!(((v91 == NULL) | (local_408 == (uint64_t)v91)) == 0), 0)) {
                            sub_144d9c130(((uint64_t)(v91)));
                        }
                        v98 = *(uint32_u *)local_410;
                        a2->f0x8_64 = (uint64_t)v76;
                        v74 = (struct s_141405af0_35 *)local_400;
                        v77 = *(uint64_u *)&local_3e8[16];
                        v99 = (void *)local_408;
                        v85 = *(ptr_u *)&local_3e8[8];
                        a2->f0x0_32 = v98;
                        v100 = a2->f0x4_32;
                        v101 = v76;
                        v76 = v99;
                    } else {
                        v100 = v87;
                        v101 = (void *)a2->f0x8_64;
                    }
                    a2->f0x4_32 = v100 + 1;
                    if (v101 != NULL) {
                        v102 = v74->f0x30_64;
                        v103 = ((char *)(v101)) + (uint64_t)(uint32_t)v100 * 24;
                        *(uint64_u *)v103 = v83;
                        *(uint64_u *)(((char *)(v103)) + 8) = v86;
                        *(uint64_u *)(((char *)(v103)) + 16) = v102;
                    }
                    v81 = ((char *)(v81)) + 8;
                } while ((uint64_t)v81 != v84);
                v81 = v85;
            continue_b96:
                v80 = ((char *)(v80)) + 8;
            } while ((uint64_t)v80 != v79);
        continue_b97:
            v74 = ((struct s_141405af0_35 *)(((char *)((void *)v74)) + 56));
        } while ((uint64_t)v74 != v77);
        v74 = ((struct s_141405af0_35 *)(*(ptr_u *)&local_3e8[32]));
        v104 = *(uint32_u *)&local_3e8[28];
        if (v104 != 0) {
            v105 = (uint64_t)v104 * 56;
            v106 = 0;
            do {
                v107 = ((char *)((void *)v74)) + v106;
                *(uint64_u *)(((char *)(v107)) + 24) = 2;
                *(uint64_u *)v107 = 2;
                v106 = v106 + 56;
            } while (v105 != v106);
        }
    }
    *(uint32_u *)&local_3e8[28] = 0;
    if (__builtin_expect(!!(((v74 == NULL) | ((void *)local_3c0 == v74)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v74)));
    }
    *(uint32_u *)&local_3f8[4] = 0;
    v108 = *(uint64_u *)&local_3f8[8];
    if (((v108 == 0) | ((uint64_t)local_3e8 == v108)) == 0) {
        sub_144d9c130(v108);
    }
    return;
}
