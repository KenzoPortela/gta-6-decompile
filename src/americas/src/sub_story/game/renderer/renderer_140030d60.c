#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400310f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"

void sub_140030d60(struct s_140030d60_0 *a1, struct s_140030d60_1 *a2)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3;
    struct s_140030e90_2 *v4;
    struct s_140030d60_32 *v5;
    uint128_t local_68;
    uint8_t local_58[64];

    if ((uint8_t)sub_144e2caf0(a1) == 0) {
        return;
    }
    v1 = a2->f0x10_32;
    local_68 = *(uint128_t *)a2;
    if ((uint8_t)sub_144edcf50(&local_68, v1) == 0) {
        return;
    }
    if (a1->f0x105_8 == 1) {
        v2 = a1->f0x100_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (struct s_140030e90_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
            }
        }
    } else {
        v4 = NULL;
    }
    sub_140030e40(local_58, a2, v4);
    sub_1400310f0((void *)a1 + 272, local_58);
    a1->f0x169_8 = a1->f0x168_8;
    return;
}
