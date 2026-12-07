#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457aba0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457aa30.h"

uint64_t class_1466333e0::vf7(void *a2, uint64_t a3)
{
    struct s_14457aba0_32 *v1;
    uint64_t v2, v19, v20, v21, v23, v26, v37, v38, v40, v41, v42, v43, v45;
    int32_t v3, v5, v22, v24, v25, v28, v29;
    uint8_t v4, v6;
    uint32_t v7, v10, v30, v33, v36, v39;
    void *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v31, *v32, *v34, *v35, *v44;
    struct class_14663bde0 *v18;
    uint128_t v27;
    struct class_14663bde0 *v46;
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[48];
    uint8_t local_98[48];

    v1 = (struct s_14457aba0_32 *)this->f0x8_64;
    VCALL(v1, 5)(v1, &local_d0);
    v2 = local_d0;
    v3 = this->f0x10_32;
    v4 = (v3 < 0) | (v3 > (int32_t)v2);
    if (v4 != 0) {
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | v4;
    }
    v5 = this->f0x14_32;
    v6 = (v5 < 0) | (v5 > (int32_t)(uint32_t)(v2 >> 32));
    if (__builtin_expect(!!(v6 != 0), 0)) {
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | v6;
    }
    v7 = this->f0x18_32;
    v8 = *(ptr_u *)a2;
    v9 = *(ptr_u *)v8;
    v10 = *(uint8_t *)(this->f0x8_64 + 80) != 0 ? v7 : v7 | 0xff000000;
    *(uint32_u *)&local_f8[28] = v10;
    v11 = (void *)VTCALL(v9, 37)(v8, v10);
    v12 = (void *)VCALL(v11, 18)(v11);
    *(ptr_u *)local_c8 = v12;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = a3;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    VCALL(v12, 1)(v12, local_c8);
    v13 = *(ptr_u *)a2;
    v14 = (void *)VCALL(v13, 37)(v13);
    v15 = (void *)VCALL(v14, 18)(v14);
    *(ptr_u *)local_98 = v15;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = a3;
    *(uint32_u *)&local_98[24] = 0;
    *(uint128_u *)&local_98[32] = 0;
    VCALL(v15, 1)(v15, local_98);
    v16 = *(ptr_u *)local_98;
    VCALL(v16, 2)(v16, local_98, this->f0x14_32);
    v17 = *(ptr_u *)local_98;
    VCALL(v17, 5)(v17, &local_d4, local_98, this->f0x10_32);
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)local_f8 = 2;
    v19 = this->f0x10_64;
    v20 = v18->vt->vf10__purecall(v18, 32, local_f8);
    *(uint64_u *)local_f8 = v20;
    *(uint64_u *)&local_f8[16] = 4;
    *(uint64_u *)&local_f8[8] = 1;
    *(uint64_u *)v20 = v19;
    *(uint32_u *)&local_f8[24] = (uint32_t)(v2 >> 32);
    v21 = 1;
    v22 = (uint32_t)(v2 >> 32);
    do {
        v23 = *(uint64_u *)local_f8 + (v21 << 3);
        v24 = *(uint32_u *)(v23 - 8);
        v25 = *(uint32_u *)(v23 - 4);
        v26 = sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v21 - 1);
        v27 = insert128(insert128((uint128_t)v2, (uint32_t)v24, 64, 32), (uint32_t)v25, 96, 32);
        if ((v_sgt32x4(v_shuffle64x2(v27, u128(0xffffffffffffffff, 0xffffffffffffffff), 1, 3), v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
        v28 = v24 + 1;
        v29 = v25 + 1;
        v30 = ~(v24 >> 31) & v24;
        if ((int32_t)(((v22 < v29 ? v22 : v29) - (~(v25 >> 31) & v25)) * (((int32_t)v2 < v28 ? (uint32_t)v2 : (uint32_t)v28) - v30)) < 1) {
            v26 = v30;
            goto continue_b4;
        }
        v31 = *(ptr_u *)local_98;
        VCALL(v31, 2)(v31, local_98, (uint32_t)v25);
        v32 = *(ptr_u *)local_98;
        VCALL(v32, 5)(v32, &local_d8, local_98, (uint32_t)v24);
        v33 = local_d8;
        if (v33 != local_d4) {
            v26 = v33;
        } else {
            v34 = *(ptr_u *)local_c8;
            VCALL(v34, 2)(v34, local_c8, (uint32_t)v25);
            v35 = *(ptr_u *)local_c8;
            VCALL(v35, 3)(v35, local_c8, (uint32_t)v24, *(uint32_u *)&local_f8[28]);
            v36 = v24 - 1;
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), *(uint64_u *)&local_f8[8] + 1);
            v37 = *(uint64_u *)&local_f8[8];
            v38 = *(uint64_u *)local_f8 + (v37 << 3);
            *(uint32_u *)(v38 - 8) = v36;
            *(uint32_u *)(v38 - 4) = v25;
            v39 = v25 - 1;
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v37 + 1);
            v40 = *(uint64_u *)&local_f8[8];
            v41 = *(uint64_u *)local_f8 + (v40 << 3);
            *(uint32_u *)(v41 - 8) = v24;
            *(uint32_u *)(v41 - 4) = v39;
            v22 = *(uint32_u *)&local_f8[24];
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v40 + 1);
            v42 = *(uint64_u *)&local_f8[8];
            v43 = *(uint64_u *)local_f8 + (v42 << 3);
            *(uint32_u *)(v43 - 8) = v24;
            *(uint32_u *)(v43 - 4) = v29;
            sub_14457aef0(((struct s_140064f50_2 *)(local_f8)), v42 + 1);
            v26 = *(uint64_u *)local_f8;
            v44 = (void *)(v26 + (*(uint64_u *)&local_f8[8] << 3));
            *(uint32_u *)(((char *)(v44)) - 8) = v28;
            *(uint32_u *)(((char *)(v44)) - 4) = v25;
        }
    continue_b4:
        v21 = *(uint64_u *)&local_f8[8];
    } while (v21 != 0);
    v45 = *(uint64_u *)local_f8;
    if (v45 != 0) {
        v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v26 = v46->vt->vf12__purecall(v46, v45);
    }
    return v26;
}

uint64_t sub_14457aef0(struct s_14457aef0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a2) {
        if (__builtin_expect(!!(v1 >= a2), 1)) {
            a1->f0x8_64 = a2;
            return v1;
        }
        v2 = (a2 >> 2) + a2;
        if (v1 == v2) {
            a1->f0x8_64 = a2;
            return v1;
        }
        if (v2 == 0) goto L_14457af85;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        v1 = v1 >> 1;
        if (v1 <= a2) {
            a1->f0x8_64 = a2;
            return v1;
        }
        if (a2 == 0) goto L_14457af85;
        v3 = a1->f0x0_64;
        v4 = (a2 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 3;
        if (v3 == 0) {
            v6 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1 = v7->vt->vf11__purecall(v7, v3, v5);
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a2;
    return v1;
L_b14:
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v6 = 2;
    v1 = v8->vt->vf10__purecall(v8, v5, v6);
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a2;
    return v1;
L_14457af85:
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v9 = 0;
        a1->f0x8_64 = a2;
        a1->f0x10_64 = v9;
        return v1;
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, v1);
    v1 = 0;
    v11 = 0;
    a1->f0x0_64 = v1;
    a1->f0x10_64 = v11;
    a1->f0x8_64 = a2;
    return v1;
}
