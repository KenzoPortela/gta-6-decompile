#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_142628870(struct s_142628870_0 *a1, struct s_1432a8190_0 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    struct s_1450cb0e0_0 *v8;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        if (v3 == 8) {
            return;
        }
        v2 = v2 + 8;
        v3 = v3 - 8;
    }
    sub_1432a8190(a2);
    v4 = (void *)a1->f0x10_64;
    v5 = a1->f0xc_32 - 1;
    v6 = v4 + (v5 << 3);
    if (v6 != v2) {
        sub_145302dc0(v2, *(uint64_u *)v6);
        v5 = a1->f0xc_32 - 1;
        v4 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = v5;
    v7 = v4 + (v5 << 3);
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, v7);
    }
    *(uint64_u *)v7 = 0;
    return;
}
