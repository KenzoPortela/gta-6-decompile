#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a5200.h"
#include "americas/src/sub_story/game/script/script_141bde350.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void *sub_1447a5200(struct s_1447a5200_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f1bf10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_141bde350(v1, a1->f0x8_32);
}
