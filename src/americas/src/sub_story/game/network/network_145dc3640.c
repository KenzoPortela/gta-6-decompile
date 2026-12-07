#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3640.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/control/control_1419a2fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfe00.h"

int8_t sub_145dc3640(uint32_t a1, void *a2)
{
    struct s_1457cfe00_1 *v1;

    v1 = (struct s_1457cfe00_1 *)sub_1419a2fd0(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 != NULL) {
        sub_1457cfe00(a2, v1);
    }
    return v1 != NULL;
}
