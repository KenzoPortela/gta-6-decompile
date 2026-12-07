#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143600360.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"

void *sub_143600360(uint32_t a1)
{
    struct s_143600360_32 *v1;
    void *v2;

    v1 = (struct s_143600360_32 *)sub_144f3aeb0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x78_64;
    }
    return v2;
}
