#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144922830.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"

struct s_144922830_16 *sub_144922830(void *a1, struct s_144922830_1 *a2)
{
    struct s_144922830_16 *v1;

    v1 = (struct s_144922830_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x250_32 = *(uint32_u *)a1;
    }
    return v1;
}
