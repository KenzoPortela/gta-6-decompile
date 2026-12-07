#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143d1c370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143d1c370(struct s_143d1c370_0 *a1, struct s_143d1c370_1 *a2)
{
    uint32_t v1, v3, v5, v7;
    struct s_143d1c370_32 *v2;
    struct s_143d1c3f0_0 *v4;
    struct s_143d1c370_33 *v6;

    v1 = a1->f0x3e90_32;
    v2 = (struct s_143d1c370_32 *)sub_140383930(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_143d1c3f0_0 *)sub_144dc4490(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_143d1c3f0(v4);
            v3 = a1->f0x3e90_32;
        }
    }
    a1->f0x3e90_32 = v3 | 0x1ffff;
    if (a2 != NULL) {
        v5 = a2->f0x9c_32;
        a1->f0x3e90_32 = v5;
        v6 = (struct s_143d1c370_33 *)sub_144dc4490(v5);
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x3e94_32, 1);
        }
    }
    return;
}

void sub_143d1c3f0(struct s_143d1c3f0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x3e94_32, 0xffffffff);
    return;
}
