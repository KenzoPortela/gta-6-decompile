#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436cb820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"
#include "americas/src/sub_story/game/task/ai_1436cb7a0.h"

uint64_t class_146625b10::vf4(struct class_1464de9c0 *a2)
{
    return ((uint64_t)(sub_1436cb840(a2, this->f0x8_32)));
}

struct class_14659e650 *class_146625b10__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31968));
}

struct s_1436cb840_16 *sub_1436cb840(struct s_1415be210_0 *a1, uint32_t a2)
{
    struct s_1436cb840_16 *v1;

    v1 = (struct s_1436cb840_16 *)sub_1415be210(a1);
    if (v1 != NULL) {
        v1->f0x50_32 = a2;
    }
    return v1;
}
