#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141406220.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_144db8680.h"

int8_t sub_141406220(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144db8680(a1, a2, 0) + 28);
    return sub_140006170(v1);
}
