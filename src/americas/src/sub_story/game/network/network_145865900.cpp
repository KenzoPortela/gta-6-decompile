#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145865900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140979fd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e000.h"
#include "americas/src/sub_story/game/script/script_143648710.h"
#include "americas/src/sub_story/game/weapons/weapons_14432ec60.h"

uint64_t sub_145865900(void)
{
    return sub_145865940();
}

uint64_t sub_145865910(void)
{
    return ((uint64_t)(sub_145865920()));
}

struct class_14659e650 *sub_145865920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd8e58));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd8e58)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_145865940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6bda0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6bda0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140c8e000)), ((uint64_t)(sub_143648710)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
