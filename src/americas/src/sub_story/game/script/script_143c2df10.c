#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2df10.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"

int32_t sub_143c2df10(uint8_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_50[16];
    uint8_t local_38[16];

    sub_140936f40(&local_68);
    sub_140936f20(*(uint64_u *)(local_68 + 48), local_50, a1);
    sub_145421400(local_38, *(uint64_u *)local_50);
    if ((uint8_t)sub_142a778f0(*(uint32_u *)*(uint64_u *)&local_38[8], *(uint32_u *)a2) == 0) {
        v1 = 0;
    } else {
        sub_140936f40(&local_70);
        sub_140936f20(*(uint64_u *)(local_70 + 48), &local_68, a1);
        sub_145421400(local_50, local_68);
        v1 = sub_142a77910(*(uint64_u *)&local_50[8], *(uint32_u *)a2, a3);
    }
    return v1;
}
