#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db6650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

void *sub_141db6650(void)
{
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;

    if (*(uint8_t *)&g_149fee3e0 != 0) {
        return *(ptr_u *)&g_149fee408;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
    if (*(uint8_t *)&g_149fee3e0 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        return *(ptr_u *)&g_149fee408;
    }
    v1 = (struct class_1465e2470 *)sub_144f97130(128);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1465e2470 *)(v1))->ctor();
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    *(ptr_u *)&g_149fee408 = v1;
    *(ptr_u *)&g_149fee410 = v2;
    *(uint8_t *)&g_149fee3e0 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    return *(ptr_u *)&g_149fee408;
}
