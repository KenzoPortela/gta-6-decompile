#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

uint64_t sub_140114460(uint32_t a1)
{
    struct s_140114460_32 *v1;

    v1 = (struct s_140114460_32 *)sub_144fc0920(a1);
    if (v1 != NULL) {
        return sub_140113b30(v1->f0x14_32, v1->f0x18_64);
    }
    return 0;
}
