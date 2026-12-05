#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410337e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144580770.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

uint64_t class_1466315c0::vf52(struct s_1410337e0_1 *a2)
{
    struct class_1466315c0 *self = this;
    uint64_t v1, v3, v7, v20, v24, v26, v29, v30, v31, v32, v33, v38;
    void *v2, *v6, *v8, *v9, *v10, *v14, *v19, *v21, *v23, *v25, *v27, *v34, *v35, *v36, *v37, *v39, *v42,
        *v43, *v45;
    uint32_t v4, v11, v12, v18, v22;
    uint8_t v5, v41, v44;
    struct s_1410337e0_32 *v13;
    bool v15;
    uint128_t v16, v17;
    struct s_14503e5c0_0 *v28;
    struct s_14503e5c0_0 *v40;
    uint8_t local_71;
    uint64_t local_70;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = sub_14538a1f0(self, 8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)self->vt->vf35(self, 8);
    VCALL(v2, 1)(v2, 6, "HAL::PushMask_BeginSubmit");
    v3 = self->f0x1b0_64 * 832 + self->f0x1a8_64;
    v4 = self->f0x5c_32;
    v5 = a2->f0x30_8;
    self->sub_14538c380(0);
    if ((uint8_t)self->vt->vf89__purecall(self)   == 0) {
        *(uint8_t *)(v3 - 16) = 0;
        v1 = self->vt->vf21(self);
        if (v1 == 0) {
            return v1;
        }
        v6 = (void *)(v3 - 832);
        v7 = *(uint64_u *)v6;
        if (v7 == 0) {
            return v1;
        }
        v8 = (void *)VCALL(v1, 7)(v1, v7 + 40, 1);
        v9 = *(ptr_u *)(*(uint64_u *)v6 + 32);
        if (v9 == NULL) {
            v1 = (uint64_t)v8;
            goto L_b41;
        }
        v1 = VCALL(v9, 2)(v9, v8);
        if ((uint8_t)v1 == 0) goto L_b41;
        *(uint32_u *)local_68 = 0;
        self->vt->vf82__purecall(self, v9, 1, local_68);
        v1 = self->vt->vf89__purecall(self);
        if ((uint8_t)v1 == 0) {
            if (*(uint8_t *)&g_149e300b4 != 0) goto L_b41;
            *(uint8_t *)&g_149e300b4 = 1;
            goto L_b41;
        }
        if (v8 != NULL) {
            VCALL(v8, 2)(v8);
        }
    }
    v10 = (void *)(v3 - 44);
    v11 = *(uint32_u *)v10;
    v12 = v4 & 0x20;
    if (v11 != 0 && ((*(uint64_u *)(v3 - 32) <= v11) | (v12 == 0)) == 0) {
        if (*(uint8_t *)(v3 - 15) == 1 && *(uint8_t *)(v3 - 14) == 1) {
            self->vt->vf88__purecall(self, 3, v11);
            v13 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)(*(uint64_u *)(v3 - 40) + (uint64_t)*(uint32_u *)v10 * 40)));
            self->vt->vf91(self, v13->f0x18_64, v13->f0x20_64);
        }
    }
    local_71 = v5;
    if (v5 == 0) {
        *(uint64_u *)&local_68[16] = 0;
        v8 = NULL;
    } else {
        self->f0x214_8 = self->f0x214_8 & 0x7f;
        v14 = (void *)sub_144582ca0(((void *)(self->f0x1a8_64)), self->f0x1b0_64);
        v15 = v14 == NULL;
        if (!v15) {
            VCALL(v14, 1)(v14);
        }
        v16 = v_fsub32x4((uint128_t)self->f0x1198_64, (uint128_t)self->f0x1190_64);
        v17 = v_ftosi_rtz32x4(v16);
        *(uint64_u *)local_68 = v17 | (v_ftosi_rtz32x4(v_fsub32x4(v16, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v17, 31));
        v8 = (void *)self->vt->vf2__purecall(self, local_68, 0, 9);
        *(ptr_u *)&local_68[16] = v14;
        if (v8 != NULL) {
            local_44 = 0;
            self->vt->vf4(self, v8, 41 - (uint32_t)v15, ((char *)((void *)self)) + 4496, &local_44);
        }
    }
    v18 = *(uint32_u *)v10;
    v19 = (void *)(v3 - 32);
    v20 = *(uint64_u *)v19;
    v21 = (void *)(v3 - 40);
    v22 = v18 + 1;
    *(uint64_u *)&local_68[24] = v18;
    if (v20 > v22) {
        v23 = *(ptr_u *)v21;
        local_70 = (uint64_t)v21;
        v24 = (uint64_t)v23 + v20 * 40 - 32;
        v25 = v21;
        v26 = v20 - v22;
        for (;;) {
            v27 = *(ptr_u *)v24;
            *(uint64_u *)&local_68[8] = v24;
            if (v27 != NULL) {
                VCALL(v27, 2)(v27, v25);
                v24 = *(uint64_u *)&local_68[8];
            }
            v28 = ((struct class_146568df0 *)(*(ptr_u *)(v24 - 8)));
            if (v28 != NULL) {
                sub_14503e5c0(v28);
            }
            v25 = (void *)local_70;
            v24 = *(uint64_u *)&local_68[8] - 40;
            if (v26 == 1) break;
            v26 = v26 - 1;
        }
        v29 = *(uint64_u *)(v3 - 24);
        v30 = *(uint64_u *)v21;
        if (((v29 >= v22) | (v29 >> 1 <= v22)) != 0) {
            v21 = v25;
            goto L_b22;
        }
        v31 = (uint64_t)v22 + 7;
    } else {
        v30 = *(uint64_u *)v21;
        if (*(uint64_u *)(v3 - 24) >= v22) goto L_b22;
        local_70 = (uint64_t)v21;
        v31 = (v22 >> 2) + (uint64_t)v22 + 7;
        v25 = v21;
    }
    v32 = v31 & 0xfffffffffffffff8;
    v33 = (v32 << 3) + (v32 << 5);
    if (v30 != 0) {
        v34 = *(ptr_u *)&g_14abcc310;
        v30 = VCALL(v34, 11)(v34, v30, v33);
    } else {
        v35 = *(ptr_u *)&g_14abcc310;
        *(uint32_u *)local_68 = 2;
        v30 = VCALL(v35, 14)(v35, v25, v33, local_68);
    }
    v36 = (void *)local_70;
    *(uint64_u *)v21 = v30;
    *(uint64_u *)(v3 - 24) = v32;
    v21 = v36;
L_b22:
    *(uint64_u *)v19 = v22;
    if (v20 < v22) {
        v37 = (void *)(v30 + v20 * 40);
        v38 = v22 - v20;
        do {
            if (v37 != NULL) {
                *(uint128_u *)v37 = 0;
                *(uint128_u *)(((char *)(v37)) + 20) = 0;
            }
            v37 = ((char *)(v37)) + 40;
            v38 = v38 - 1;
        } while (v38 != 0);
        v30 = *(uint64_u *)v21;
    }
    v39 = (void *)(v30 + (uint64_t)*(uint32_u *)v10 * 40);
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v40 = ((struct class_146568df0 *)(*(ptr_u *)v39));
    v41 = local_71;
    if (v40 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v40,   &v30);
    }
    *(ptr_u *)v39 = a2;
    *(uint8_t *)(((char *)(v39)) + 16) = (uint8_t)(v12 >> 5);
    *(uint128_u *)(((char *)(v39)) + 20) = v_ftosi_rtz32x4(*(uint128_u *)&self->f0x1190_64);
    if (v8 != NULL) {
        v30 = VCALL(v8, 1)(v8);
    }
    v42 = ((char *)(v39)) + 8;
    v43 = *(ptr_u *)v42;
    if (v43 != NULL) {
        v30 = VCALL(v43, 2)(v43);
    }
    *(ptr_u *)v42 = v8;
    v44 = v12 == 0;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    self->f0x5c_32 = self->f0x5c_32 | 0x40;
    if (((*(uint32_u *)&local_68[24] != 0) | v44 | v41) != 0) {
        v1 = (v30 & 0xffffffffffffff00) | v44;
    } else {
        self->vt->vf88__purecall(self, (uint64_t)((uint32_t)*(uint8_t *)(v3 - 15) ^ 1) * 5 + 2, 0);
        v1 = self->vt->vf91(self, a2->f0x18_64, a2->f0x20_64);
    }
    v45 = *(ptr_u *)&local_68[16];
    if (*(uint8_t *)(v3 - 15) != 1) {
        if (*(uint8_t *)(v3 - 13) == 1) {
            v1 = self->vt->vf88__purecall(self, 7, 0);
            if (*(uint8_t *)&g_149e300b6 == 0) {
                *(uint8_t *)&g_149e300b6 = *(uint32_u *)v10 > 1;
            }
        }
    } else if (*(uint8_t *)(v3 - 14) != 1) {
        v1 = self->vt->vf88__purecall(self, 2, 1);
        if (*(uint8_t *)&g_149e300b5 == 0) {
            *(uint8_t *)&g_149e300b5 = *(uint32_u *)v10 > 1;
        }
    } else {
        v1 = self->vt->vf88__purecall(self, (uint64_t)(v41 ^ 1) * 3 + 1, *(uint32_u *)v10 - 1);
    }
    self->f0x27c_32 = self->f0x27c_32 + 1;
    if (v45 != NULL) {
        v1 = VCALL(v45, 2)(v45);
    }
L_b41:
    if (v8 != NULL) {
        v1 = VCALL(v8, 2)(v8);
    }
    return v1;
}
