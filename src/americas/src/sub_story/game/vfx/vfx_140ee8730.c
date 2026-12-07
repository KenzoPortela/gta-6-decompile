#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee8730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140ee88b0.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cea70.h"

uint64_t sub_140ee8730(struct s_140ee8730_0 *a1)
{
    uint32_t v1;
    struct s_140ee8730_32 *v2;
    uint128_t v3;
    struct s_140ee8730_33 *v4;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140ee8730_32 *)sub_1450ed6c0(v1);
    *(uint64_u *)local_88 = v2->f0xa0_64;
    *(uint32_u *)&local_88[28] = 0;
    *(uint8_t *)&local_88[24] = (v2->f0x110_8 >> 2) & 1;
    *(uint8_t *)&local_88[27] = v2->f0x134_8;
    v3 = v2->f0x120_64;
    *(uint8_t *)&local_88[26] = (uint8_t)sub_1454cea70(v1);
    *(uint128_u *)&local_88[8] = v_shuffle32x4(v3, (uint128_t)v2->f0x128_64, 0, 1, 5, 4);
    *(uint8_t *)&local_88[25] = v2->f0x135_8;
    *(uint8_t *)&local_88[29] = v2->f0x136_8;
    *(uint8_t *)&local_88[30] = v2->f0x137_8;
    v4 = (struct s_140ee8730_33 *)a1->f0x38_64;
    if (v4 != NULL) {
        if ((v4->f0x1a_8 & 0x20) != 0) {
            *(uint8_t *)local_68 = 0;
            *(uint64_u *)&local_68[4] = 0x100000000;
            sub_1454357e0(v4, 0, local_68);
        }
    }
    sub_140ee88b0(a1, 0);
    if (v2->f0x118_8 == 0) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        if ((uint8_t)sub_144faa1d0(a1, local_68, 1) != 0) {
            VCALL(a1, 46)(a1, local_68, 1, 1, 0);
            VCALL(a1, 103)(a1, v4);
        }
    }
    return sub_14102e0c0(v4, local_88);
}
