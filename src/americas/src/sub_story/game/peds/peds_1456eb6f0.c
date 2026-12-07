#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456eb6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/game/peds/peds_1424ca090.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_1456eb6f0(struct s_1456eb6f0_0 *a1, void *a2, float a3)
{
    struct s_1456eb6f0_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v7;
    void *v6;

    if ((a1->f0x131e_8 & 8) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 3952);
        return;
    }
    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 64) == 0) {
        ((void (*)(FD_ANYARGS))sub_144f7ac60)(a2, 64); return;
    }
    v1 = (struct s_1456eb6f0_32 *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (struct s_1456eb6f0_32 *)a1->f0x12d0_64;
    }
    v2 = v1->f0x9c_8;
    v3 = a1->f0x68_16;
    v4 = v3 < v2 ? v3 : v2;
    v5 = v4 - 1;
    if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = (void *)a1->f0x60_64;
        v7 = 0;
        do {
            if (*(float_u *)(v6 + (v7 << 3)) >= a3) {
                v5 = (uint32_t)v7;
                break;
            }
            v7 = v7 + 1;
        } while (v4 != v7);
    }
    if (__builtin_expect(!!((int32_t)v5 >= 0), 0)) {
        if ((int32_t)v5 < a1->f0xa8_16) {
            if ((int32_t)v5 < a1->f0xb8_16) {
                sub_1424ca090(a1, a2, v5); return;
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 3952);
    return;
}
