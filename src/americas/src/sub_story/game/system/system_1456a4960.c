#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a4960.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"

uint64_t sub_1456a4960(struct s_1456a4960_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1456a4960_32 *v2;
    uint8_t local_18[8];

    v1 = sub_140094460((void *)a1 + 0x12300, a2, a1);
    if (a3 != 0) {
        v2 = (struct s_1456a4960_32 *)a1->f0x12188_64;
        if (v2 != NULL && v2->f0x121a4_8 == 1) {
            v1 = sub_140056f60(v2, local_18, 0);
        }
    }
    return v1;
}
