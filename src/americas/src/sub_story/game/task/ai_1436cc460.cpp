#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436cc460.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb210.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"
#include "americas/src/sub_story/game/task/ai_1436cc3e0.h"

uint64_t class_146625ab0::vf4(struct class_1464de9c0 *a2)
{
    return ((uint64_t)(sub_1436cc490(a2, this->f0xc_32, this->f0x8_32, this->f0x10_32)));
}

struct class_14659e650 *class_146625ab0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31918));
}

struct s_1436cc490_16 *sub_1436cc490(struct s_1415be210_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1436cc490_16 *v1;

    v1 = (struct s_1436cc490_16 *)sub_1415be210(a1);
    if (v1 != NULL) {
        v1->f0x18_32 = a3;
        v1->f0x1c_32 = a2;
        v1->f0x30_32 = a4;
    }
    return v1;
}
