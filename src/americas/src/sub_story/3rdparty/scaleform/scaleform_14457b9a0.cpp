#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_14457b9a0(struct s_14457b9a0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t local_81;
    uint8_t local_80[72];

    local_81 = 0;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_80[8] = a1;
    *(ptr_u *)local_80 = (void *)&g_146633570;
    *(uint64_u *)&local_80[16] = 0;
    *(uint128_u *)&local_80[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_80[40] = *(uint64_u *)a2;
    *(uint32_u *)&local_80[56] = a4;
    *(uint32_u *)&local_80[60] = 0;
    *(ptr_u *)&local_80[64] = &local_81;
    sub_14457ba60(a1, ((struct class_146633570 *)(local_80)));
    *(ptr_u *)local_80 = (void *)&g_146633570;
    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | local_81;
    v2 = *(ptr_u *)&local_80[16];
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    *(ptr_u *)local_80 = (void *)&g_146632fc0;
    v3 = *(ptr_u *)&local_80[8];
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    return v1;
}

void sub_14457ba60(struct s_14457ba60_0 *a1, struct class_146633570 *a2)
{
    struct s_14457ba60_32 *v1;
    struct s_14457ba60_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633570 *v4;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_14457ba60_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_14457ba60_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633570 *)sub_1445658d0(v3, 72, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633570_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633570_vtbl *)((void *)&g_146633570));
        v7 = (void *)a2->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            VCALL(v7, 1)(v7);
            v8 = a2->f0x10_64;
        }
        v4->f0x10_64 = v8;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_64 = a2->f0x28_64;
        v4->f0x30_64 = a2->f0x30_64;
        *(uint128_u *)(((char *)((void *)v4)) + 56) = *(uint128_u *)(((char *)((void *)a2)) + 56);
    }
    if ((((uint8_t (*)(FD_ANYARGS))a2->vt->vf3)(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_146633570 *class_146633570::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146633570_vtbl *)((void *)&g_146633570));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    this->vt = ((struct class_146633570_vtbl *)((void *)&g_146632fc0));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_146633570::vf5(void *a2)
{
    uint64_t v1;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)a2 = v1;
    return 1;
}

