#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b30.h"
#include "americas/src/sub_story/game/audio/audio_140fac130.h"

struct s_140fac130_0 *sub_140a77b00(struct s_140fac130_0 *a1, struct s_140a77b30_0 *a2)
{
    if ((void *)a1 != a2) {
        sub_140fac130(a1, a2);
        sub_140a77b30(a2);
    }
    return a1;
}
