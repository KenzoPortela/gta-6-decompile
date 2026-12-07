#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406c1450.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

void sub_1406c1450(struct s_1406c1450_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x338_8;
    a1->f0x338_8 = v1 | 2;
    if ((v1 & 4) != 0) {
        v2 = (void *)a1 + 848;
        sub_1406c1660(a1, a1->f0x390_64, a3);
        sub_144de8220(v2);
        sub_144de8220((void *)a1 + 864);
        sub_144de8220((void *)a1 + 880);
        sub_144de8220((void *)a1 + 896);
        a1->f0x338_8 = a1->f0x338_8 & 0xfb;
    }
    return;
}
