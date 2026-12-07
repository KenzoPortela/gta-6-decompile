#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b296e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_141233b90.h"
#include "americas/src/sub_story/game/physics/physics_142fd1030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"

void class_1463b09f0::vf6(uint64_t a2, struct class_1463b4f30 *a3, uint64_t a4)
{
    uint32_t v1, v6, v13, v15, v29;
    uint32_t v2, v3;
    struct s_141b29a60_0 *v4, *v9, *v18;
    int64_t v5, v14;
    void *v7, *v12, *v16, *v20, *v27, *v28;
    uint8_t v8, v21;
    uint64_t v10, v11, v17, v19, v22, v25, v26;
    struct s_141b29a30_0 *v23;
    struct s_141b296e0_32 *v24;
    uint128_t v30;
    uint8_t local_6f;
    uint16_t local_6e;
    uint8_t local_6c;
    uint16_t local_6b;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    if (a3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        sub_14584e3b0(a3, this);
    }
    v1 = this->f0x78_32;
    local_68 = a2;
    local_60 = (uint64_t)a3;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = 0;
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        v6 = v1;
        do {
            v7 = *(ptr_u *)(((char *)((void *)this)) + (v5 << 3) + 96);
            if (v7 == NULL) goto continue_b10;
            if (((*(uint8_t *)(((char *)(v7)) + 8) ^ 1) | (uint8_t)a4) != 1) goto continue_b10;
            v8 = *(uint8_t *)(((char *)(v7)) + 9);
            if (v2 != v3) {
                v9 = v4;
                v10 = v3;
            } else {
                v10 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v9 = (struct s_141b29a60_0 *)sub_144d9c140(4, (v10 << 2) + (v10 << 3));
                if (v3 != 0) {
                    v11 = v3;
                    memcpy(v9, v4, (v11 << 2) + (v11 << 3));
                }
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
            }
            v12 = ((char *)((void *)v9)) + (uint64_t)v2 * 12;
            *(uint8_t *)v12 = 0;
            *(uint16_u *)(((char *)(v12)) + 1) = local_6b;
            *(uint8_t *)(((char *)(v12)) + 3) = local_69;
            *(uint32_u *)(((char *)(v12)) + 4) = v5;
            *(uint8_t *)(((char *)(v12)) + 8) = v8;
            *(uint16_u *)(((char *)(v12)) + 9) = local_6e;
            *(uint8_t *)(((char *)(v12)) + 11) = local_6c;
            v6 = this->f0x78_32;
            v2 = v2 + 1;
            v3 = v10;
            v4 = v9;
        continue_b10:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v13 = this->f0x88_32;
    if (__builtin_expect(!!(v13 > 0), 0)) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = *(ptr_u *)(((char *)((void *)this)) + (v14 << 3) + 128);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                if (((*(uint8_t *)(((char *)(v16)) + 8) ^ 1) | (uint8_t)a4) == 1) {
                    local_6f = *(uint8_t *)(((char *)(v16)) + 9);
                    if (__builtin_expect(!!(v2 == v3), 0)) {
                        v17 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                        v18 = (struct s_141b29a60_0 *)sub_144d9c140(4, (v17 << 2) + (v17 << 3));
                        if (v3 != 0) {
                            v19 = v3;
                            memcpy(v18, v4, (v19 << 2) + (v19 << 3));
                        }
                        if (v4 == NULL) {
                            v4 = v18;
                        } else {
                            sub_144d9c130(((uint64_t)(v4)));
                            v4 = v18;
                        }
                    } else {
                        v17 = v3;
                    }
                    v20 = ((char *)((void *)v4)) + (uint64_t)v2 * 12;
                    *(uint8_t *)v20 = 1;
                    *(uint16_u *)(((char *)(v20)) + 1) = local_6b;
                    *(uint8_t *)(((char *)(v20)) + 3) = local_69;
                    v21 = local_6f;
                    *(uint32_u *)(((char *)(v20)) + 4) = v14;
                    *(uint8_t *)(((char *)(v20)) + 8) = v21;
                    *(uint16_u *)(((char *)(v20)) + 9) = local_6e;
                    *(uint8_t *)(((char *)(v20)) + 11) = local_6c;
                    v15 = this->f0x88_32;
                    v2 = v2 + 1;
                    v3 = v17;
                }
            }
            v14 = v14 + 1;
            if (v14 >= v15) break;
        }
    }
    v22 = v2;
    sub_141b29a60(v4, ((char *)((void *)v4)) + v22 * 12, v22);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v23 = (struct s_141b29a30_0 *)local_60;
        v24 = (struct s_141b296e0_32 *)local_68;
        v25 = (v22 << 2) + (v22 << 3);
        v26 = 0;
        for (;;) {
            v27 = ((char *)((void *)v4)) + v26;
            v28 = ((char *)(v27)) + 4;
            v29 = *(uint32_u *)v28;
            if (v29 < 0) goto continue_b17;
            if (*(uint8_t *)v27 == 1) {
                ((void (*)(FD_ANYARGS))sub_142fd10b0)(v23, local_58, (uint32_t)v29, (uint32_t)a4);
                sub_14042f410(((struct class_14633aab0 *)(v24->f0x50_64)), *(uint32_u *)(g_147f01038 + ((uint64_t)*(uint32_u *)v28 << 2)), local_58);
            } else {
                ((void (*)(FD_ANYARGS))sub_141b29a30)(v23, (uint32_t)v29, (uint32_t)a4,   &v30);
                sub_14042fa70(((struct class_14633aab0 *)(v24->f0x50_64)), *(uint32_u *)(g_147f01028 + ((uint64_t)*(uint32_u *)v28 << 2)), v30);
            }
        continue_b17:
            v26 = v26 + 12;
            if (v25 == v26) {
                sub_144d9c130(((uint64_t)(v4)));
                return;
            }
        }
    }
    if (v4 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v4)));
    return;
}

