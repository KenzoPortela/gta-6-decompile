#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144517320.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int32_t sub_144517320(void *a1)
{
    struct s_1432237e0_0 *v1;
    uint64_t v2;
    uint8_t local_30[32];

    v1 = (struct s_1432237e0_0 *)sub_144e6be00();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1432237e0(v1, local_30);
        *(v256_u *)a1 = *(v256_u *)local_30;
    }
    return v2;
}
