#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144851b50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/script/script_140198620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144851a50.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

int8_t sub_144851b50(struct s_144851b50_0 *a1)
{
    struct s_144851b50_32 *v1;
    int64_t v2;
    struct s_144851b50_33 *v3;

    if (a1->f0x30_8 != 4) {
        return 1;
    }
    v1 = *(ptr_u *)&g_149e575f0;
    if (((v1 != NULL) & ((a1->f0xc2_16 == 12) | (a1->f0xc0_16 == 12))) != 1) {
        return 1;
    }
    if ((int32_t)v1->f0x14_32 < 1) {
        return 1;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x18_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b7;
        sub_145052470(v1, a1, v3->f0x8_32);
        if (v3->f0x0_64 != 0) break;
        v1 = *(ptr_u *)&g_149e575f0;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < (int32_t)v1->f0x14_32);
    return 1;
}
