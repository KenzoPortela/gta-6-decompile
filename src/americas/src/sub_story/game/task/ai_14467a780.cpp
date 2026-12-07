#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14467a780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_1443628c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

uint64_t class_14665f830::vf77(uint32_t a2, struct class_1461bf888 *a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    void *v1;
    struct class_1466d09d0 *v2;
    struct class_14633d7c0 *v3;
    struct s_14467a780_32 *v4;
    uint32_t v5, v6;
    struct s_140f20b70_0 *v7;

    v1 = (void *)a5;
    if ((uint8_t)sub_14342c850(a4, a2) != 0) {
        return ((uint64_t)(sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 624)), a3)));
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v2 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v2 != NULL) {
                ((struct class_1466d09d0 *)(v2))->ctor();
                v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v3 != NULL) {
                    v3->f0x8_64 = 0x100000001;
                    v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v3->f0x10_64 = (uint64_t)v2;
                }
            } else {
                v3 = NULL;
            }
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v2;
            *(ptr_u *)&g_14abcdcb0 = v3;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v7 = (struct s_140f20b70_0 *)sub_1443628c0(a2, 0x623aad01);
    if ((uint8_t)(uint64_t)v7 != 0) {
        v7 = (struct s_140f20b70_0 *)sub_1406694f0(this->f0x240_32);
        if ((uint32_t)(uint64_t)v7 == 3) {
            *(uint32_u *)v1 = 0x9072a713;
            v7 = (struct s_140f20b70_0 *)sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 624)), a3);
            this->f0x268_8 = this->f0x268_8 | 2;
        }
    }
    return (uint64_t)v7;
}
