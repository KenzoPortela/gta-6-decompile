#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410337e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_1466315c0::vf52(struct s_1410337e0_1 *a2)
{
    struct class_1466315c0 *self = this;
    uint64_t v1, v3, v7, v20, v23, v25, v29, v30, v31, v32, v33, v34, v39;
    void *v2, *v6, *v8, *v9, *v10, *v14, *v19, *v21, *v24, *v26, *v27, *v37, *v38, *v40, *v43, *v44, *v46;
    uint32_t v4, v11, v12, v18, v22;
    int8_t v5, v42, v45;
    struct s_1410337e0_32 *v13;
    bool v15;
    uint128_t v16, v17;
    struct s_14503e5c0_0 *v28;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct s_14503e5c0_0 *v41;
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
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf89__purecall)(self)   == 0) {
        *(uint8_t *)(v3 - 16) = 0;
        v1 = self->vt->vf21(self);
        if (__builtin_expect(!!(v1 == 0), 0)) {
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
    v23 = v20 - v22;
    if (__builtin_expect(!!(v20 > v22), 0)) {
        v24 = *(ptr_u *)v21;
        local_70 = (uint64_t)v21;
        v25 = (uint64_t)v24 + v20 * 40 - 32;
        v26 = v21;
        for (;;) {
            v27 = *(ptr_u *)v25;
            *(uint64_u *)&local_68[8] = v25;
            if (__builtin_expect(!!(v27 != NULL), 0)) {
                VCALL(v27, 2)(v27, v26);
                v25 = *(uint64_u *)&local_68[8];
            }
            v28 = ((struct class_146568df0 *)(*(ptr_u *)(v25 - 8)));
            if (__builtin_expect(!!(v28 != NULL), 1)) {
                sub_14503e5c0(v28);
            }
            v26 = (void *)local_70;
            v25 = *(uint64_u *)&local_68[8] - 40;
            v29 = v23 - 1;
            if (v23 == 1) break;
            v23 = v29;
        }
        v30 = *(uint64_u *)(v3 - 24);
        v31 = *(uint64_u *)v21;
        if (((v30 >= v22) | (v30 >> 1 <= v22)) != 0) {
            v21 = v26;
            goto L_b22;
        }
        v32 = (uint64_t)v22 + 7;
    } else {
        v31 = *(uint64_u *)v21;
        if (*(uint64_u *)(v3 - 24) >= v22) goto L_b22;
        local_70 = (uint64_t)v21;
        v32 = (v22 >> 2) + (uint64_t)v22 + 7;
        v26 = v21;
    }
    v33 = v32 & 0xfffffffffffffff8;
    v34 = (v33 << 3) + (v33 << 5);
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v31 = v35->vt->vf11__purecall(v35, v31, v34);
    } else {
        v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_68 = 2;
        v31 = v36->vt->vf14__purecall(v36, v26, v34, local_68);
    }
    v37 = (void *)local_70;
    *(uint64_u *)v21 = v31;
    *(uint64_u *)(v3 - 24) = v33;
    v21 = v37;
L_b22:
    *(uint64_u *)v19 = v22;
    if (__builtin_expect(!!(v20 < v22), 0)) {
        v38 = (void *)(v31 + v20 * 40);
        v39 = v22 - v20;
        do {
            if (v38 != NULL) {
                *(uint128_u *)v38 = 0;
                *(uint128_u *)(((char *)(v38)) + 20) = 0;
            }
            v38 = ((char *)(v38)) + 40;
            v39 = v39 - 1;
        } while (v39 != 0);
        v31 = *(uint64_u *)v21;
    }
    v40 = (void *)(v31 + (uint64_t)*(uint32_u *)v10 * 40);
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v41 = ((struct class_146568df0 *)(*(ptr_u *)v40));
    v42 = local_71;
    if (v41 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v41,   &v31);
    }
    *(ptr_u *)v40 = a2;
    *(uint8_t *)(((char *)(v40)) + 16) = (uint8_t)(v12 >> 5);
    *(uint128_u *)(((char *)(v40)) + 20) = v_ftosi_rtz32x4(*(uint128_u *)&self->f0x1190_64);
    if (v8 != NULL) {
        v31 = VCALL(v8, 1)(v8);
    }
    v43 = ((char *)(v40)) + 8;
    v44 = *(ptr_u *)v43;
    if (v44 != NULL) {
        v31 = VCALL(v44, 2)(v44);
    }
    *(ptr_u *)v43 = v8;
    v45 = v12 == 0;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    self->f0x5c_32 = self->f0x5c_32 | 0x40;
    if (((*(uint32_u *)&local_68[24] != 0) | v45 | v42) != 0) {
        v1 = (v31 & 0xffffffffffffff00) | v45;
    } else {
        self->vt->vf88__purecall(self, (uint64_t)((uint32_t)*(uint8_t *)(v3 - 15) ^ 1) * 5 + 2, 0);
        v1 = self->vt->vf91(self, a2->f0x18_64, a2->f0x20_64);
    }
    v46 = *(ptr_u *)&local_68[16];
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
        v1 = self->vt->vf88__purecall(self, (uint64_t)(v42 ^ 1) * 3 + 1, *(uint32_u *)v10 - 1);
    }
    self->f0x27c_32 = self->f0x27c_32 + 1;
    if (v46 != NULL) {
        v1 = VCALL(v46, 2)(v46);
    }
L_b41:
    if (v8 != NULL) {
        v1 = VCALL(v8, 2)(v8);
    }
    return v1;
}
