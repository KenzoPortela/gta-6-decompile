#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c4180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

int32_t class_14631fb70::vf1(struct s_140014c20_0 *a2)
{
    uint32_t v1;
    int32_t v2, v4, v6;
    uint64_t v3, v5, v7;

    if (*(uint64_u *)&g_147c30998 == (uint64_t)a2) {
        v1 = 0;
    } else {
        v2 = this->f0x14_32;
        if (__builtin_expect(!!(v2 > -1), 0)) {
            v3 = sub_140300f70(a2, (uint32_t)v2);
        } else {
            v3 = sub_140300ee0(a2, this->f0x8_32);
        }
        v4 = this->f0x18_32;
        if (v4 < 0) {
            v5 = sub_140300ee0(a2, this->f0xc_32);
        } else {
            v5 = sub_140300f70(a2, (uint32_t)v4);
        }
        v6 = this->f0x1c_32;
        if (__builtin_expect(!!(v6 > -1), 0)) {
            v7 = sub_140300f70(a2, (uint32_t)v6);
        } else {
            v7 = sub_140300ee0(a2, this->f0x10_32);
        }
        v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v5 & (uint8_t)v7);
    }
    return v1;
}
