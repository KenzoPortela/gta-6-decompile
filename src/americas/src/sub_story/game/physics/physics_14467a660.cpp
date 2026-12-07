#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467a660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

uint64_t class_14665f830::vf72(struct s_1400016d0_33 *a2, struct s_1400189b0_35 *a3)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v5, v7, v9;
    int32_t v4;
    void *v6;
    uint8_t local_34[4];

    v1 = this->f0xd0_32;
    v2 = sub_1408b2890(v1);
    v3 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if (((this->f0xc0_8 >> 2) & ((v1 & 0xfe000000) == 0x8000000)) != 0) {
        return v3;
    }
    v4 = this->f0x68_32;
    if (v4 < 1) {
        v3 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (v5 >= this->f0x68_32) {
                v3 = 0;
            } else {
                v6 = *(ptr_u *)(((char *)((void *)this)) + (v5 << 3) + 32);
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v3 = VCALL(v6, 72)(v6);
                }
            }
            if ((uint8_t)v3 != 0) break;
            v5 = v5 + 1;
            if (v5 >= (uint64_t)v4) break;
        }
    }
    if (a3 == NULL || (uint8_t)v3 != 0) {
        return v3;
    }
    if ((this->f0xc0_8 & 4) == 0 || this->f0xd0_32 > 0x1ffffff) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0 || this->f0x250_64 != 0) {
        v7 = sub_14118d7c0(a2, a3, local_34);
        v3 = (v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 == 3);
    } else {
        v8 = (uint32_t)sub_1411884c0(this, a2);
        if (v8 > 91) {
            v3 = 0;
        } else {
            v9 = (uint64_t)v8 - 24;
            v3 = (v9 & 0xffffffffffffff00) | (uint8_t)(v9 < 67);
        }
    }
    return v3;
}
