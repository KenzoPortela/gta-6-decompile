#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436233d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"

void *sub_1436233d0(uint32_t a1)
{
    struct s_1436233d0_32 *v1;
    void *v2;

    v1 = (struct s_1436233d0_32 *)sub_1452503a0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (v1->f0xd0_32 & 0x7ff) == 272 ? (void *)v1 : NULL;
    }
    return v2;
}
