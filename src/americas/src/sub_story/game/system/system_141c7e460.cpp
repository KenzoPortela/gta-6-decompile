#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7e460.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a070.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct s_141c7e460_0 *sub_141c7e460(struct s_141c7e460_0 *a1, struct s_141c7e460_1 *a2, uint8_t a3)
{
    struct s_141c7e460_32 *v1, *v7;
    void *v2;
    uint32_t v3, v5, v9, v10;
    struct s_141c7e460_33 *v4, *v8;
    struct class_1465eaa20 *v6;

    a1->f0x1c_8 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1d_8 = a3;
    if (a2->f0x20_64 == 0) {
        return a1;
    }
    v1 = (struct s_141c7e460_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0648)));
    if (v1 == NULL) {
        v1 = (struct s_141c7e460_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 136, 16);
        if (v1 == NULL) goto L_b4;
    }
    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->f0x0_64 = (uint64_t)&g_14669ee68;
    ((struct class_146209118 *)((struct class_146209118 *)&v1->f0x20_64))->ctor_14();
    v1->f0x20_64 = (uint64_t)&g_14669ee78;
    v1->f0x30_64 = 0;
    v2 = ((char *)((void *)v1)) + 56;
    ((struct class_1465a3018 *)((struct class_1465a3018 *)v2))->ctor_3();
    v1->f0x68_64 = (uint64_t)&v1->f0x20_64;
    v1->f0x30_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)&g_1465e8fb0;
    sub_14039a070(((struct class_1465a28c8 *)(v2)));
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v4 = (struct s_141c7e460_33 *)v1->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
    }
L_b4:
    v6 = (struct class_1465eaa20 *)a2->f0x20_64;
    v6->vt->vf1__purecall(v6, ((char *)((void *)v1)) + 56);
    v7 = (struct s_141c7e460_32 *)a1->f0x10_64;
    a1->f0x10_64 = (uint64_t)v1;
    if (v7 != NULL) {
        v8 = (struct s_141c7e460_33 *)v7->f0x18_64;
        v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
        if (v8 != NULL) {
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        }
    }
    sub_14016e0d0(((struct s_140003fc0_0 *)(a1)), ((struct s_1400095e0_32 *)(a2)));
    a1->f0x18_32 = *(uint32_u *)(a2->f0x20_64 + 32);
    return a1;
}
