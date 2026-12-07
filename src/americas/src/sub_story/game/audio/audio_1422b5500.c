#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5500.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

uint64_t sub_1422b5500(void)
{
    struct s_1422b5500_32 *v1;
    uint64_t v2;

    v1 = (struct s_1422b5500_32 *)sub_144e6b070();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(v1->f0x8_64 + 40);
    }
    return v2;
}
