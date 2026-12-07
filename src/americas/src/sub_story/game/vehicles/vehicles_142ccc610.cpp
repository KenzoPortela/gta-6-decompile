#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc5a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_14634fd50::vf19(struct s_142ccc610_1 *a2)
{
    struct s_142ccc610_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v12;
    struct s_142ccc610_34 *v3;
    struct s_142ccc610_33 *v4;
    uint64_t v7;
    void *v8;
    struct s_142ccc610_36 *v11;
    uint8_t local_f8[85];
    uint8_t local_a0[102];

    v1 = (struct s_142ccc610_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142ccc610_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616))), 114);
    if (v7 == 0) {
        return v7;
    }
    v8 = ((char *)((void *)v1)) + 64;
    v7 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v8)))));
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
    *(uint128_t *)&local_f8[64] = *(uint128_t *)v8;
    *(uint64_u *)&local_f8[77] = v1->f0x4d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 88)));
    *(uint64_u *)&local_a0[24] = v1->f0x70_64;
    *(uint32_u *)&local_a0[56] = this->f0xc_32;
    *(uint32_u *)&local_a0[96] = 0;
    *(uint32_u *)&local_a0[88] = 1;
    *(uint32_u *)&local_a0[64] = this->f0x10_32;
    *(uint8_t *)&local_a0[101] = 1;
    v9 = this->f0x8_32;
    if (v9 == 0) {
        sub_140af9f80(((struct s_1402112f0_0 *)(sub_144f013e0(v3->f0x9c_32))));
        v10 = v3->f0x9c_32;
        v11 = (struct s_142ccc610_36 *)sub_1406568d0(v10);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            *(uint32_u *)&local_a0[40] = v11->f0x40_32;
            v12 = v10;
        }
    } else {
        *(uint32_u *)&local_a0[40] = v9;
        v12 = v3->f0x9c_32;
    }
    v7 = sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), v12);
    return v7;
}
