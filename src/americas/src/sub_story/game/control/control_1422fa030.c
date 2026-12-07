#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fa030.h"
#include "americas/src/sub_story/game/audio/audio_141620fb0.h"

void sub_1422fa030(void *a1, struct s_141620fd0_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1422fa030_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422fa030_32 *)sub_141620fb0(a2, a3, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 24);
    }
    *(uint32_u *)a1 = v2;
    return;
}
