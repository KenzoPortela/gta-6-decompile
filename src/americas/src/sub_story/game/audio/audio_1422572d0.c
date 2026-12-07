#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422572d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5d140.h"

void sub_1422572d0(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147453ed0;
    if (__builtin_expect(!!(v1 != a1), 0)) {
        sub_145b5d3d0(v1, a1);
        *(uint32_u *)&g_147453ed0 = a1;
    }
    return;
}
