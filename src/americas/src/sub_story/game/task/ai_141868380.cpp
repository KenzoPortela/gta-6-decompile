#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141868380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140327df0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/task/ai_141868520.h"
#include "americas/src/sub_story/game/peds/peds_1434e54c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_146412c90::vf31()
{
    struct s_141868380_32 *v1;
    uint64_t v2, v12;
    void *v3, *v4, *v6, *v9, *v11;
    uint128_t v5, v7;
    uint32_t v8, v10;

    if ((uint8_t)sub_140327df0((uint8_t)this->f0x708_16) != 0) {
        sub_1405bfc90(this);
    }
    v1 = (struct s_141868380_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_1450bd950(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = (void *)(v2 + 4016);
        *(uint128_t *)v3 = 0;
        *(uint128_t *)(v2 + 4000) = *(uint128_t *)v3;
        v4 = (void *)(v2 + 4144);
        *(uint128_t *)v4 = 0;
        v5 = *(uint128_t *)v4;
        *(uint128_t *)(v2 + 4128) = v5;
        *(uint128_t *)(v2 + 4112) = v5;
        v6 = (void *)(v2 + 4224);
        *(uint128_t *)v6 = 0;
        v7 = *(uint128_t *)v6;
        *(uint128_t *)(v2 + 4208) = v7;
        *(uint128_t *)(v2 + 4192) = v7;
        v1 = (struct s_141868380_32 *)this->f0x10_64;
        if (v1 == NULL) {
            return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0xf2cec40b)));
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (void *)sub_14526f780(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        if (this->f0x750_32 != 0) {
            v11 = ((char *)((void *)this)) + 1856;
            sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(v9))), ((struct s_140003340_34 *)(v11)));
        }
        sub_1418684b0(((struct s_1418684b0_0 *)(((char *)(v9)) + 6304)));
        v10 = v1->f0x9c_32;
    }
    v12 = ((uint64_t)(sub_144d9f7c0(v10)));
    if (v12 == 0) {
        return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0xf2cec40b)));
    }
    sub_140ac7530(((struct s_140030170_0 *)(v12 + 8144)), ((uint64_t)(sub_1434e54c0)), this);
    return ((uint64_t)(sub_1412f71d0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0xf2cec40b)));
}

void sub_1418684b0(struct s_1418684b0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1418684b0_32 *v2;
    void *v5;

    v1 = a1->f0x98_32;
    if (v1 == 0x1ffff) {
        a1->f0x171_8 = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_141868520(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            }
        }
    }
    a1->f0x171_8 = 0;
    return;
}
