#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc430.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"

void sub_14518ab40(struct s_14518ab40_0 *a1)
{
    uint32_t v1, v2, v7;
    struct s_14518ab40_33 *v3;
    uint16_t v4;
    struct s_14518ab40_0 *v5, *v6, *v8;

    v1 = a1->f0xb8_32;
    if (__builtin_expect(!!((v1 >> 21) & 1), 1)) {
        v2 = v1;
        a1->f0xb8_32 = v2 & 0xffbfffff;
        return;
    }
    v3 = *(ptr_u *)(a1->f0x20_64 + 16);
    if (__builtin_expect(!!((v3->f0x52d2_8 & 8) != 0), 1)) {
        v2 = v1;
        a1->f0xb8_32 = v2 & 0xffbfffff;
        return;
    }
    v4 = a1->f0x6a_16;
    if (((uint8_t)v4 & 0x10) != 0 || (v4 >> 12) & 1 || (int32_t)a1->f0x2c_32 < -1) {
        return;
    }
    if ((uint8_t)sub_14518ab10(a1) == 0) {
        return;
    }
    v5 = a1;
    for (;;) {
        v5 = (struct s_14518ab40_0 *)v5->f0x90_64;
        if (v5 != NULL) goto continue_14518abae;
        v6 = (struct s_14518ab40_0 *)v3->f0x52c0_64;
        a1->f0xa0_64 = (uint64_t)v6;
        a1->f0xa8_64 = 0;
        if (v6 != NULL) {
            v6->f0xa8_64 = (uint64_t)a1;
        }
        v3->f0x52c0_64 = (uint64_t)a1;
        v7 = v1;
        break;
    continue_14518abae:
        if ((uint8_t)sub_1402bc430(v5->f0xb8_32, v3) != 0) {
            v8 = (struct s_14518ab40_0 *)v5->f0xa0_64;
            a1->f0xa0_64 = (uint64_t)v8;
            a1->f0xa8_64 = (uint64_t)v5;
            if (v8 != NULL) {
                v8->f0xa8_64 = (uint64_t)a1;
            }
            v5->f0xa0_64 = (uint64_t)a1;
            v7 = a1->f0xb8_32;
            break;
        }
    }
    v2 = (v3->f0x52d4_8 & 8) == 0 ? (v7 & 0xff1fffff) | 0x200000 : v7 | 0xa00000;
    a1->f0xb8_32 = v2 & 0xffbfffff;
    return;
}
