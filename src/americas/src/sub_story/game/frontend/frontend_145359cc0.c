#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145359cc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_145359d40.h"

uint64_t sub_145359cc0(void *a1, struct s_145359cc0_1 *a2)
{
    struct s_145359cc0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v8, v9;

    v1 = (struct s_145359cc0_32 *)sub_145359d40(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x16c_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)v1->f0x170_64;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = *(uint64_u *)v3;
        if (v6 == 0) goto continue_b8;
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        if (v7 == 0) {
            v9 = ((fn_t)v8)(v6);
        } else {
            v9 = ((fn_t)v8)(v7, v6);
        }
        if ((uint32_t)v9 == 1) {
            v1 = (struct s_145359cc0_32 *)v9;
            break;
        }
        v4 = v1->f0x16c_32;
        v5 = (void *)v1->f0x170_64;
    continue_b8:
        v3 = v3 + 8;
        if ((uint64_t)v3 == (uint64_t)v5 + ((uint64_t)(uint32_t)v4 << 3)) {
            v1 = (struct s_145359cc0_32 *)v4;
            break;
        }
    }
    return (uint64_t)v1;
}
