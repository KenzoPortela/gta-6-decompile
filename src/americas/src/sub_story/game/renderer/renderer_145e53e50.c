#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e53e50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"

void sub_145e53e50(uint32_t a1)
{
    struct s_145e53e50_32 *v1;

    v1 = (struct s_145e53e50_32 *)sub_140fe7230(a1);
    if (v1 != NULL) {
        v1->f0x148_8 = v1->f0x148_8 | 2;
    }
    return;
}
