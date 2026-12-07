#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011b340.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/system/system_143d43970.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/network/network_144f8dbc0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"

void sub_14011b340(void *a1, struct s_14011b340_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_58[56];

    if (a2->f0x70_8 == 0) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_89();
    v1 = ((uint64_t)(sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(local_58)))));
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_112();
    v2 = ((uint64_t)(sub_144edd980(a2, ((struct s_1400fcfb0_32 *)(local_58)))));
    if ((uint8_t)v1 != 0) {
        sub_143d43970(a1, 0);
    }
    if ((uint8_t)v2 != 0) {
        sub_143d43970(a1, 1);
    }
    return;
}
