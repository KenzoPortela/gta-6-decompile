#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d04b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f60.h"

void sub_144d04b40(uint64_t a1, struct s_144d04b40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d04b40_32 *v1;
    struct s_144d04b40_33 *v2;
    void *v3, *v4;
    uint32_t v5;
    struct s_144d04b40_36 *v6;
    struct s_140ea9f40_0 *v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];
    uint64_t local_10;

    v1 = (struct s_144d04b40_32 *)a6;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    *(uint64_u *)local_20 = 0;
    v2 = (struct s_144d04b40_33 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = v4 + 152;
        v2 = v4 + 128;
    }
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    *(ptr_u *)&local_20[8] = v2;
    if (a2->f0xb8_8 == 0) {
        sub_144d19f60(local_20);
        v2 = *(ptr_u *)&local_20[8];
        a2 = (struct s_144d04b40_1 *)__clobbered_rdx;
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, a2);
    }
    if (*(uint8_t *)(local_30 + 184) != 0) {
        sub_140d05770(local_20);
        return;
    }
    v6 = *(ptr_u *)local_20;
    v7 = (struct s_140ea9f40_0 *)local_28;
    local_10 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_140d05770(&local_10);
    sub_140d05770(local_20);
    return;
}
