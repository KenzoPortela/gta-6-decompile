#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451816e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"

int32_t class_1465f9580::vf14(uint32_t a2, struct s_140017050_2 *a3)
{
    void *v1, *v4, *v7, *v9;
    struct s_1451816e0_33 *v2;
    uint64_t v3, v6, v10, v11;
    uint16_t v5;
    uint32_t v8;
    struct s_1451816e0_34 *v12;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_44[3];

    local_58 = (uint64_t)a3;
    local_5c = a2;
    a3->f0x4f_8 = 1;
    v1 = *(ptr_u *)&g_149ce1000;
    v2 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_50 = (uint64_t)v2;
    v3 = (uint64_t)(uint32_t)(int8_t)v2->f0x1180_8 << 1;
    v4 = ((char *)(v1)) + v3;
    v5 = *(uint16_u *)v4;
    v6 = sub_144ddb170(v5);
    v7 = ((char *)((void *)this)) + 400;
    sub_144ddb0d0(local_44);
    sub_144ddb0e0(local_44, v5);
    *(uint8_t *)&local_44[2] = 0;
    sub_144ddb0e0(local_44, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v3));
    sub_144ddb0e0(((void *)(v3 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)((uint8_t)v6 != 0 ? (uint64_t)v4 : (uint64_t)v7));
    v8 = local_5c;
    v9 = (void *)local_58;
    *(uint8_t *)&local_44[2] = 1;
    v10 = sub_145181c40(this, v8, v9);
    this->f0x170_f64 = (double)(int32_t)sub_145181810(this) * 0.001;
    v11 = sub_145181840(this);
    v12 = (struct s_1451816e0_34 *)local_50;
    this->f0x1c4_16 = v11;
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)(int8_t)v12->f0x1180_8 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_44);
    sub_144ddb0c0(*(uint16_u *)local_44);
    return v10;
}

int32_t sub_145181810(struct class_1465f9580 *a1)
{
    struct s_145181810_32 *v1;
    uint32_t v2;

    v1 = (struct s_145181810_32 *)sub_145181870(((struct s_140346ef0_32 *)(a1)), 12, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x120_32;
    }
    return v2;
}

int32_t sub_145181840(struct class_1465f9580 *a1)
{
    struct s_145181840_32 *v1;
    uint32_t v2;

    v1 = (struct s_145181840_32 *)sub_145181870(((struct s_140346ef0_32 *)(a1)), 12, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x134_16;
    }
    return v2;
}

