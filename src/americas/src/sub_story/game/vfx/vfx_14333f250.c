#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14333f250.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d14050.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53580.h"

int32_t sub_14333f250(uint32_t a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_14856e328;
    if (v1 == 0) {
        v1 = sub_145d53580();
    }
    local_14 = a1 - *(uint32_u *)&g_14ab83ec0;
    sub_145d14050(v1 + 16, &local_14);
    *(uint8_t *)(v1 + 34) = 1;
    *(uint8_t *)(v1 + 33) = *(uint8_t *)(v1 + 32);
    *(uint8_t *)(v1 + 36) = 1;
    return 0;
}
