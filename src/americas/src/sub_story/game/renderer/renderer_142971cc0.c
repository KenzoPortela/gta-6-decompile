#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142971cc0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

struct s_142971cc0_16 *sub_142971cc0(void *a1)
{
    struct s_142971cc0_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xe60_64 = v1->f0xe60_64 & 0xffffefffffffffff;
    return v1;
}
