#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ce7110.h"

void sub_144ce7110(struct s_144ce7110_0 *a1, uint32_t a2)
{
    struct s_144ce7110_32 *v1;
    struct s_144ce7110_33 *v2, *v3;
    uint8_t local_20[12];

    if (a2 == 0 || a1->f0xa00_32 != a2) {
        return;
    }
    a1->f0xa9d_8 = a1->f0xa9d_8 | 0x40;
    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = 0x10009;
    v1 = (struct s_144ce7110_32 *)a1->f0x6c8_64;
    if ((v1->f0x17_8 & 2) != 0) {
        v2 = (struct s_144ce7110_33 *)v1->f0x30_64;
        while (v2 != NULL) {
            v3 = (struct s_144ce7110_33 *)v2->f0x10_64;
            VCALL(v2, 2)(v2, local_20);
            v2 = v3;
        }
    }
    return;
}
