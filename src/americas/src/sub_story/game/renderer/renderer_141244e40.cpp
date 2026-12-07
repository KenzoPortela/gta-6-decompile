#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/scene/scene_144efc6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_141244e40(struct s_141244e40_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    struct class_1461fd2b0 *v3;
    uint64_t v4;
    struct class_146527878 *v7;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a1->f0x18_32 != -1) {
        return;
    }
    v1 = a1->f0x14_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + 32) + 1031) & 2) != 0 || v1 != 0) {
        v3 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
        sub_141244f40(a1->f0x10_32, v1, &local_40);
        v4 = local_40;
        *(uint32_u *)local_38 = 3;
        *(uint64_u *)&local_38[8] = v4;
        v3->vt->vf2__purecall(v3, &local_44, local_38);
        v5 = local_44;
        if ((~v5 & 0x3fffff) != 0) {
            v6 = ((char *)((void *)a1)) + 28;
            sub_1451d0a60(&local_40, v5, v3->f0xc_32);
            sub_144fefc40(v6, local_40, (__clobbered_r8 & 0xffffffffffff0000) | 20);
            a1->f0x18_32 = (uint32_t)sub_141244f50(v3->f0x10_32, ((void *)(v3->f0x88_64)), local_44);
            v7 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
            sub_141244f40(a1->f0x10_32, a1->f0x14_32, &local_3c);
            ((struct class_146527878 *)(v7))->sub_1412450f0(((struct s_1400016d0_33 *)(v2)), local_3c);
        }
    }
    return;
}

void sub_141244f40(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = a2 != 0 ? a2 : a1;
    return;
}

int32_t sub_141244f50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a3 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff || v1 >= a1), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2));
    }
    return v2;
}

void *class_1461fd2b0::vf2(void *a2, struct s_140026270_2 *a3)
{
    uint64_t rbx;
    void *v1, *v9, *v21;
    uint32_t v2, v3, v4, v5, v8, v10, v13, v15;
    uint64_t v6, v7, v12, v14, v16, v17, v18, v19, v22;
    uint8_t v11, v20;

    if (a3->f0x0_32 != 3) {
        v1 = ((char *)((void *)a3)) + 8;
    } else {
        v2 = a3->f0x8_32;
        if (v2 == 0) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = this->f0x50_32;
        if (v4 == 0) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v4 - 1;
        v6 = this->f0x58_64;
        v7 = v5 & v2;
        v8 = *(uint32_u *)(v6 + v7 * 56);
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
        if (__builtin_expect(!!(((v8 == v2) | (v8 == 0)) == 0), 0)) {
            v9 = (void *)(v6 + 56);
            for (;;) {
                v7 = ((uint32_t)((v7 * 56 + (uint64_t)v9 - v6) >> 3) * 0xb6db6db7) & v5;
                v10 = *(uint32_u *)(v6 + v7 * 56);
                v11 = v10 != 0;
                rbx = (rbx & 0xffffffffffffff00) | v11;
                if ((v11 & (v10 != v2)) == 0) break;
            }
        }
        if ((uint8_t)rbx == 0) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v1 = (void *)(v6 + v7 * 56 + 8);
    }
    v12 = *(uint64_u *)v1;
    if (v12 == 0) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v13 = this->f0xb8_32;
    if (v13 == 0) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v14 = this->f0xc0_64;
    v15 = v13 - 1;
    v16 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
    v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
    v18 = ((uint32_t)(v17 >> 33) ^ (uint32_t)v17) & v15;
    v19 = *(uint64_u *)(v14 + (v18 << 4));
    v20 = v19 != 0;
    if (__builtin_expect(!!(v19 != 0 && v19 != v12), 0)) {
        v21 = (void *)(v14 + 16);
        do {
            v18 = (uint32_t)(((v18 << 4) + (uint64_t)v21 - v14) >> 4) & v15;
            v22 = *(uint64_u *)(v14 + (v18 << 4));
            v20 = v22 != 0;
        } while (v22 != 0 && v22 != v12);
    }
    if (v20 == 0) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v3 = *(uint32_u *)(v14 + (v18 << 4) + 8);
    *(uint32_u *)a2 = v3;
    return a2;
}

