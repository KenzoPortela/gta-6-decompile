#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82d00.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/network/network_142a2bcb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"

uint64_t sub_142a82d00(struct class_146317ad0 *a1, struct s_142a82d00_1 *a2, uint32_t a3)
{
    *(uint32_u *)(((char *)(sub_142a2bcb0(((void *)(a2->f0xf8_64))))) + 24) = a3;
    return ((struct class_146317ad0 *)(a1))->vf83(a2);
}
