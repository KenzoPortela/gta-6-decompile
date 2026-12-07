#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142043aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145475f90.h"

int32_t class_1464ffe90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142043aa0_32 *v1, *v2, *v3;
    uint32_t v4, v6;
    struct s_142043aa0_33 *v5;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_142043aa0_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = (struct s_142043aa0_32 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v3 == NULL) {
            if (v1->f0x30_8 != 3) {
                v4 = 0x1ffff;
                goto L_b3;
            }
            v3 = v1;
        }
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    L_b3:
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        v2 = (struct s_142043aa0_32 *)sub_145475f90(this->f0x18_32, ((uint64_t)(local_38)), v4);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
