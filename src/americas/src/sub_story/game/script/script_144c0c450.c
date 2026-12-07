#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0c450.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/vfx/vfx_144865340.h"

void sub_144c0c450(uint32_t a1)
{
    uint64_t v1;
    struct s_144865340_0 *v2;

    v1 = sub_141977150(0);
    v2 = (struct s_144865340_0 *)sub_141977120((uint32_t)v1);
    if (v2 == NULL) {
        return;
    }
    sub_144865340(v2, a1); return;
}
