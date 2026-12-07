#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_145eb4e90(struct s_145eb4e90_0 *a1, uint8_t a2)
{
    struct s_145eb4e90_32 *v1;
    uint64_t v2;

    if ((a2 & 0xc0) != 64) {
        return;
    }
    v1 = (struct s_145eb4e90_32 *)sub_144de6230(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14ab56e38;
    }
    if (v1 != NULL) {
        v2 = sub_1450e1520(v1->f0x9c_32);
        if (v2 != 0) {
            sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), v2); return;
        }
    }
    return;
}
