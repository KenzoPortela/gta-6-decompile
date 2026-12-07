#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b91d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_145148900.h"

void class_1465b7d20::sub_1420b91d0(struct s_1400016d0_33 *a2)
{
    uint8_t v1, v2, v12, v15;
    int32_t v3, v4, v11;
    uint32_t v5, v9, v13;
    uint64_t v6, v8, v14, v16;
    void *v7;
    int8_t v10;

    v1 = this->f0x131_8;
    v2 = v1 & 0xfe;
    this->f0x131_8 = v2;
    if (sub_145148900(a2->f0x9c_32) != 0) {
        if ((int32_t)this->f0x98_32 <= -1) {
            this->f0x131_8 = v2 | (this->f0x118_32 == 0);
        }
        v3 = this->f0xb8_32;
        if (v3 < 0) {
            v4 = this->f0x88_32;
            if (v4 < 0) {
                v5 = this->f0xa8_32;
                v6 = 172;
                v7 = ((char *)((void *)this)) + 160;
            } else {
                v5 = v4;
                v6 = 140;
                v7 = ((char *)((void *)this)) + 128;
            }
        } else {
            v5 = v3;
            v6 = 188;
            v7 = ((char *)((void *)this)) + 176;
        }
        this->f0x98_32 = v5;
        this->f0x9c_32 = *(uint32_u *)(((char *)((void *)this)) + v6);
        this->f0x90_64 = *(uint64_u *)v7;
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v8);
        v9 = (uint32_t)v8 - this->f0x11c_32;
        v10 = this->f0x131_8;
        if (v10 < 0) {
            v11 = this->f0x110_32 - v9;
            this->f0x110_32 = v11;
            if (v11 <= 0) {
                this->f0x131_8 = v10 & 0x7f;
            }
        } else {
            v12 = this->f0x132_8;
            if ((v12 & 1) == 0) {
                v13 = v9 + this->f0x118_32;
                this->f0x118_32 = v13;
                v14 = sub_144dd7540(a2->f0x9c_32);
                if (v14 != 0) {
                    v15 = (v12 & 0xfd) | (uint8_t)((*(uint8_t *)(v14 + 1356) & 0x20) == 0 ? (uint32_t)(v12 & 2) : 2);
                    this->f0x132_8 = v15;
                    if ((*(uint8_t *)(v14 + 1362) & 0x10) != 0) {
                        this->f0x110_32 = v13;
                        this->f0x131_8 = v10 | 0x80;
                        this->f0x132_8 = v15 | 1;
                    }
                }
            }
        }
    } else {
        this->f0x98_64 = 0xffffffff;
        this->f0x90_64 = 0;
        this->f0x110_32 = 0;
        this->f0x118_32 = 0;
        this->f0x131_8 = v1 & 0x7e;
        this->f0x132_8 = this->f0x132_8 & 0xfc;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v16);
    this->f0x11c_32 = v16;
    return;
}
