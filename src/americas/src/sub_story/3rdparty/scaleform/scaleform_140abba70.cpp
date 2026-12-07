#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_146590010::vf90(uint64_t a2, uint64_t a3)
{
    struct class_146590010 *self = this;
    void *v1, *v2, *v4, *v5, *v10, *v15, *v18, *v22;
    uint64_t v3, v6, v7, v8, v11, v13, v16, v20;
    int32_t v9;
    uint32_t v12, v21;
    bool v14;
    struct s_145392750_1 *v17;
    uint128_t v19;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[64];

    v1 = (void *)(uint64_t)self->vt;
    *(uint64_u *)&local_98[32] = a2;
    v2 = (void *)((struct class_146590010_vtbl *)v1)->vf35(self);
    VCALL(v2, 1)(v2, 8, "HAL::drawMaskClearRectangles");
    v3 = self->f0x1b0_64 * 832;
    v4 = (void *)self->f0x1a8_64;
    *(ptr_u *)&local_98[40] = v2;
    v5 = ((char *)(v4)) + v3;
    if (*(uint8_t *)(((char *)(v5)) - 15) == 0 && *(uint8_t *)(((char *)(v5)) - 13) == 1) {
        v6 = self->f0x9b90_64;
        v7 = 0xc00000;
        v8 = (uint32_t)a3 < 24 ? (uint32_t)a3 : 24;
    } else {
        v6 = self->f0x9b90_64;
        *(uint32_u *)local_98 = 0x800000;
        v9 = self->f0x1228_32;
        v8 = (uint32_t)a3 < 24 ? (uint32_t)a3 : 24;
        if (v9 < 0) {
            v7 = 0x800008;
        } else {
            v10 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v9 << 3));
            if (v10 == NULL) {
                v7 = 0x800008;
            } else {
                VCALL(v10, 1)(v10, 2, 0, 1, local_98,   &v11);
                v12 = *(uint32_u *)local_98;
                v7 = (uint8_t)v11 != 0 ? v12 : v12 + 8;
            }
        }
    }
    VCALL(&self->f0x1250_64, 3)(((char *)((void *)self)) + 4688, v7, v6);
    if (self->f0x12b0_8 == 0) {
        self->f0x12b0_8 = 1;
        self->f0x12b4_32 = v8;
        *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
        self->f0x1286_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
    }
    self->vt->vf84(self, 0);
    if (a3 != 0) {
        *(uint64_u *)&local_98[24] = a3;
        *(ptr_u *)&local_98[56] = ((char *)((void *)self)) + 9584;
        v13 = 0;
        do {
            v14 = v13 != 0;
            if (v14 && self->f0x12b0_8 == 0) {
                self->f0x12b0_8 = 1;
                self->f0x12b4_32 = v8;
                *(v256_u *)(((char *)((void *)self)) + 4712) = v256(0, 0, 0, 0);
                self->f0x1286_64 = 0;
                *(v256_u *)(((char *)((void *)self)) + 4752) = v256(0, 0, 0, 0);
            }
            if ((uint32_t)v8 == 0) goto continue_b12;
            v15 = (void *)((v13 << 5) + *(uint64_u *)&local_98[32]);
            *(uint64_u *)&local_98[48] = (uint32_t)v8;
            v16 = 0;
            do {
                v17 = ((struct s_1406ff280_3 *)(*(ptr_u *)&local_98[56]));
                sub_145392750(((char *)((void *)self)) + 4688, v17, 22, v15, 8, 0, (uint32_t)v16);
                v18 = (void *)self->vt->vf23(self);
                local_a0 = 0;
                VCALL(v18, 7)(v18, &local_9c, &local_a0);
                v19 = v_sitof32x4(v_zext8to32x4(local_9c));
                *(uint128_t *)local_98 = v_fmul32x4(v_shuffle32x4(v19, v19, 2, 1, 4, 7), u128(0x3b8080813b808081, 0x3b8080813b808081));
                sub_145392750(((char *)((void *)self)) + 4688, v17, 8, local_98, 4, 0, 0);
                v16 = v16 + 1;
                v15 = ((char *)(v15)) + 32;
            } while (*(uint64_u *)&local_98[48] != v16);
        continue_b12:
            sub_1453924a0(((struct s_1406fedf0_0 *)(((char *)((void *)self)) + 4688)));
            ((fn_t)*(uint64_u *)((uint64_t)self->vt + ((uint64_t)v14 << 3) + 792))(self);
            self->vt->vf107__purecall(self, (uint32_t)(v8 << 1) * 3, (uint32_t)v8);
            v20 = *(uint64_u *)&local_98[24];
            v21 = (uint32_t)v20 - (uint32_t)v13;
            v8 = v21 > 23 ? 24 : v21;
            v13 = v13 + v8;
        } while (v13 < v20);
    }
    if (self->vt->vf26(self)   != 0) {
        sub_14538b810(((struct s_14538b810_0 *)(self->vt->vf26(self))), 1);
    }
    v22 = *(ptr_u *)&local_98[40];
    return VCALL(v22, 2)(v22, 8);
}
