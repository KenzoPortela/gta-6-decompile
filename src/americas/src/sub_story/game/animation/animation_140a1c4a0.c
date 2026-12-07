#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a1c4a0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d4a0.h"

int8_t sub_140a1c4a0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1498f6a00;
    sub_140a1c4d0(v1 + 1152, v1 + 1264);
    return 1;
}

void sub_140a1c4d0(struct s_1450f6bb0_0 *a1, struct s_1450f6bb0_0 *a2)
{
    sub_14544d4a0();
    if ((uint8_t)sub_144f46290() != 0) {
        sub_1450f6bb0(a1);
        sub_1450f6bb0(a2);
        sub_1423dfcf0(); return;
    }
    sub_14080cf60(1, a1, a2); return;
}
