#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97cf0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"

void sub_145c97cf0(struct s_145c97cf0_0 *a1)
{
    struct s_145c97cf0_32 *v1;
    void *v2;
    struct s_145c97cf0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_145c97cf0_32 *)a1->f0x1148_64;
    sub_1414f55e0(local_3c);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_3c)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        sub_141b18240(v2, (void *)a1 + 8, *(uint64_u *)&g_146882e50, 0);
        v3 = (struct s_145c97cf0_33 *)a1->f0x1150_64;
        v4 = *(ptr_u *)&g_149e24da8;
        local_38 = *(uint128_u *)&a1->f0x1148_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, &local_38);
    }
    return;
}
