#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14201bb70.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_145464e40.h"

uint64_t sub_14201bb70(uint32_t a1, uint64_t a2)
{
    if (a1 != -1) {
        return sub_144ee58e0(a1);
    }
    if (a2 == 0) {
        return 0;
    }
    return sub_145464e40(a2);
}
