#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426ec170.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e00.h"

void sub_1426ec170(void *a1)
{
    uint32_t v1;
    struct s_1426ec170_33 *v2;
    uint16_t v3;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_1426ec170_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_32;
    if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
        sub_1456d6e00(v1, 0, 0); return;
    }
    return;
}
