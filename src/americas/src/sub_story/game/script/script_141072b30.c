#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141072b30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t sub_141072b30(uint32_t a1, struct s_1431fd990_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = sub_141072b80(a1);
    v2 = sub_140e69890(a1);
    if ((uint8_t)v1 != 0 || (uint8_t)v2 != 0) {
        return sub_1431fd990(a3, a2);
    }
    return 0;
}

int8_t sub_141072b80(uint32_t a1)
{
    struct s_141072b80_32 *v1;
    uint8_t v2;

    v1 = (struct s_141072b80_32 *)sub_144eda820(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 8) >> 3;
    }
    return v2;
}
