#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b22b50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_14242a170.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a220.h"

void sub_141b22b50(void *a1, void *a2)
{
    struct s_14242a170_0 *v1;

    v1 = (struct s_14242a170_0 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0x461e92af);
    if (v1 == NULL) {
        return;
    }
    sub_14584a220(v1, a2); return;
}
