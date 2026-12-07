#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e180.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14522beb0.h"

void sub_140a9e180(struct s_140a9e180_0 *a1)
{
    struct s_140a9e180_32 *v1;
    uint64_t v2;

    if (a1->f0x70_64 != 0) {
        return;
    }
    if ((uint8_t)sub_140a9e210(a1, 0x325ec957) == 0) {
        return;
    }
    v1 = (struct s_140a9e180_32 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->f0x8_64 = 127;
        v1->f0x0_64 = 0xffffffff00000000;
        v1->f0x10_32 = 0;
        v1->f0x1c_32 = 1000;
        v1->f0x20_64 = (uint64_t)a1;
        sub_14522bfb0(v1);
    }
    v2 = a1->f0x70_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
    }
    a1->f0x70_64 = (uint64_t)v1;
    return;
}