void *sub_145181870(struct s_145181870_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v9, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41;
    uint8_t v2, v6;
    void *v3, *v4, *v7, *v12;
    uint32_t v5, v8;
    uint64_t v10, v11, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42;

    v1 = a1->f0xd4_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
        v2 = *(uint8_t *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a8c + 1594) ^ 1;
    }
    v4 = (void *)a1->f0x18_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = *(uint8_t *)v4;
    }
    if (__builtin_expect(!!(v5 == a2), 0)) {
        if ((uint8_t)a3 == 0) {
            return (void *)a1;
        }
        if ((v2 & 1) == 0 || (a1->f0xf8_8 & 2) != 0) {
            v6 = a1->f0xf9_8;
            if ((v6 & 4) == 0 && (v6 & 1) == 0) {
                return (void *)a1;
            }
        }
    }
    v7 = *(ptr_u *)&g_14ab73aa0;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = *(uint32_u *)&g_14ab73a88;
    v9 = a1->f0xb4_16;
    v10 = (uint64_t)v7 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
    if (v9 != 0xffff) {
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v11 + v9 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v13 = a1->f0xb6_16;
    if (v13 != 0xffff) {
        v14 = *(uint64_u *)v10;
        if (v14 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v14 + v13 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v15 = a1->f0xb8_16;
    if (v15 != 0xffff) {
        v16 = *(uint64_u *)v10;
        if (v16 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v16 + v15 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v17 = a1->f0xba_16;
    if (v17 != 0xffff) {
        v18 = *(uint64_u *)v10;
        if (v18 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v18 + v17 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v19 = a1->f0xbc_16;
    if (v19 != 0xffff) {
        v20 = *(uint64_u *)v10;
        if (v20 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v20 + v19 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v21 = a1->f0xbe_16;
    if (v21 != 0xffff) {
        v22 = *(uint64_u *)v10;
        if (v22 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v22 + v21 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v23 = a1->f0xc0_16;
    if (v23 != 0xffff) {
        v24 = *(uint64_u *)v10;
        if (v24 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v24 + v23 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v25 = a1->f0xc2_16;
    if (v25 != 0xffff) {
        v26 = *(uint64_u *)v10;
        if (v26 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v26 + v25 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v27 = a1->f0xc4_16;
    if (__builtin_expect(!!(v27 != 0xffff), 0)) {
        v28 = *(uint64_u *)v10;
        if (v28 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v28 + v27 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v29 = a1->f0xc6_16;
    if (v29 != 0xffff) {
        v30 = *(uint64_u *)v10;
        if (v30 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v30 + v29 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v31 = a1->f0xc8_16;
    if (v31 != 0xffff) {
        v32 = *(uint64_u *)v10;
        if (v32 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v32 + v31 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v33 = a1->f0xca_16;
    if (v33 != 0xffff) {
        v34 = *(uint64_u *)v10;
        if (v34 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v34 + v33 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v35 = a1->f0xcc_16;
    if (v35 != 0xffff) {
        v36 = *(uint64_u *)v10;
        if (v36 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v36 + v35 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v37 = a1->f0xce_16;
    if (v37 != 0xffff) {
        v38 = *(uint64_u *)v10;
        if (v38 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v38 + v37 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v39 = a1->f0xd0_16;
    if (v39 != 0xffff) {
        v40 = *(uint64_u *)v10;
        if (v40 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v40 + v39 * v8)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    v41 = a1->f0xd2_16;
    if (v41 != 0xffff) {
        v42 = *(uint64_u *)v10;
        if (v42 != 0) {
            v12 = (void *)sub_145181870(((struct s_140346ef0_32 *)(v42 + v8 * v41)), a2, a3);
            if (v12 != NULL) {
                return v12;
            }
        }
    }
    return NULL;
}

int32_t sub_145181c40(struct class_1465f9580 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v13, v15, v16, v21;
    uint8_t v4, v10;
    uint16_t v6, v17;
    void *v7, *v8, *v9, *v14, *v18, *v19, *v20;
    v256_t v11, v12;
    uint8_t local_98[84];

    if (sub_145181df0(a1->f0x7c_16) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x184_32;
    if (v2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = 0;
    v1 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v3 << 1) + 180);
        if (v6 == 0xffff) goto continue_b8;
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) goto continue_b8;
        v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v8 == NULL) goto continue_b8;
        v9 = ((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88;
        v10 = *(uint8_t *)(((char *)(v9)) + 254) & 3;
        if (__builtin_expect(!!(v10 != 2), 0)) {
            v4 = v4 | (v10 == 3);
        } else {
            v11 = *(v256_u *)a3;
            v12 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_98[32] = v12;
            *(v256_u *)local_98 = v11;
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v9)), a2, ((struct s_144ddab50_2 *)(local_98))));
            v5 = a1->f0x184_32;
        }
    continue_b8:
        v13 = v3 + 1;
        v3 = v13;
    } while (v3 < v5);
    if (__builtin_expect(!!((v4 & (uint8_t)v1 & 1) == 0), 1)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if (a1->f0x1c8_8 != 1) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a1->f0x1c6_8 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v5 == 0) {
        a1->f0x1c6_8 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v14 = *(ptr_u *)&g_14ab73aa0;
    v15 = *(uint32_u *)&g_14ab73a88;
    v16 = 0;
    do {
        v17 = *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v16 << 1) + 180);
        if (((v17 == 0xffff) | (v14 == NULL)) != 0) goto continue_b18;
        v18 = *(ptr_u *)(((char *)(v14)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v18 == NULL) goto continue_b18;
        v19 = ((char *)(v18)) + v17 * v15;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v19)) + 254) & 3) == 2), 0)) {
            v20 = ((char *)(v19)) + 247;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
            v5 = a1->f0x184_32;
        }
    continue_b18:
        v21 = v16 + 1;
        v16 = v21;
    } while (v16 < v5);
    a1->f0x1c6_8 = 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
