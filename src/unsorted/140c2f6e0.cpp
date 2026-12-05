#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2f6e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1453896f0.h"

void class_1466315c0::vf54()
{
    void *v1, *v3, *v8, *v9, *v10;
    uint64_t v2, v6, v12, v13, v14;
    uint32_t v4, v5, v11;
    struct s_140c2f6e0_32 *v7;

    if ((uint8_t)sub_14538a1f0(this, 8) == 0) {
        return;
    }
    v1 = (void *)this->vt->vf35(this, 8);
    VCALL(v1, 1)(v1, 7, "virtual Scaleform::Render::HAL::PopMask");
    v2 = this->f0x1a8_64 + this->f0x1b0_64 * 832;
    v3 = (void *)(v2 - 44);
    if (*(uint32_u *)v3 == 0) {
        VCALL(v1, 2)(v1, 7); return;
    }
    if ((uint8_t)this->vt->vf89__purecall(this)   == 0) {
        VCALL(v1, 2)(v1, 7); return;
    }
    v4 = *(uint32_u *)v3;
    v5 = v4 - 1;
    *(uint32_u *)v3 = v5;
    v6 = *(uint64_u *)(v2 - 40) + (uint64_t)v5 * 40;
    v7 = ((struct s_14003d350_38 *)(*(ptr_u *)v6));
    if (v7->f0x30_8 == 1) {
        if (v4 == 1) {
            this->f0x214_8 = this->f0x214_8 & 0x7f;
        }
        if (*(uint64_u *)(v2 - 32) != 0) {
            v8 = (void *)(v6 + 8);
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                VCALL(v9, 5)(v9, 0, v7);
                v10 = *(ptr_u *)v8;
                if (v10 != NULL) {
                    VCALL(v10, 2)(v10);
                }
                *(uint64_u *)v8 = 0;
            }
        }
    }
    if (*(uint8_t *)(v2 - 15) != 1) {
        if (*(uint8_t *)(v2 - 13) == 1) {
            this->vt->vf88__purecall(this, 1, 0);
        }
    } else {
        v11 = *(uint32_u *)v3;
        v12 = (uint64_t)this->vt->vf88__purecall;
        if (v11 != 0) {
            v13 = 6;
            v14 = v11;
        } else {
            v13 = 1;
            v14 = 0;
        }
        ((fn_t)v12)(this, v13, v14);
    }
    VCALL(v1, 2)(v1, 7); return;
}
