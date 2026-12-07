#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_1466315c0::vf53()
{
    uint64_t v1, v3, v4, v5, v7, v9, v10;
    void *v2, *v8;
    uint8_t v6;

    v1 = sub_14538a1f0(this, 72);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)this->vt->vf35(this, 72);
    v3 = this->f0x1b0_64;
    if (__builtin_expect(!!(v3 < 2), 0)) {
        this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
    } else {
        v4 = this->f0x1a8_64 + v3 * 832;
        if (*(uint64_u *)(v4 - 32) == 0) {
            v5 = *(uint64_u *)(v4 - 864);
            if (v5 == 0) {
                this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
            } else {
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v4 - 872) + v5 * 40 - 40) + 48);
                this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
                if (v6 == 1) {
                    this->vt->vf5(this, 32);
                    this->f0x214_8 = this->f0x214_8 | 0x80;
                    this->sub_14538c380(this->f0x204_32);
                    return VCALL(v2, 2)(v2, 6);
                }
            }
        } else {
            this->f0x5c_32 = this->f0x5c_32 & 0xffffffbf;
        }
    }
    v7 = this->f0x1a8_64 + this->f0x1b0_64 * 832;
    if (__builtin_expect(!!(*(uint8_t *)(v7 - 15) != 1), 0)) {
        if (*(uint8_t *)(v7 - 13) != 1) {
            this->sub_14538c380(this->f0x204_32);
            return VCALL(v2, 2)(v2, 6);
        }
        v8 = (void *)(uint64_t)this->vt;
        v9 = 8;
        v10 = 0;
    } else {
        v8 = (void *)(uint64_t)this->vt;
        v9 = 6;
        v10 = *(uint32_u *)(v7 - 44);
    }
    ((fn_t)*(uint64_u *)(((char *)(v8)) + 704))(this, v9, v10);
    this->sub_14538c380(this->f0x204_32);
    return VCALL(v2, 2)(v2, 6);
}
