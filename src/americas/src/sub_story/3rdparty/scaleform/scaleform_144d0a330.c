#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16210.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d0a330(uint64_t a1, struct s_144d0a330_1 *a2, struct s_144d0a330_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0a330_32 *v1;
    struct s_144d16210_0 *v2;
    struct s_144d0a330_33 *v3;
    void *v4, *v5;
    uint32_t v6, v9, v10, v11;
    struct s_144d0a330_35 *v7;
    struct s_144d0a330_36 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_144d0a330_32 *)a6;
    v2 = (struct s_144d16210_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    *(uint32_u *)local_28 = 0;
    v3 = (struct s_144d0a330_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v5 + 152;
        v3 = v5 + 128;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)&local_28[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d16210(v2, local_28, v3, v1->f0x30_32);
        v3 = *(ptr_u *)&local_28[8];
        a2 = (struct s_144d0a330_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, a2);
    }
    v7 = (struct s_144d0a330_35 *)local_38;
    if (v7->f0xb8_8 != 0) {
        return (uint64_t)v7;
    }
    v8 = (struct s_144d0a330_36 *)local_30;
    v9 = *(uint32_u *)local_28;
    v10 = v8->f0x0_32;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(v8);
        } else {
            sub_145282af0(v8);
        }
    }
    v11 = (v8->f0x0_32 & 0xffffffe0) | 2;
    v8->f0x0_32 = v11;
    v8->f0x10_32 = v9;
    return v11;
}
