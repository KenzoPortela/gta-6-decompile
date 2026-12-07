#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32700.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11dd0.h"

int32_t sub_144c32700(void *a1)
{
    struct s_144c32700_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = sub_143a11dd0(a1 + 16);
    v1->f0x98_32 = v2;
    return v2;
}
