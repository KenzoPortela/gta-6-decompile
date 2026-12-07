#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14438a950.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f27f0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

struct class_1465e67d0 *sub_14438a950(uint32_t a1, void *a2)
{
    struct class_1465e67d0 *v1;
    struct class_1465ea210 *v2, *v3, *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (v1 == NULL) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465ea210 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb80)));
    if (v2 == NULL) {
        v2 = (struct class_1465ea210 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        if (v2 == NULL) {
            v3 = (struct class_1465ea210 *)v1->f0x28_64;
            v2 = NULL;
            goto L_b9;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->vt = ((struct class_1465ea210_vtbl *)((void *)&g_1465ea210));
    v2->f0x50_64 = 0xffffffff00000000;
    v2->f0x58_8 = v2->f0x58_8 & 0xfe;
    v2->f0x28_32 = 3;
    v4 = (struct class_1465ea210 *)v1->f0x28_64;
    if (v4 != v2) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct class_1465ea210 *)v1->f0x28_64;
        if (v3 != NULL) {
        L_b9:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v3->vt->vf0(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)v2;
        v4 = v2;
    }
    sub_140be55e0(v4, a1);
    local_38 = *(uint128_t *)a2;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}
