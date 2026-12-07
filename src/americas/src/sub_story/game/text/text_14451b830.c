#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b830.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"

void sub_14451b830(void)
{
    struct s_14451b830_32 *v1;

    v1 = (struct s_14451b830_32 *)sub_144510e60();
    if (v1 != NULL) {
        v1->f0x5_8 = v1->f0x5_8 & 0xfd;
    }
    return;
}
