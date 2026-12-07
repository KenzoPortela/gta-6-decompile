#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145098110.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"

int8_t sub_145098110(struct s_145098110_0 *a1, struct s_145098110_1 *a2)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a2->f0xcf_8;
    v2 = v1;
    if (__builtin_expect(!!((a2->f0xd0_8 & v1) == 1), 0)) {
        v3 = a1->f0x28_32;
        v4 = a2->f0xc4_32;
        if (__builtin_expect(!!(v3 == v4), 0)) {
            v5 = a1->f0x2c_32;
            v6 = a2->f0xc8_32;
            if (v5 != v6) {
                v7 = v6;
            } else {
                v2 = 1;
                if (a1->f0x34_8 == a2->f0xcc_8) {
                    return v2;
                }
                v7 = v5;
            }
        } else {
            v7 = a2->f0xc8_32;
        }
        if (v3 == v7 && a1->f0x2c_32 == v4) {
            v2 = 1;
            if (a1->f0x34_8 == a2->f0xcd_8) {
                return v2;
            }
        }
    } else if ((v1 & 1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0xd1_8 != 1), 1)) {
        return 0;
    }
    v8 = a1->f0x28_32;
    v9 = a2->f0xc0_32;
    if (v8 == v9) {
        v10 = a1->f0x2c_32;
        v11 = a2->f0xc4_32;
        if (v10 != v11) {
            v12 = v11;
        } else {
            v2 = 1;
            if (a1->f0x34_8 == a2->f0xce_8) {
                return v2;
            }
            v12 = v10;
        }
    } else {
        v12 = a2->f0xc4_32;
    }
    if (v8 != v12 || a1->f0x2c_32 != v9) {
        return 0;
    }
    if (a1->f0x34_8 == a2->f0xcc_8) {
        return 1;
    }
    return 0;
}
