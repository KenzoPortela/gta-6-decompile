#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141973960.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_141973960(uint64_t a1, uint64_t a2, struct s_141973960_2 *a3, uint64_t a4)
{
    struct s_1419739e0_0 *v1;
    struct s_141973960_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_1419739e0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_1419739e0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ead380(&local_10);
        return;
    }
    v2 = (struct s_141973960_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ead380(local_28);
    sub_140ead380(&local_10);
    return;
}

void sub_1419739e0(struct s_1419739e0_0 *a1, void *a2)
{
    struct s_1419739e0_32 *v1;

    if ((void *)&a1->f0xa0_64 != a2) {
        v1 = (struct s_1419739e0_32 *)a1->f0xa0_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ead380(a2);
        *(uint64_u *)a2 = a1->f0xa0_64;
    }
    return;
}
