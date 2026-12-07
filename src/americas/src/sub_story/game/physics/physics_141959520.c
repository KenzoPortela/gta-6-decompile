#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141959520.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/physics/physics_1403e3bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f470f0.h"
#include "americas/src/sub_story/game/scene/scene_141f96850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_14532dc90.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"

int8_t sub_141959520(struct s_141959520_0 *a1)
{
    struct s_141959520_32 *v1, *v4;
    uint32_t v2, v3;
    struct s_141959520_34 *v5;
    uint64_t v6, v7;
    uint8_t v8, v9, v10, v11;

    sub_141959660(a1);
    sub_14098d490(a1);
    v1 = (struct s_141959520_32 *)a1->f0x100_64;
    if (v1->f0x10_32 != 0) {
        sub_1454352a0(v1);
    }
    v2 = a1->f0x178_32;
    if (v2 != 0) {
        memset(a1->f0x170_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)v2 << 1);
    }
    v3 = a1->f0x188_32;
    if (v3 != 0) {
        memset(a1->f0x180_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)v3 << 1);
    }
    sub_145034960(a1->f0x108_64);
    *(uint16_u *)(a1->f0x108_64 + 154) = 0;
    a1->f0x154_32 = 0;
    a1->f0x164_32 = 0;
    v4 = (struct s_141959520_32 *)a1->f0x100_64;
    v5 = (struct s_141959520_34 *)v4->f0x30_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_64;
        v5->f0x14_32 = 0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v5->f0x10_32 = 0;
        v5->f0x18_64 = 0;
        v5->f0x4_32 = 0;
        v7 = v5->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
        v4 = (struct s_141959520_32 *)a1->f0x100_64;
    }
    v4->f0x30_64 = 0;
    v8 = a1->f0x518_8;
    v9 = a1->f0x51a_8 & 0xfb;
    a1->f0x51a_8 = v9;
    if ((v8 & 1) != 0) {
        v10 = v9;
    } else {
        a1->f0x518_8 = v8 | 1;
        sub_145022920(a1, 1);
        *(uint32_u *)&g_149251cf4 = 1;
        v10 = a1->f0x51a_8;
    }
    v11 = v10 | 0x80;
    a1->f0x51a_8 = v11;
    return v11;
}

void sub_141959660(struct s_141959660_0 *a1)
{
    struct s_141959660_32 *v1, *v2;

    sub_1400fd6e0(&g_1477aee78);
    if (a1->f0x460_64 == 0) {
        sub_140522430(&g_1477aee78); return;
    }
    v1 = (struct s_141959660_32 *)a1->f0x450_64;
    sub_140f470f0(*(uint64_u *)(v1->f0x100_64 + 368));
    while (a1->f0x460_64 != 0) {
        v2 = (struct s_141959660_32 *)a1->f0x450_64;
        sub_1403e3bb0(v2, 1);
        sub_141f96850(v2, v1);
    }
    sub_14532dc90(v1);
    sub_140522430(&g_1477aee78); return;
}
