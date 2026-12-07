#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5f70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void sub_1453b5f70(struct s_1453b5f70_0 *a1)
{
    struct s_1453b5f70_32 *v1;
    uint16_t v2;
    uint64_t v3;

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_1453b5f70_32 *)sub_1453b9a20(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1453b5fd0(v1->f0x1790_32, v1->f0x1798_64, *(uint32_u *)(a1->f0x8_64 + (v3 << 2)), a1->f0x18_64);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    return;
}
