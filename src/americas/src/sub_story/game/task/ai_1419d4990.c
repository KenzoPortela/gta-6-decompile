#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d4990.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_1419d49e0.h"

void *sub_1419d4990(struct s_1419d4990_0 *a1)
{
    void *v1, *v2;
    struct s_140118360_2 *v3;
    uint64_t local_10;

    local_10 = 0;
    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_140118360_2 *)VCALL(v1, 2)(v1);
        sub_1419d49e0(a1->f0x18_64, v3, &local_10, *(uint64_u *)&g_1469735f0);
        v2 = (void *)local_10;
    }
    return v2;
}
