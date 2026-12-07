#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456f7480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15130.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_1456f7480(uint16_t a1, struct s_14504fc60_0 *a2, void *a3)
{
    uint32_t v1;
    uint8_t local_2c[4];

    v1 = *(uint32_u *)&g_14abbef4c;
    *(uint32_u *)a3 = v1;
    if ((uint8_t)sub_140c15130(a1) != 0) {
        *(uint32_u *)a3 = (uint32_t)sub_14088a1c0(a2, v1, local_2c);
    }
    return;
}
