#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431461c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

void sub_1431461c0(struct s_1431461c0_0 *a1, struct s_14512af20_0 *a2)
{
    void *v1;
    struct s_1431461c0_32 *v2;
    uint64_t v3;
    uint8_t local_28[24];

    *(uint128_u *)a2 = 0;
    if ((a1->f0xb28_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1 + 2848;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            v1 = (void *)v2 + 8;
        } else {
            break;
        }
    }
    v3 = VCALL(&v2->f0x10_64, 4)((void *)v2 + 16);
    if (v3 != 0) {
        sub_140cb5fd0(local_28, v3 + 8);
        sub_14512af20(a2, local_28);
    }
    return;
}
