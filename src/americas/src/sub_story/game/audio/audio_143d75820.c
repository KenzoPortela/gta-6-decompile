#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d75820.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"

int32_t sub_143d75820(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = ((((uint32_t)*(uint64_u *)&g_14957f170 + 0xb6bf4010) & 0xfe0) != 0) + ((uint32_t)((*(uint64_u *)&g_14957f170 + 0xfffffffeb6bf4010) >> 12) & 0x1ffffff);
    v3 = v1 + 0x2b48;
    v4 = 0;
    while (v2 != v4) {
        sub_1452e6d40(v3, v4, 7);
        v5 = v4 + 1;
        v4 = v5;
    }
    return sub_144e6a4b0(v1 + 0x2b48, 0xffffffff);
}
