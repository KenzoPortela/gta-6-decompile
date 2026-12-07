#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045f550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/physics/physics_1454a3470.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14045f550(struct s_14045f560_0 *a1)
{
    return sub_14045f560(a1);
}

int32_t sub_14045f560(struct s_14045f560_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v4;
    uint32_t v2;
    struct s_14045f560_32 *v3;
    struct s_14045f560_33 *v5;
    uint8_t local_a8[112];
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x30_8;
    if ((v1 & 0xfe) == 2) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        local_28 = 0;
        if (v1 == 4) {
            v3 = (struct s_14045f560_32 *)a1->f0x20_64;
            v2 = (rdi & 0xffffffffffffff00) | 2;
            v4 = v3->f0x84_8;
            if ((((v4 & 0x27) != 34) & ((v4 & 7) != 1)) != 0) {
                return v2;
            }
            v5 = (struct s_14045f560_33 *)sub_144e4c850(v3->f0x58_32, v4);
            if (v5 == NULL || v5->f0x10_64 == 0 || (a1->f0xb4_32 & 0x3e) == 6) {
                return v2;
            }
        }
        __chkstk();
        *(ptr_u *)&local_38[8] = local_a8;
        *(uint64_u *)local_38 = 1;
        v2 = (uint8_t)((*(uint32_u *)(sub_1454a3470(a1, &local_28, local_38, 0) + 4) == 0) + 1);
    }
    return v2;
}
