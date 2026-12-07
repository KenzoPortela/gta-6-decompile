#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_1406d91a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1450ab0d0(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_1406d91d0(v1 + 400, a2);
}
