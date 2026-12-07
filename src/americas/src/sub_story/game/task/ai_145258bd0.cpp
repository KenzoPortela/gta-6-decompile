#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145258bd0.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_140410cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/vfx/vfx_140411760.h"
#include "americas/src/sub_story/game/vfx/vfx_140411ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404122f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140413030.h"
#include "americas/src/sub_story/game/vfx/vfx_1404135b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140413b30.h"
#include "americas/src/sub_story/game/vfx/vfx_140414090.h"
#include "americas/src/sub_story/game/vfx/vfx_140414700.h"
#include "americas/src/sub_story/game/vfx/vfx_140414ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_140416d30.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145258e30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_14638d530::vf1()
{
    uint64_t v1;

    v1 = sub_145258bf0(((struct s_140095710_0 *)(((char *)((void *)this)) + 48)));
    this->f0xc_32 = 2;
    return v1;
}

int32_t sub_145258bf0(struct s_145258bf0_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint32_t v1, v2;
    uint8_t local_2058[8192];
    uint8_t local_58[40];
    uint32_t local_1c;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    if (a1->f0x615_8 == 1) {
        if (__builtin_expect(!!(a1->f0x8_32 == 2), 0)) {
            __chkstk();
            *(uint16_u *)&local_58[38] = 0;
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[13] = 0;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[29] = 0;
            __chkstk();
            *(uint16_u *)&local_58[32] = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint8_t *)&local_58[20] = 0;
            *(ptr_u *)&local_58[8] = local_2058;
            *(uint16_u *)&local_58[18] = 1024;
            *(uint32_u *)local_58 = 1;
            a1->f0x10_64 = (uint64_t)local_58;
            a1->f0x8_32 = 1;
        }
    }
    v1 = (uint32_t)sub_145258cd0(a1);
    local_1c = v1;
    if (__builtin_expect(!!(a1->f0x615_8 == 1), 0)) {
        sub_140414ee0(a1, ((struct s_1400d0610_32 *)(a1->f0x0_64)), &local_1c);
        v2 = local_1c;
    } else {
        v2 = v1;
    }
    sub_145258d40(a1);
    return v2;
}

int32_t sub_145258cd0(struct s_145258cd0_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1->f0x0_64 + 30);
    if (__builtin_expect(!!(v1 > 12), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((int16_t (*)(FD_ANYARGS))sub_140411760)(a1, 24);
    case 1:
        return ((int16_t (*)(FD_ANYARGS))sub_1404135b0)(a1, 24);
    case 2:
        return ((int16_t (*)(FD_ANYARGS))sub_140413b30)(a1, 24);
    case 3:
        return ((int16_t (*)(FD_ANYARGS))sub_1404122f0)(a1, 24);
    case 4:
        return ((int16_t (*)(FD_ANYARGS))sub_140411ce0)(a1, 24);
    case 5:
        return ((int32_t (*)(FD_ANYARGS))sub_140414700)(a1, 24);
    case 6:
        return ((int16_t (*)(FD_ANYARGS))sub_140411110)(a1, 24);
    case 7:
        return ((int16_t (*)(FD_ANYARGS))sub_144456850)(a1, 24);
    case 8:
        return ((int16_t (*)(FD_ANYARGS))sub_140414090)(a1, 24);
    case 9:
        return ((int16_t (*)(FD_ANYARGS))sub_144456ea0)(a1, 24);
    case 10:
        return ((int16_t (*)(FD_ANYARGS))sub_140416d30)(a1, 24);
    case 11:
        return ((int16_t (*)(FD_ANYARGS))sub_1404128b0)(a1, 24);
    case 12:
        return ((int16_t (*)(FD_ANYARGS))sub_140413030)(a1, 24);
    default:
        __unreachable();
    }
}

void sub_145258d40(struct s_145258d40_0 *a1)
{
    uint32_t v1, v10;
    struct s_145258d40_34 *v2;
    struct s_145258d40_32 *v3;
    struct s_145258d40_33 *v4;
    uint16_t v5, v6, v7, v9;
    void *v8;
    uint64_t local_40;
    uint8_t local_34[4];

    if (a1->f0x610_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (__builtin_expect(!!(a1->f0x616_8 == 1), 0)) {
            v2 = (struct s_145258d40_34 *)sub_144febb80(a1);
            v3 = (struct s_145258d40_32 *)(v2->f0xc8_32 * v1 + v2->f0xc0_64);
        } else {
            v3 = (struct s_145258d40_32 *)a1->f0x0_64;
        }
        sub_145258e30(v3->f0x0_64, v3->f0x18_16, &local_40, local_34);
        v4 = (struct s_145258d40_33 *)v3->f0x10_64;
        if (v4 == NULL) goto continue_b10;
        v5 = v4->f0x1c_16;
        if (v5 != 0) {
            v6 = v3->f0x1a_16;
            if (a1->f0x614_8 != 1) {
                v7 = v5;
            } else {
                v8 = (void *)local_40;
                sub_140410cc0(v8, ((char *)(v8)) + ((uint32_t)v6 << 6), v6);
                v7 = v4->f0x1c_16;
            }
            v9 = (uint8_t)v6 + v4->f0x1e_16;
            v4->f0x1e_16 = v9;
            if (__builtin_expect(!!(v7 < v9), 0)) {
                v4->f0x1e_16 = (uint8_t)v7;
            }
        }
        v4->f0x20_32 = 4;
    continue_b10:
        v10 = v1 + 1;
        v1 = v10;
    } while (v1 < a1->f0x610_32);
    return;
}
