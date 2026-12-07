#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f812d0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_1412eb670.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void sub_142f812d0(uint8_t a1, uint32_t a2, void *a3)
{
    struct s_142f81300_0 *v1;

    v1 = (struct s_142f81300_0 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    sub_142f81300(v1, a3); return;
}

void sub_142f81300(struct s_142f81300_0 *a1, void *a2)
{
    struct s_142f81300_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_142f81300_32 *)a1->f0x2298_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 5)(v1);
        if ((uint8_t)sub_14138dc70((uint32_t)v2) != 0) {
            v3 = a1->f0x10_32 & 1;
            v4 = (void *)sub_14159e730(a1->f0x2298_64, a1->f0x22a0_8, (uint8_t)v3);
            sub_1412eb670(a2, *(uint64_u *)((void *)v1 + ((uint64_t)(v3 == 0) << 3) + 752), v4); return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
