#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d08330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1419130e0.h"
#include "americas/src/sub_story/game/task/ai_142cd4370.h"
#include "americas/src/sub_story/game/task/ai_1434580e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

struct s_1419131d0_47 *class_146360580::vf19(struct s_14055b390_1 *a2)
{
    struct s_145d08330_32 *v1;
    struct s_1434580e0_0 *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_1434580e0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156)) + 1616))), 207);
    if (v2 != NULL) {
        return ((struct s_1419131d0_47 *)(sub_1434580e0(v2, this->f0x8_8 ^ 1)));
    }
    return v2;
}
