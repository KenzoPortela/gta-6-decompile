#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1431787d0.h"

uint64_t sub_1457c66b0(void)
{
    return sub_1457c66c0();
}

struct class_14659e650 *sub_1457c66c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aba188;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146aba188, sub_140979f70);
    }
    return v1;
}
