#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144417db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/animation/animation_144417d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_14660b1b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v8, v10;
    uint32_t v3, v5, v6, v9, v12;
    int32_t v7;
    struct s_144417db0_32 *v11;
    uint8_t local_20c8[72];
    uint32_t local_2080;
    uint8_t local_207c[20];
    uint8_t local_2068[16];
    uint128_t local_2058;
    uint8_t local_2048[8200];

    __chkstk();
    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    v3 = this->f0x18_32;
    *(uint64_u *)&local_207c[12] = v2;
    *(uint64_u *)&local_207c[4] = ((uint64_u)(sub_144e6ea00(a2, v3)));
    if (v1 == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    local_2058 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_2058, local_2068);
    local_2080 = 16;
    *(uint32_u *)local_207c = 592;
    if (this->f0x29_8 != 0 || this->f0x28_8 == 1) {
        *(uint32_u *)local_207c = 848;
        local_2080 = 272;
        v5 = 852;
        v6 = 276;
    } else {
        v5 = 596;
        v6 = 20;
    }
    if (this->f0x2b_8 == 1) {
        *(uint32_u *)local_207c = v5;
        local_2080 = v6;
    }
    v7 = (uint32_t)sub_1453e2820(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_2068, this->f0x1c_32, ((uint64_t)(local_2048)), this->f0x20_32, ((uint64_t)(local_207c)), ((uint64_t)(&local_2080)), 0);
    if (v7 < 1 || *(uint64_u *)&local_207c[4] == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v8 = 1;
    v9 = 0;
    v4 = (rbp & 0xffffffffffffff00) | 1;
    for (;;) {
        v10 = *(uint64_u *)(*(uint64_u *)(local_20c8 + (v8 << 3) + 120) - 32) & 0xfffffffffffffff0;
        if (v1 == v10 || *(uint64_u *)&local_207c[12] == v10) goto continue_b20;
        v11 = (struct s_144417db0_32 *)sub_144ef6380(*(uint32_u *)(v10 + 156));
        if (v11 == NULL) goto continue_b20;
        if (this->f0x2a_8 == 1) {
            if ((uint8_t)sub_141112250(v11->f0x8_64, ((struct class_1463b81e0 *)(v11->f0x40_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_207c[4])), 0) == 0) goto continue_b20;
        }
        if (this->f0x28_8 == 1) {
            if ((uint8_t)sub_1401b1360((uint8_t)v11->f0x18_32, ((struct class_1463b81e0 *)(v11->f0x40_64)), ((void *)(*(uint64_u *)&local_207c[4]))) == 0) goto continue_b20;
        }
        if (this->f0x29_8 == 1) {
            if ((uint8_t)sub_1401b1330((uint8_t)v11->f0x18_32, ((struct class_1463b81e0 *)(v11->f0x40_64)), ((void *)(*(uint64_u *)&local_207c[4]))) == 0) goto continue_b20;
        }
        v12 = v9 + 1;
        if (v12 == this->f0x24_32) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v9 = v12;
    continue_b20:
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v8 < (uint32_t)v7);
        if (v8 != (uint32_t)v7) {
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