void sub_141b29a30(struct s_141b29a30_0 *a1, uint32_t a2)
{
    uint64_t r8;
    void *v1;

    if (a1->f0x2844_32 > a2) {
        v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 0x2848);
        if (v1 != NULL) {
            VCALL(v1, 5)(v1, a1, r8); return;
        }
    }
    return;
}

void sub_141b29a60(struct s_141b29a60_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v2, v3, v5, v6, v13, v24, v28, v33, v38, v48;
    struct s_141b29a60_0 *v4, *v16, *v45, *v46, *v49, *v50;
    int64_t v7, v8, v9, v12, v18, v27, v29, v30, v31, v32, v39, v43;
    void *v10, *v14, *v15, *v19, *v20, *v21, *v22, *v23, *v25, *v34, *v35, *v36, *v37, *v40, *v41, *v42,
        *v44;
    uint8_t v11, v26, v47;
    struct s_141b29a60_32 *v17;
    uint16_t local_7c;
    uint8_t local_7a;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        local_78 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_78;
            do {
                sub_142fd10f0(((struct s_142fd10f0_0 *)(local_68)), a1, ((void *)(local_78)));
                v3 = *(uint64_u *)local_68;
                v4 = ((struct s_141b29a60_0 *)(*(ptr_u *)&local_68[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)), 0)) {
                    sub_141b29a60(v4, ((void *)(local_78)), a3);
                    local_78 = v3;
                    v2 = v3;
                } else {
                    sub_141b29a60(a1, ((void *)(v3)), a3);
                    v2 = local_78;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 395) {
                    a2 = (void *)local_78;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        local_70 = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_68[32] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_68[24] = ((char *)((void *)a1)) + v6 * 12;
        *(ptr_u *)&local_68[16] = ((char *)((void *)a1)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
        do {
            v8 = local_70;
            v9 = v8 - 1;
            local_70 = v9;
            v10 = ((char *)((void *)a1)) + v9 * 12;
            *(uint64_u *)local_68 = *(uint64_u *)v10;
            v11 = *(uint8_t *)(((char *)(v10)) + 8);
            local_7a = *(uint8_t *)(((char *)(v10)) + 11);
            local_7c = *(uint16_u *)(((char *)(v10)) + 9);
            if (v8 <= v7) {
                v12 = local_70;
                do {
                    v13 = v12 << 1;
                    v9 = v13 + 1;
                    if ((uint8_t)sub_142fd10a0(*(uint8_t *)(((char *)((void *)a1)) + v12 * 24 + 32), *(uint8_t *)(((char *)((void *)a1)) + v9 * 12 + 8)) == 0) {
                        v9 = v13 + 2;
                    }
                    v14 = ((char *)((void *)a1)) + v9 * 12;
                    v15 = ((char *)((void *)a1)) + v12 * 12;
                    *(uint64_u *)v15 = *(uint64_u *)v14;
                    *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)(((char *)(v14)) + 8);
                    v12 = v9;
                } while (v12 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v16 = ((struct s_141b29a60_0 *)(*(ptr_u *)&local_68[24]));
                v17 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_68[16]));
                v9 = *(uint64_u *)&local_68[32];
                v17->f0x8_32 = v16->f0x8_32;
                v17->f0x0_64 = v16->f0x0_64;
            }
            if (v9 >= v8) {
                for (;;) {
                    v18 = (v9 - 1) >> 1;
                    v19 = ((char *)((void *)a1)) + v18 * 12;
                    v20 = ((char *)(v19)) + 8;
                    if ((uint8_t)sub_142fd10a0(*(uint8_t *)v20, v11) == 0) break;
                    v21 = ((char *)((void *)a1)) + v9 * 12;
                    *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)v20;
                    *(uint64_u *)v21 = *(uint64_u *)v19;
                    if (__builtin_expect(!!(v18 < v8), 0)) {
                        v9 = v18;
                        goto continue_b30;
                    }
                    v9 = v18;
                }
            }
        continue_b30:
            v22 = ((char *)((void *)a1)) + v9 * 12;
            *(uint64_u *)v22 = *(uint64_u *)local_68;
            *(uint8_t *)(((char *)(v22)) + 8) = v11;
            *(uint16_u *)(((char *)(v22)) + 9) = local_7c;
            *(uint8_t *)(((char *)(v22)) + 11) = local_7a;
        } while (v8 > 1);
        v23 = (void *)local_78;
        if ((int64_t)((uint64_t)v23 - (uint64_t)a1) < 13) {
            return;
        }
        do {
            v24 = (uint64_t)v23 - 12;
            *(uint64_u *)local_68 = *(uint64_u *)v24;
            v25 = ((char *)(v23)) - 4;
            v26 = *(uint8_t *)v25;
            local_7a = *(uint8_t *)(((char *)(v23)) - 1);
            local_7c = *(uint16_u *)(((char *)(v23)) - 3);
            *(uint64_u *)v24 = a1->f0x0_64;
            *(uint32_u *)v25 = a1->f0x8_32;
            local_78 = v24;
            v27 = v24 - (uint64_t)a1;
            local_70 = v27;
            v28 = (v27 >> 2) * -6148914691236517205;
            v29 = v28 - 1;
            v30 = v29 >> 1;
            if (__builtin_expect(!!(v30 < 1), 0)) {
                v31 = 0;
            } else {
                v32 = 0;
                do {
                    v33 = v32 << 1;
                    v31 = v33 + 1;
                    if ((uint8_t)sub_142fd10a0(*(uint8_t *)(((char *)((void *)a1)) + v32 * 24 + 32), *(uint8_t *)(((char *)((void *)a1)) + v31 * 12 + 8)) == 0) {
                        v31 = v33 + 2;
                    }
                    v34 = ((char *)((void *)a1)) + v31 * 12;
                    v35 = ((char *)((void *)a1)) + v32 * 12;
                    *(uint64_u *)v35 = *(uint64_u *)v34;
                    *(uint32_u *)(((char *)(v35)) + 8) = *(uint32_u *)(((char *)(v34)) + 8);
                    v32 = v31;
                } while (v32 < v30);
            }
            if (__builtin_expect(!!(((uint8_t)v28 & 1) == 0 && v31 == v30), 1)) {
                v36 = ((char *)((void *)a1)) + v29 * 12;
                v37 = ((char *)((void *)a1)) + v30 * 12;
                *(uint32_u *)(((char *)(v37)) + 8) = *(uint32_u *)(((char *)(v36)) + 8);
                *(uint64_u *)v37 = *(uint64_u *)v36;
                v31 = v29;
            }
            if (v31 < 1) goto continue_b48;
            for (;;) {
                v38 = v31 - 1;
                v39 = v38 >> 1;
                v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 2);
                v41 = ((char *)(v40)) + 8;
                if ((uint8_t)sub_142fd10a0(*(uint8_t *)v41, v26) == 0) break;
                v42 = ((char *)((void *)a1)) + v31 * 12;
                *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)v41;
                *(uint64_u *)v42 = *(uint64_u *)v40;
                if (v38 <= 1) {
                    v31 = 0;
                    break;
                }
                v31 = v39;
            }
        continue_b48:
            v43 = local_70;
            v44 = ((char *)((void *)a1)) + v31 * 12;
            *(uint64_u *)v44 = *(uint64_u *)local_68;
            *(uint8_t *)(((char *)(v44)) + 8) = v26;
            *(uint16_u *)(((char *)(v44)) + 9) = local_7c;
            *(uint8_t *)(((char *)(v44)) + 11) = local_7a;
            v23 = (void *)local_78;
        } while (v43 > 12);
        return;
    }
