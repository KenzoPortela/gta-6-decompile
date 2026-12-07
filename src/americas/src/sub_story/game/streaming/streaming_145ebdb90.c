#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebdb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/physics/physics_1409df830.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void sub_145ebdb90(struct s_145ebdb90_0 *a1)
{
    struct s_1409df7f0_0 *v1;
    struct s_145ebdb90_32 *v2;
    void *v3;

    v1 = (struct s_1409df7f0_0 *)a1->f0x10020_64;
    if (v1 != NULL) {
        sub_1409df7f0(v1);
        sub_144ec6720();
        sub_1409df830(a1->f0x10020_64);
        a1->f0x10020_64 = 0;
        sub_144ec6670();
    }
    v2 = (struct s_145ebdb90_32 *)a1->f0x10028_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104); return;
}
