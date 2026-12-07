#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f85b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440f85b0(void)
{
    struct s_1421b9400_0 *v1;

    v1 = *(ptr_u *)&g_1499aaaa0;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1499aaaa0 = 0;
    return;
}