L_b1:
    if ((((void *)&a1->f0xc_64 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v45 = a1;
    v46 = ((struct s_141b29a60_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        *(uint64_u *)local_68 = v45->f0xc_64;
        v47 = v46->f0x8_8;
        local_7a = v46->f0xb_8;
        local_7c = v46->f0x9_16;
        if ((uint8_t)sub_142fd10a0(v47, a1->f0x8_8) == 0) {
            v48 = sub_142fd10a0(v47, *(uint8_t *)(((char *)((void *)v46)) - 4));
            v49 = v46;
            v50 = v46;
            while ((uint8_t)v48 != 0) {
                v50 = ((struct s_141b29a60_0 *)(((char *)((void *)v49)) - 12));
                v49->f0x8_32 = *(uint32_u *)(((char *)((void *)v49)) - 4);
                v49->f0x0_64 = v50->f0x0_64;
                v48 = sub_142fd10a0(v47, *(uint8_t *)(((char *)((void *)v49)) - 16));
                v49 = v50;
            }
        } else {
            sub_140301860(a1, v46, ((char *)((void *)v45)) + 24);
            v50 = a1;
        }
        v50->f0x0_64 = *(uint64_u *)local_68;
        v50->f0x8_8 = v47;
        v50->f0x9_16 = local_7c;
        v50->f0xb_8 = local_7a;
        if ((void *)&v46->f0xc_64 == a2) {
            return;
        }
        v45 = v46;
        v46 = ((struct s_141b29a60_0 *)(((char *)((void *)v46)) + 12));
    }
}
