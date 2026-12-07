#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9ddf0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfe00.h"

int8_t sub_143e9ddf0(uint32_t a1, void *a2)
{
    struct s_1457cfe00_1 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1457cfe00_1 *)sub_143339a50(a1);
        if (v1 != NULL) {
            sub_1457cfe00(a2, v1);
            return 1;
        }
    }
    return 0;
}