void class_146527878::sub_1412450f0(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v8, v9, v10, v12, v13, v14, v16, v19, v20, v22, v24, v25, v26, v27, v28, v32,
        v34, v36, v39, v40, v43, v44, v45, v47, v48, v49, v52;
    bool v2, v5, v17, v33, v37;
    uint8_t v6, v50;
    struct s_1412450f0_32 *v7;
    uint64_t v11, v15, v29, v30, v41, v42, v46, v53;
    void *v18, *v21, *v23, *v31, *v35, *v38;
    struct s_1412450f0_33 *v51;
    uint8_t local_60[17];
    uint32_t local_48;

    if ((uint8_t)sub_144efc6d0(a2->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x3000e, 0, 1, 5);
    }
    v1 = atomic_cas32((uint64_t)&g_14924f95c, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            *(uint32_u *)local_60 = 0;
            for (;;) {
                if (*(uint32_u *)local_60 >= v3) break;
                *(uint32_u *)local_60 = *(uint32_u *)local_60 + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_14924f95c, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1);
    }
    v6 = a2->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = this->f0x6c0_32;
    v10 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000) | v8 | (((uint32_t)v6 & 0x1f) << 17);
    if (v9 != 0 && v10 != 0x1ffff) {
        v11 = this->f0x6c8_64;
        v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v14 = v9 - 1;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v15 = ((v13 >> 16) ^ v13) & v14;
        v16 = *(uint32_u *)(v11 + (v15 << 3));
        v17 = v16 == 0x1ffff;
        if (v17 || v16 == v10) {
            if (v17) goto L_b23;
        } else {
            v18 = (void *)(v11 + 8);
            do {
                v15 = (uint32_t)(((uint64_t)v18 + (v15 << 3) - v11) >> 3) & v14;
                v19 = *(uint32_u *)(v11 + (v15 << 3));
            } while (v19 != 0x1ffff && v19 != v10);
            if (v19 == 0x1ffff) goto L_b23;
        }
        v20 = v15;
        for (;;) {
            if (v9 == v20) break;
            v21 = (void *)(v11 + ((uint64_t)v20 << 3));
            if (*(uint32_u *)v21 == 0x1ffff) goto continue_14124526f;
            if (v20 == v9) break;
            v22 = *(uint32_u *)(((char *)(v21)) + 4);
            if (v22 == a3) {
                *(uint32_u *)&g_14924f95c = 0;
                sub_143aa1fe0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)), a3); return;
            }
            v23 = ((char *)((void *)this)) + 0x1ca80;
            sub_143aa2180(((struct s_141066200_0 *)(v23)), v22);
            v24 = this->f0x6c0_32;
            if (v24 != 0) {
                v25 = *(uint32_u *)v21;
                if (v25 != 0x1ffff) {
                    v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                    v28 = v24 - 1;
                    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                    v29 = this->f0x6c8_64;
                    v30 = ((v27 >> 16) ^ v27) & v28;
                    v31 = (void *)(v29 + (v30 << 3));
                    v32 = *(uint32_u *)v31;
                    v33 = v32 == 0x1ffff;
                    if (v33 || v32 == v25) {
                        if (v33) goto L_1412454a6;
                        v34 = v28;
                    } else {
                        v35 = (void *)(v29 + 8);
                        do {
                            v30 = (uint32_t)(((uint64_t)v35 + (v30 << 3) - v29) >> 3) & v28;
                            v31 = (void *)(v29 + (v30 << 3));
                            v36 = *(uint32_u *)v31;
                            v37 = v36 == 0x1ffff;
                        } while (!v37 && v36 != v25);
                        if (v37) goto L_1412454a6;
                        v34 = v28;
                    }
                    v38 = (void *)(v29 + ((uint64_t)(v34 & (uint32_t)(((uint64_t)v31 - v29 + 8) >> 3)) << 3));
                    v39 = *(uint32_u *)v38;
                    v40 = v39;
                    v41 = v24;
                    while (v40 != 0x1ffff) {
                        v42 = (uint32_t)v41;
                        v45 = v41 - 1;
                        v43 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                        v46 = v29 + ((uint64_t)(((v44 >> 16) ^ v44) & v45) << 3);
                        if ((uint32_t)(((uint64_t)v31 + (((uint64_t)v31 < v46 ? v42 : 0) << 3) - v46) >> 3) >= (uint32_t)(((uint64_t)v38 + (((uint64_t)v38 >= v46 ? 0 : v42) << 3) - v46) >> 3)) {
                            v47 = v45;
                        } else {
                            *(uint64_u *)v31 = *(uint64_u *)v38;
                            v48 = this->f0x6c0_32;
                            v29 = this->f0x6c8_64;
                            v47 = v48 - 1;
                            v41 = v48;
                            v31 = v38;
                        }
                        v38 = (void *)(v29 + ((uint64_t)((uint32_t)(((uint64_t)v38 - v29 + 8) >> 3) & v47) << 3));
                        v49 = *(uint32_u *)v38;
                        v40 = v49;
                    }
                    *(uint32_u *)v31 = 0x1ffff;
                    this->f0x6c4_32 = this->f0x6c4_32 - 1;
                }
            }
        L_1412454a6:
            v50 = a2->f0x30_8;
            v51 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3))));
            v52 = (uint32_t)(((uint64_t)a2 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
            local_48 = (((uint32_t)v50 & 0x1f) << 17) | v52 | ((*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) << 5) & 0xffc00000);
            v53 = (uint64_t)&local_48;
            goto L_b24;
        continue_14124526f:
            v20 = v20 + 1;
        }
    }
L_b23:
    local_48 = v10;
    v53 = (uint64_t)&local_48;
L_b24:
    *(uint32_u *)(v53 + 4) = a3;
    sub_143aa3c10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1728)), ((struct s_1400155c0_1 *)(local_60)), ((void *)(v53)));
    if (*(uint8_t *)&local_60[16] != 1) {
        *(uint32_u *)&g_14924f95c = 0;
        sub_143aa1fe0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)), a3); return;
    }
    *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4) = a3;
    *(uint32_u *)&g_14924f95c = 0;
    sub_143aa1fe0(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)), a3); return;
}
