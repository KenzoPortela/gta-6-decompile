#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14203fde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14203fde0(struct class_1464a6520 *a1, struct s_14203fde0_1 *a2)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3;
    struct s_14203fde0_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    a2->f0x0_64 = v3;
    sub_144fa06a0((void *)a1 + 48, local_28);
    *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)local_28;
    a2->f0x2c_32 = a1->f0x24_32;
    sub_140019da0(a1->f0x444_32, local_28);
    v7 = *(uint32_u *)local_28;
    a2->f0x28_32 = v7;
    return v7;
}
