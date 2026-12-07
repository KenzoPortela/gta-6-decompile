#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143652ca0.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135680.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143652ca0(struct s_143652ca0_0 *a1, struct s_143652ca0_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;
    struct s_143652ca0_32 *v5, *v6;
    uint8_t local_7708[30448];

    __chkstk();
    a1->f0x38_32 = a2->f0x0_32;
    v1 = a2->f0x8_64;
    a1->f0x28_64 = v1;
    v2 = (void *)a2->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x1cf66632, v1)   != 0 ? (uint64_t)v2 : 0;
        v1 = a1->f0x28_64;
    }
    a1->f0x40_64 = v3;
    v4 = (void *)a1 + 16;
    sub_141135680(*(uint64_u *)a1->f0x18_64, a1->f0x8_64 + 24, v1);
    sub_144ecfad0(local_7708, v4);
    v5 = (struct s_143652ca0_32 *)a1->f0x48_64;
    if (v5 != NULL) {
        v5->f0xa9_8 = 1;
        VCALL(v5, 5)(v5, a2);
        v6 = (struct s_143652ca0_32 *)a1->f0x48_64;
        VCALL(v6, 33)(v6);
    }
    sub_144ecfa30(local_7708);
    return;
}
