#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29e10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/peds/peds_145cf7800.h"
#include "americas/src/sub_story/game/weapons/weapons_145cf78c0.h"

int32_t class_146343270__vf4(uint32_t a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_148568428;
    if (v1 == 0) {
        v1 = sub_145cf7800();
    }
    local_14 = a1 - *(uint32_u *)&g_14ab83ec0;
    sub_145cf78c0(v1 + 16, &local_14);
    *(uint8_t *)(v1 + 34) = 1;
    *(uint8_t *)(v1 + 33) = *(uint8_t *)(v1 + 32);
    *(uint8_t *)(v1 + 36) = 1;
    return 0;
}
