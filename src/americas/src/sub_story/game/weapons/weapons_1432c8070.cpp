#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8070.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/control/control_141ac68e0.h"

int8_t class_1463e45f0::vf4()
{
    struct s_1432c8070_32 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1432c8070_33 *v4;
    float v5, v9, v10;
    uint64_t v6, v7;
    void *v8;

    v1 = (struct s_1432c8070_32 *)this->f0x10_64;
    v2 = v1->f0x1c_32;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        v3 = 1;
    } else {
        v4 = (struct s_1432c8070_33 *)v1->f0x20_64;
        v5 = v4->f0xc_f32;
        if (!(v5 > v4->f0x0_f32)) {
            v3 = 0;
        } else {
            v6 = 2 - (uint64_t)v2;
            v7 = 1;
            v8 = ((char *)((void *)v4)) + 24;
            v9 = v5;
            for (;;) {
                if (v6 + v7 == 1) {
                    v7 = v2;
                    break;
                }
                v10 = *(float_u *)v8;
                v7 = v7 + 1;
                if (!(v10 > v9)) break;
                v8 = ((char *)(v8)) + 12;
                v9 = v10;
            }
            v3 = v7 >= v2;
        }
    }
    return v3;
}
