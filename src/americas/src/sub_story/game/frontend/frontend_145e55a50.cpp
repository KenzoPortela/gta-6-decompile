#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e55a50.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a3280.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

uint64_t class_14662f2f0::vf31()
{
    uint32_t v1, v3;
    struct s_145e55a50_33 *v2;
    uint64_t v4;
    uint8_t v5;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_145e55a50_33 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        this->f0xcb_16 = 0;
        v3 = *(uint32_u *)(g_149e2fac8 + ((uint64_t)*(uint8_t *)&g_149e2fad4 << 2));
        v4 = (uint64_t)&g_149e2fa60;
    } else {
        v5 = v2->f0x10_8 & 1;
        this->f0xcc_8 = v5;
        this->f0xcb_8 = v5;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v3 = 0;
            v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v5;
        } else {
            v3 = *(uint32_u *)(g_149e2fac8 + ((uint64_t)*(uint8_t *)&g_149e2fad4 << 2));
            v4 = (uint64_t)&g_149e2fa60;
        }
    }
    this->f0xec_32 = v3;
    this->f0xdc_8 = 1;
    return v4;
}
