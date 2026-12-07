#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/system/system_1443c62e0.h"
#include "americas/src/sub_story/game/peds/peds_1455cc240.h"

void sub_140178310(struct s_140178310_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3;
    struct s_140178310_34 *v4;
    uint8_t local_69;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[64];

    v1 = a6;
    local_64 = a2;
    if (((v1 >> 8) & a1->f0x34_8) == 0) {
        return;
    }
    local_68 = 0xffffffff;
    v2 = a7;
    v3 = a5;
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    local_60 = (uint64_t)v4;
    if (v4 != NULL && (v4->f0x38_8 & 1) == 0) {
        local_68 = v4->f0x3c_32;
    }
    *(ptr_u *)local_58 = a1;
    *(ptr_u *)&local_58[8] = &local_60;
    *(uint64_u *)&local_58[16] = v3;
    *(ptr_u *)&local_58[24] = &local_68;
    *(ptr_u *)&local_58[32] = &a6;
    local_69 = (a2 & 3) == 1;
    *(ptr_u *)&local_58[40] = &local_69;
    *(ptr_u *)&local_58[48] = &local_64;
    *(uint64_u *)&local_58[56] = v2;
    v5 = (uint32_t)sub_1455cc240();
    if (v5 == -1) {
        if (a3 < a4) {
            v6 = a3;
            do {
                sub_1443c62e0(local_58, v6);
                v7 = v6 + 1;
                v6 = v7;
            } while ((uint32_t)a4 != v6);
        }
    } else {
        sub_1443c62e0(local_58, v5);
    }
    return;
}
