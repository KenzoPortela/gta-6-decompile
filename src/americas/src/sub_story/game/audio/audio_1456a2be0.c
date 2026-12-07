#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a2be0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"

int8_t sub_1456a2be0(void)
{
    sub_1456a2bf0();
    return 1;
}

void sub_1456a2bf0(void)
{
    struct s_1456a2c20_0 *v1;

    v1 = (struct s_1456a2c20_0 *)sub_144f97130(0xb9a0);
    if (v1 != NULL) {
        sub_1456a2c20(v1);
    }
    *(ptr_u *)&g_1492d7930 = v1;
    return;
}
