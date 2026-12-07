#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fdbe0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

uint64_t sub_1456fdbe0(struct s_1456fdbe0_0 *a1)
{
    struct s_1456fdbe0_32 *v1;

    v1 = (struct s_1456fdbe0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x18_64;
}
