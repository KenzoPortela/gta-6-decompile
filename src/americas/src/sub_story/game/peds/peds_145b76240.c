#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b76240.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"

void sub_145b76240(void)
{
    sub_145b76260(sub_1409370d0()); return;
}

void sub_145b76260(struct s_145b76260_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0xc_8;
    if ((v1 & 1) != 0) {
        sub_142a79010(a1->f0x30_64 + 0x2fa10, 0);
        v2 = a1->f0xc_8;
    } else {
        v2 = v1;
    }
    if ((v2 & 2) != 0) {
        sub_142a79010(a1->f0x30_64 + 0x5f5a0, 0);
        v2 = a1->f0xc_8;
    }
    if ((v2 & 4) != 0) {
        sub_142a79010(a1->f0x30_64 + 0x8f130, 0);
        v2 = a1->f0xc_8;
    }
    if ((v2 & 8) != 0) {
        sub_142a79010(a1->f0x30_64 + 0xbecc0, 0); return;
    }
    return;
}
