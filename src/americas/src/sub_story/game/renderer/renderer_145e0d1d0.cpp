#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d1d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144349940.h"
#include "americas/src/sub_story/game/streaming/streaming_144349970.h"
#include "americas/src/sub_story/game/streaming/streaming_144349980.h"
#include "americas/src/sub_story/game/renderer/renderer_145774730.h"
#include "americas/src/sub_story/game/renderer/renderer_145774740.h"
#include "americas/src/sub_story/game/network/network_145810ac0.h"
#include "americas/src/sub_story/game/network/network_145812780.h"

uint64_t sub_145e0d1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce4d60)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144349940)), ((uint64_t)(sub_144349970)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce4c6b = sub_145812780();
        *(uint64_u *)&g_146ce4cc7 = sub_145774730();
        *(uint64_u *)&g_146ce4d23 = sub_145774740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145810ac0());
    }
    return (uint64_t)v1;
}
