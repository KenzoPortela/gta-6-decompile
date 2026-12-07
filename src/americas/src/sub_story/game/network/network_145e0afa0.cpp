#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e0afa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_144350b50.h"
#include "americas/src/sub_story/game/audio/audio_144350b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144350b90.h"
#include "americas/src/sub_story/game/network/network_145812720.h"

uint64_t sub_145e0afa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce2000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce2000)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144350b50)), ((uint64_t)(sub_144350b80)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce1fdf, 0x8451f94f, 128, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145812720());
    }
    return (uint64_t)v1;
}
