#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd9ba0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"

void *sub_144dd9ba0(uint32_t a1)
{
    struct s_144dd9ba0_32 *v1;
    void *v2;

    v1 = (struct s_144dd9ba0_32 *)sub_144dd9bc0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}
