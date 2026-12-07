#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9cd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_142d9cd10(struct s_142d9cd10_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v3;
    struct s_142d9cd10_32 *v4;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        if (v2 <= v3) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v3 << 3));
        }
        if ((v4->f0xfc_8 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v4) == 0) goto continue_b7;
        }
        v3 = (uint32_t)sub_1414d4420(a1, v3, 0, 1);
        v2 = a1->f0x1c_32;
    continue_b7:
        v5 = v3 + 1;
        v3 = v5;
    } while ((int32_t)v3 < (int32_t)v2);
    return;
}
