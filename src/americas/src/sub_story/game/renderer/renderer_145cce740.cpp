#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cce740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1427d6c40.h"
#include "americas/src/sub_story/game/script/script_1427da160.h"
#include "americas/src/sub_story/game/script/script_1427da170.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746d0.h"

uint64_t sub_145cce740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146919c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146919c78)), ((uint64_t)(class_1462f1720__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427da170)), ((uint64_t)(sub_1427da1a0)), ((uint64_t)(sub_1427d6c40)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146919b87, 0x27c36328, 160, sub_1427d6c40);
        sub_141293be0(&g_146919baf, 0xe3a55663);
        sub_141293be0(&g_146919bd7, 0x25de0acd);
        sub_141293be0(&g_146919bff, 0x535f608f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746d0());
    }
    return (uint64_t)v1;
}
