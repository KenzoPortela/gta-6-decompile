#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142a814a0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_142a814a0(void *a1)
{
    struct s_1457cd550_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1457cd550(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    *(uint64_u *)a1 = 0;
    return;
}
