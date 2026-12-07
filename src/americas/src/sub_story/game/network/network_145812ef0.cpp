#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812ef0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"

uint64_t sub_145812ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146882e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146882e50)), ((uint64_t)(sub_14237fac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237fad0)), ((uint64_t)(sub_14237fb00)), ((uint64_t)(sub_14237fb10)));
        *(uint64_u *)&g_14688296b = sub_141a5bf10();
        *(uint64_u *)&g_1468829c7 = sub_141a5bf10();
        *(uint64_u *)&g_146882a23 = sub_141a5bf10();
        *(uint64_u *)&g_146882a7f = sub_141a5bf10();
        *(uint64_u *)&g_146882adb = sub_141a5bf10();
        *(uint64_u *)&g_146882b37 = sub_141a5bf10();
        *(uint64_u *)&g_146882b93 = sub_141a5bf10();
        *(uint64_u *)&g_146882bef = sub_141a5bf10();
        *(uint64_u *)&g_146882c4b = sub_141a5bf10();
        *(uint64_u *)&g_146882ca7 = sub_141a5bf10();
        *(uint64_u *)&g_146882d03 = sub_141a5bf10();
        *(uint64_u *)&g_146882d5f = sub_141a5bf10();
        *(uint64_u *)&g_146882dbb = sub_141a5bf10();
        *(uint64_u *)&g_146882e17 = sub_141a5bf10();
    }
    return (uint64_t)v1;
}
