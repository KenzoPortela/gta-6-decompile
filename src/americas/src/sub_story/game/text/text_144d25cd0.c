#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d25cd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_1412dc7a0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d25cd0(void *a1, void *a2)
{
    *(uint8_t *)a2 = 0;
    VCALL(a1, 1)(a1, 2, "The method class_::TextField::isFontCompatible() is not implemented\n"); return;
}

uint64_t class_14672bdc0__vf16(uint64_t a1, struct s_144d25cf0_1 *a2, struct s_144d25cf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25cf0_32 *v1;
    struct s_144d25cf0_33 *v2;
    struct s_144d25cf0_34 *v3;
    void *v4, *v5, *v6, *v8, *v9;
    struct s_144d25cf0_35 *v7;
    uint32_t v10, v12, v16, v17;
    struct s_144d25cf0_38 *v11;
    struct s_144d25cf0_39 *v13;
    struct s_144d25cf0_40 *v14;
    uint8_t v15;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[24];

    v1 = (struct s_144d25cf0_32 *)a6;
    v2 = (struct s_144d25cf0_33 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    *(uint8_t *)local_28 = 0;
    v3 = (struct s_144d25cf0_34 *)a2->f0x10_64;
    v4 = (void *)v1->f0x10_64;
    if (((v4 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v5 = v4 + 24;
    } else {
        v6 = (void *)v3->f0x218_64;
        v5 = v6 + 152;
        v4 = v6 + 128;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    *(ptr_u *)&local_28[8] = v4;
    v7 = (struct s_144d25cf0_35 *)v1->f0x30_64;
    if (((v7 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v8 = (void *)v7 + 24;
    } else {
        v9 = (void *)v3->f0x218_64;
        v8 = v9 + 152;
        v7 = v9 + 128;
    }
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    *(ptr_u *)&local_28[16] = v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d25cd0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 56), local_28);
        v7 = *(ptr_u *)&local_28[16];
        a2 = (struct s_144d25cf0_1 *)__clobbered_rdx;
    }
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v7, a2);
        a2 = (struct s_144d25cf0_1 *)__clobbered_rdx;
    }
    v11 = *(ptr_u *)&local_28[8];
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v11, a2);
    }
    v13 = (struct s_144d25cf0_39 *)local_38;
    if (v13->f0xb8_8 != 0) {
        return (uint64_t)v13;
    }
    v14 = (struct s_144d25cf0_40 *)local_30;
    v15 = *(uint8_t *)local_28;
    v16 = v14->f0x0_32;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(v14);
        } else {
            sub_145282af0(v14);
        }
    }
    v17 = (v14->f0x0_32 & 0xffffffe0) + 1;
    v14->f0x0_32 = v17;
    v14->f0x10_8 = v15;
    return v17;
}
