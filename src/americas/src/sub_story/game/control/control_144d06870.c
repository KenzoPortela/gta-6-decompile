#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d06870.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19d70.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d06870(uint64_t a1, struct s_144d06870_1 *a2, struct s_144d06870_2 *a3, struct s_144d06870_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d06870_37 *v1;
    struct s_144d06870_32 *v2;
    void *v3, *v4;
    struct s_144d06870_34 *v5;
    struct s_144d06870_1 *v6;
    uint32_t v7, v8, v9;

    v1 = (struct s_144d06870_37 *)a6;
    v2 = (struct s_144d06870_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = v4 + 152;
        v2 = v4 + 128;
    }
    v5 = (struct s_144d06870_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 != 0) {
        v6 = a2;
    } else {
        v3 = (void *)sub_144d19d70(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 56));
        v6 = (struct s_144d06870_1 *)__clobbered_rdx;
    }
    v7 = v2->f0x18_32;
    v2->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        v3 = (void *)sub_140d0a190(v2, v6);
    }
    if (a2->f0xb8_8 != 0) {
        return (uint64_t)v3;
    }
    v8 = a4->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v9 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v9;
    a4->f0x10_8 = 0;
    return v9;
}
