#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d621e0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t class_146741ea0__vf16(uint64_t a1, uint64_t a2, struct s_144d621e0_2 *a3, uint64_t a4)
{
    struct s_144d621e0_32 *v1;
    struct s_144d621e0_37 *v2;
    struct s_144d621e0_38 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d621e0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d623b0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768) + 16) + 568), &local_18);
    v2 = (struct s_144d621e0_37 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d621e0_38 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

uint64_t sub_144d62270(uint64_t a1, struct s_144d62270_1 *a2, struct s_144d62270_2 *a3, uint64_t a4)
{
    struct s_144d62270_32 *v1;
    struct s_144d62270_34 *v2;
    struct s_144d62270_38 *v3;
    struct s_144d62270_39 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d62270_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141d83da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 16) + 16), &local_10);
    v3 = (struct s_144d62270_38 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d62270_38 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d62270_39 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d622f0(uint64_t a1, struct s_144d622f0_1 *a2, struct s_144d622f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d622f0_32 *v1;
    struct s_144d622f0_33 *v2;
    struct s_144d622f0_34 *v3;
    void *v4, *v5, *v6;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d622f0_32 *)a6;
    v2 = (struct s_144d622f0_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = (struct s_144d622f0_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v5 + 152;
        v3 = v5 + 128;
    }
    v6 = (void *)v1 + 32;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)local_18 = v3;
    *(ptr_u *)&local_18[8] = v6;
    if (a2->f0xb8_8 == 0) {
        v2 = (struct s_144d622f0_33 *)sub_144d623a0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 768), local_18, v6);
        a2 = (struct s_144d622f0_1 *)__clobbered_rdx;
    }
    v7 = v3->f0x18_32;
    v3->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        v2 = (struct s_144d622f0_33 *)sub_140d0a190(v3, a2);
    }
    return (uint64_t)v2;
}

uint64_t sub_144d623a0(struct s_1445f98d0_0 *a1, void *a2, struct s_1445f98d0_2 *a3)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1445f98d0)(a1, a2, a3);
}

void sub_144d623b0(uint64_t a1, void *a2)
{
    *(uint8_t *)a2 = a1 != 0;
    return;
}
