#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f6e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_1466315c0::vf54()
{
    uint64_t v1, v3, v7, v13, v14, v15;
    void *v2, *v4, *v9, *v10, *v11;
    uint32_t v5, v6, v12;
    struct s_140c2f6e0_32 *v8;

    v1 = sub_14538a1f0(this, 8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)this->vt->vf35(this, 8);
    VCALL(v2, 1)(v2, 7, "virtual Scaleform::Render::HAL::PopMask");
    v3 = this->f0x1a8_64 + this->f0x1b0_64 * 832;
    v4 = (void *)(v3 - 44);
    if (__builtin_expect(!!(*(uint32_u *)v4 == 0), 1)) {
        return VCALL(v2, 2)(v2, 7);
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf89__purecall)(this)   == 0) {
        return VCALL(v2, 2)(v2, 7);
    }
    v5 = *(uint32_u *)v4;
    v6 = v5 - 1;
    *(uint32_u *)v4 = v6;
    v7 = *(uint64_u *)(v3 - 40) + (uint64_t)v6 * 40;
    v8 = ((struct s_14003d350_38 *)(*(ptr_u *)v7));
    if (v8->f0x30_8 == 1) {
        if (v5 == 1) {
            this->f0x214_8 = this->f0x214_8 & 0x7f;
        }
        if (*(uint64_u *)(v3 - 32) != 0) {
            v9 = (void *)(v7 + 8);
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                VCALL(v10, 5)(v10, 0, v8);
                v11 = *(ptr_u *)v9;
                if (v11 != NULL) {
                    VCALL(v11, 2)(v11);
                }
                *(uint64_u *)v9 = 0;
            }
        }
    }
    if (*(uint8_t *)(v3 - 15) != 1) {
        if (*(uint8_t *)(v3 - 13) == 1) {
            this->vt->vf88__purecall(this, 1, 0);
        }
    } else {
        v12 = *(uint32_u *)v4;
        v13 = (uint64_t)this->vt->vf88__purecall;
        if (v12 != 0) {
            v14 = 6;
            v15 = v12;
        } else {
            v14 = 1;
            v15 = 0;
        }
        ((fn_t)v13)(this, v14, v15);
    }
    return VCALL(v2, 2)(v2, 7);
}
