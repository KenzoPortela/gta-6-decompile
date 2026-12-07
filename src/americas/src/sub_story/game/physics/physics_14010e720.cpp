#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_142116d40.h"
#include "americas/src/sub_story/game/physics/physics_142116df0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144fda1a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_1455d13d0.h"

void sub_14010e720(struct s_142116d40_0 *a1, struct s_14010e720_1 *a2, struct class_14667b090 *a3, void *a4)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint128_t local_38;

    v1 = (uint32_t)a2->f0x3_8 & 7;
    if (v1 > 3) {
        ((struct class_146209118 *)((struct class_146209118 *)a3))->ctor_14();
        v2 = ((char *)((void *)a3)) + 96;
        a3->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667af70));
        a3->f0x10_32 = 511;
        a3->f0x14_64 = 0;
        *(v256_u *)&a3->f0x30_64 = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)a3)) + 64;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
        v4 = ((char *)((void *)a3)) + 32;
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a00000000;
        a3->f0x3c_32 = 1;
        a3->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667c1b0));
        a3->f0x10_8 = 9;
        a3->f0x30_64 = 0xbf800000bf800000;
        a3->f0x38_32 = 0xbf800000;
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a3f800000;
        a3->f0x14_32 = rcpss(rsqrtss(0x40000000));
        sub_1450e6ed0(1.0f, 2.0f, v2);
        a3->f0x6c_32 = 0x40c90fdb;
        a3->vt->vf12(a3, 0, 0xffffffff);
        *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a3)) + 112) = 0;
        sub_1450e6cc0(a1, a2, a3, a4);
    } else {
        switch ((uint64_t)v1) {
        case 0:
            ((struct class_146209118 *)((struct class_146209118 *)a3))->ctor_14();
            a3->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667af70));
            a3->f0x10_32 = 511;
            a3->f0x14_64 = 0;
            *(v256_u *)&a3->f0x30_64 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a3)) + 64) = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)((void *)a3)) + 96) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)a3)) + 104) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)a3)) + 32) = 0;
            *(uint64_u *)(((char *)((void *)a3)) + 40) = 0x3d23d70a00000000;
            a3->f0x3c_32 = 1;
            a3->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667c280));
            a3->f0x10_8 = 7;
            sub_1455d13d0(a1, a2, a3, a4);
            break;
        case 1:
            ((struct class_14667b950 *)((struct class_14667b950 *)a3))->ctor(1.0f);
            sub_142116d40(a1, a2->f0x0_16, a2->f0x4_32, ((struct class_14667b950 *)(a3)), ((uint64_t)(a4)));
            break;
        case 2:
            ((struct class_14667b290 *)((struct class_14667b290 *)a3))->ctor();
            sub_142116df0(a1, a2, ((struct class_14667b290 *)(a3)), a4);
            break;
        case 3:
            local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            ((struct class_14667b090 *)(a3))->ctor(&local_38);
            sub_144fda1a0(a1, a2, a3, a4);
            break;
        default:
            __unreachable();
        }
    }
    return;
}
