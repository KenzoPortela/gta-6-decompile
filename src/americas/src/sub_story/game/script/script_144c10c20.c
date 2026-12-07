#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/script/script_1448652f0.h"

void sub_144c10c20(uint32_t a1)
{
    uint64_t v1;
    struct s_1448652f0_0 *v2;

    v1 = sub_141977150(0);
    v2 = (struct s_1448652f0_0 *)sub_141977120((uint32_t)v1);
    if (v2 == NULL) {
        return;
    }
    sub_1448652f0(v2, a1); return;
}
