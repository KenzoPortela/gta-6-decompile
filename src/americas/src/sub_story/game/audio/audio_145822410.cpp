#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_141aa8ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433f6040.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145819290.h"
#include "americas/src/sub_story/game/network/network_145abf6f0.h"

uint64_t sub_145822410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5ca0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145abf6f0)), ((uint64_t)(sub_1433f6040)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b298cd = sub_141aa8ff0();
        *(uint64_u *)&g_146b29929 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29985 = sub_141aa8ff0();
        *(uint64_u *)&g_146b299e1 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29a3d = sub_141aa8ff0();
        *(uint64_u *)&g_146b29a99 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29af5 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29b51 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29bad = sub_141aa8ff0();
        *(uint64_u *)&g_146b29c09 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29c65 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29cc1 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29d1d = sub_141aa8ff0();
        *(uint64_u *)&g_146b29d79 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29dd5 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29e31 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29e8d = sub_141aa8ff0();
        *(uint64_u *)&g_146b29ee9 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29f45 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29fa1 = sub_141aa8ff0();
        *(uint64_u *)&g_146b29ffd = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a059 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a0b5 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a111 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a16d = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a1c9 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a225 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a281 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a2dd = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a339 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a395 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a3f1 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a44d = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a4a9 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a505 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a561 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a5bd = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a619 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a675 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a6d1 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a72d = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a789 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a7e5 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a841 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a89d = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a8f9 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a955 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2a9b1 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2aa0d = sub_141aa8ff0();
        *(uint64_u *)&g_146b2aa69 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2aac5 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2ab21 = sub_141aa8ff0();
        *(uint64_u *)&g_146b2ab7d = sub_141aa8ff0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
