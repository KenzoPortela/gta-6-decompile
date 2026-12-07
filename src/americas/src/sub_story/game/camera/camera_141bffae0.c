#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141bffae0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"

void sub_141bffae0(struct s_141bffae0_0 *a1)
{
    uint64_t v1;
    struct s_141bffae0_32 *v2;
    uint8_t local_11[1];

    v1 = a1->f0x27e0_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141bffae0_32 *)sub_144e74840();
    if (v2->f0x25e_8 == 0 && v2->f0x258_32 != 3) {
        VCALL(a1, 28)(a1, 0, local_11);
        v1 = a1->f0x27e0_64;
    }
    sub_144165520(sub_144e74840(), v1);
    a1->f0x27e0_64 = 0;
    return;
}
