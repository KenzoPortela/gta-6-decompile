#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/camera/camera_14416ca40.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/camera/camera_1456d0be0.h"

void class_1465b0660::vf15()
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6;
    void *v7;
    struct s_14419ba00_1 *v8, *v9;

    if ((uint8_t)sub_140006170(this->f0x44_32) == 0) {
        sub_1456d0be0(this); return;
    }
    if (this->f0x18_64 == 0) {
        sub_1456d0be0(this); return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    if (this->f0x44_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = (uint32_t)v1 - this->f0x50_32;
    v4 = 0;
    do {
        if ((uint8_t)sub_14416d380(((struct s_14416cac0_0 *)(this->f0x48_64 + v2))) == 0) {
            v5 = v3;
        } else {
            v6 = *(uint32_u *)(this->f0x48_64 + v2 + 76);
            v5 = v3 - v6;
            if (v3 <= v6) {
                v5 = v3;
                break;
            }
            v3 = v5;
        }
        v4 = v4 + 1;
        v2 = v2 + 144;
    } while (v4 < this->f0x44_32);
    if ((uint32_t)v4 == 0) {
        return;
    }
    v7 = ((char *)((void *)this)) + 64;
    if (this->f0x44_32 > (uint32_t)v4) {
        v8 = (struct s_14419ba00_1 *)this->f0x48_64;
        sub_14419b870(((struct s_1400095e0_32 *)(v7)), v8, ((char *)((void *)v8)) + (uint64_t)(uint32_t)v4 * 144);
        if ((uint8_t)sub_140006170(this->f0x44_32) == 0) {
            sub_1456d0be0(this); return;
        }
        sub_14419ba00(this, ((struct s_14416cac0_0 *)(this->f0x48_64)), v5); return;
    }
    if (this->f0x54_8 == 1) {
        if ((uint8_t)sub_1441682e0(((struct s_14014ca00_0 *)(this))) != 0) {
            return;
        }
    }
    v9 = (struct s_14419ba00_1 *)this->f0x48_64;
    sub_14419b870(((struct s_1400095e0_32 *)(v7)), v9, ((char *)((void *)v9)) + (uint64_t)(uint32_t)v4 * 144);
    sub_1456d0be0(this); return;
}
