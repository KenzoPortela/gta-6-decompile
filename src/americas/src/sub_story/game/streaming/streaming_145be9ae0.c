#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_141de2cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145be9ae0(void)
{
    struct s_141de2cb0_0 *v1;

    if (*(uint64_u *)&g_14a9e88c0 == 0) {
        v1 = (struct s_141de2cb0_0 *)sub_144f97130(0x131f30);
        if (v1 != NULL) {
            sub_141de2cb0(v1);
        }
        *(ptr_u *)&g_14a9e88c0 = v1;
    }
    return;
}