uint64_t class_146633570::vf7(void *a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v16, *v22, *v24, *v25, *v26, *v27, *v29, *v30, *v31, *v32, *v47, *v48, *v56,
        *v57, *v61;
    uint32_t v5, v8, v15, v17, v18, v20, v33, v34, v35, v36, v37, v38, v40, v43, v44, v45, v49, v50, v53,
        v54, v58, v59;
    int32_t v6, v7, v9, v10, v11, v12, v13, v14, v19, v21, v23, v41, v42, v46, v51, v55, v60;
    uint64_t v28, v39, v52;
    uint8_t local_d8[8];
    uint8_t local_d0[4];
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = (void *)this->f0x8_64;
    VCALL(v1, 5)(v1, local_d8);
    if (this->f0x10_64 == 0) {
        v2 = *(ptr_u *)a2;
        v3 = (void *)VCALL(v2, 37)(v2);
        v4 = (void *)VCALL(v3, 18)(v3);
        *(uint64_u *)&local_b8[8] = 0;
        *(ptr_u *)local_b8 = v4;
        *(uint64_u *)&local_b8[16] = a3;
        *(uint32_u *)&local_b8[24] = 0;
        *(uint128_u *)&local_b8[32] = 0;
        VCALL(v4, 1)(v4, local_b8);
        v5 = this->f0x1c_32;
        v6 = *(uint32_u *)&local_d8[4];
        v7 = *(uint32_u *)local_d8;
        v8 = this->f0x2c_32;
        v9 = this->f0x24_32 - v5;
        v10 = v6 < v9 ? v6 : v9;
        v11 = this->f0x20_32 - this->f0x18_32;
        v12 = v7 < v11 ? v7 : v11;
        v13 = v5 - v8;
        v14 = ~(v13 >> 31) & v13;
        if (((v14 >= v6) | (v14 >= (int32_t)(v5 + v10 - v8))) != 0) goto L_b25;
        v15 = v14;
        for (;;) {
            v16 = *(ptr_u *)local_b8;
            VCALL(v16, 2)(v16, local_b8, v15);
            v17 = this->f0x18_32;
            v18 = this->f0x28_32;
            v19 = v17 - v18;
            v20 = ~(v19 >> 31) & v19;
            v21 = v17 + v12 - v18;
            for (;;) {
                if ((int32_t)v20 >= v21 || (int32_t)v20 >= *(int32_u *)local_d8) break;
                v22 = *(ptr_u *)local_b8;
                VCALL(v22, 5)(v22, local_88, local_b8, v20);
                if (this->f0x38_32 <= *(uint8_t *)&local_88[3]) goto break_b27;
                v20 = v20 + 1;
                v21 = this->f0x18_32 + v12 - this->f0x28_32;
            }
            v23 = v15 + 1;
            if (v23 >= (int32_t)(this->f0x1c_32 + v10 - this->f0x2c_32) || v23 >= *(int32_u *)&local_d8[4]) goto L_b25;
            v15 = v23;
        }
    } else {
        v24 = *(ptr_u *)a2;
        v25 = (void *)VCALL(v24, 37)(v24);
        v26 = (void *)VCALL(v25, 18)(v25);
        *(ptr_u *)local_b8 = v26;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = a3;
        *(uint32_u *)&local_b8[24] = 0;
        *(uint128_u *)&local_b8[32] = 0;
        VCALL(v26, 1)(v26, local_b8);
        v27 = *(ptr_u *)a2;
        v28 = *(uint64_u *)a4;
        v29 = (void *)VCALL(v27, 37)(v27);
        v30 = (void *)VCALL(v29, 18)(v29);
        *(ptr_u *)local_88 = v30;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = v28;
        *(uint32_u *)&local_88[24] = 0;
        *(uint128_u *)&local_88[32] = 0;
        VCALL(v30, 1)(v30, local_88);
        v31 = (void *)this->f0x10_64;
        VCALL(v31, 5)(v31, local_c8);
        v32 = (void *)this->f0x10_64;
        v33 = *(uint32_u *)&local_c8[4];
        v34 = *(uint32_u *)&local_d8[4];
        v35 = v34 < v33 ? v34 : v33;
        VCALL(v32, 5)(v32, local_d0);
        v36 = *(uint32_u *)local_d0;
        v37 = *(uint32_u *)local_d8;
        *(uint64_u *)&local_c8[8] = v35;
        v39 = v37 < v36 ? v37 : v36;
        v38 = this->f0x34_32;
        v40 = this->f0x2c_32;
        v41 = v38 - v40;
        v42 = ~(v41 >> 31) & v41;
        if (v42 >= (int32_t)(v38 + v35 - v40)) goto L_b25;
        v43 = v42;
        v44 = v38;
        v45 = v40;
        for (;;) {
            if ((int32_t)v43 >= *(int32_u *)&local_d8[4]) goto L_b25;
            v46 = v43 - v44 + v45;
            if (v46 < 0 || v46 >= *(int32_u *)(*(uint64_u *)(*(uint64_u *)a4 + 16) + 4)) goto L_b25;
            v47 = *(ptr_u *)local_b8;
            VCALL(v47, 2)(v47, local_b8, v43);
            v48 = *(ptr_u *)local_88;
            VCALL(v48, 2)(v48, local_88, (uint32_t)v46);
            v49 = this->f0x30_32;
            v50 = this->f0x28_32;
            v51 = v49 - v50;
            v52 = v49;
            v53 = v50;
            v54 = ~(v51 >> 31) & v51;
            for (;;) {
                if ((int32_t)v54 >= (int32_t)((uint32_t)(v52 + v39) - v53) || (int32_t)v54 >= *(int32_u *)local_d8) break;
                v55 = v53 - (uint32_t)v52 + v54;
                if (v55 < 0 || v55 >= *(int32_u *)*(uint64_u *)(*(uint64_u *)a4 + 16)) break;
                v56 = *(ptr_u *)local_b8;
                VCALL(v56, 5)(v56, local_c8, local_b8, v54);
                if (this->f0x38_32 <= *(uint8_t *)&local_c8[3]) {
                    v57 = *(ptr_u *)local_88;
                    VCALL(v57, 5)(v57, local_d0, local_88, (uint32_t)v55);
                    if (this->f0x3c_32 <= *(uint8_t *)&local_d0[3]) goto break_b27;
                }
                v52 = this->f0x30_32;
                v53 = this->f0x28_32;
                v54 = v54 + 1;
            }
            v58 = this->f0x34_32;
            v59 = this->f0x2c_32;
            v60 = v43 + 1;
            if (v60 >= (int32_t)((uint32_t)*(uint64_u *)&local_c8[8] + v58 - v59)) goto L_b25;
            v43 = v60;
            v44 = v58;
            v45 = v59;
        }
    }
break_b27:
    v61 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v61 == NULL), 1)) {
        return (uint64_t)v61;
    }
    *(uint8_t *)v61 = 1;
    return (uint64_t)v61;
L_b25:
    v61 = (void *)this->f0x40_64;
    if (v61 == NULL) {
        return (uint64_t)v61;
    }
    *(uint8_t *)v61 = 0;
    return (uint64_t)v61;
}

int32_t sub_14457bf50(struct s_14457bf50_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint8_t local_89;
    uint8_t local_88[72];

    local_89 = 0;
    v1 = a6;
    v2 = a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_88[8] = a1;
    *(ptr_u *)local_88 = (void *)&g_146633570;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    *(ptr_u *)&local_88[16] = a2;
    *(uint128_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[40] = *(uint64_u *)a3;
    *(uint64_u *)&local_88[48] = *(uint64_u *)a4;
    *(uint32_u *)&local_88[56] = v2;
    *(uint32_u *)&local_88[60] = v1;
    *(ptr_u *)&local_88[64] = &local_89;
    sub_14457ba60(a1, ((struct class_146633570 *)(local_88)));
    *(ptr_u *)local_88 = (void *)&g_146633570;
    v3 = ((uint64_t)a4 & 0xffffffffffffff00) | local_89;
    v4 = *(ptr_u *)&local_88[16];
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    *(ptr_u *)local_88 = (void *)&g_146632fc0;
    v5 = *(ptr_u *)&local_88[8];
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    return v3;
}
