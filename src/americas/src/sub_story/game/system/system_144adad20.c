#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144adad20.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/audio/audio_144ead270.h"

uint64_t sub_144adad20(struct s_144adad20_0 *a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = sub_144daa2b0(local_18);
    if (a1->f0x380_32 == 0) {
        v1 = sub_144ead270(a1);
    }
    return v1;
}
