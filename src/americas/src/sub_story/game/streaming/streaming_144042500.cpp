#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144042500.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/network/network_1423164d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142318b30.h"

int32_t sub_144042500(void)
{
    uint64_t v1, v2;
    uint8_t local_98[144];

    v1 = *(uint64_u *)&g_1474e0030;
    if (v1 == 0) {
        v2 = 0;
    } else if (*(uint64_u *)&g_1474e0000 == 0) {
        v2 = 0;
    } else {
        ((struct class_1461acf90 *)((struct class_1461acf90 *)local_98))->ctor(v1);
        *(uint64_u *)&g_1474e0030 = 0;
        v2 = sub_1423164d0(((struct s_140218690_34 *)(*(uint64_u *)&g_1474e0000 + 24)), ((struct class_1461acf90 *)(local_98)));
    }
    return v2;
}
