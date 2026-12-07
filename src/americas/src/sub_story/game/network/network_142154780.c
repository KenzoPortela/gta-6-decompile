#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142154780.h"
#include "americas/src/sub_story/game/audio/audio_140276710.h"

void sub_142154780(struct s_142154780_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1);
        if ((a1->f0x58_8 & 2) != 0) {
            VCALL(a1, 29)(a1);
            a1->f0x58_8 = a1->f0x58_8 & 0xfd;
        }
    }
    return;
}
