#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676490.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

void sub_140676490(uint64_t a1)
{
    struct s_1406764c0_0 *v1;

    v1 = (struct s_1406764c0_0 *)sub_144e68150(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1406764c0(v1); return;
}

void sub_1406764c0(struct s_1406764c0_0 *a1)
{
    a1->f0x4e9_8 = a1->f0x4e9_8 | 0x20;
    VCALL(a1, 4)(a1); return;
}
