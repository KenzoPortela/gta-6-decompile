#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3a570.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141c3a570(void *a1, struct s_141c3a570_1 *a2, void *a3)
{
    uint64_t v1, v2, v5;
    struct s_141c3a570_32 *v3;
    void *v4;

    *(uint32_u *)a1 = 0;
    if (a2->f0x0_64 == 0) {
        return;
    }
    v1 = a2->f0x10_64;
    v2 = a2->f0x8_64;
    if ((v1 & 0xff000000000000) != 0xb000000000000) {
        *(uint32_u *)a1 = *(uint32_u *)(a3 + v2 + 8);
        return;
    }
    v3 = (struct s_141c3a570_32 *)sub_14100b750(a3, v2, v1 >> 32);
    if (v3 != NULL) {
        if (__builtin_expect(!!((v3->f0x14_8 & 4) != 0), 0)) {
            v4 = (void *)v3->f0x28_64;
        } else {
            v4 = (void *)v3 + 40;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, v4,   &v5);
        *(uint32_u *)a1 = v5;
        if ((uint32_t)v5 != 0) {
            return;
        }
    }
    *(uint32_u *)a1 = *(uint32_u *)(a3 + v2 + 8);
    return;
}
