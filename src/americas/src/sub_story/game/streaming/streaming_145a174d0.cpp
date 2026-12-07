#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a174d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/renderer/renderer_145853de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586bd50.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e960.h"

uint64_t sub_145a174d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146974dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146974dc0)), ((uint64_t)(sub_142a40260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b7e960)), ((uint64_t)(sub_142a40270)), ((uint64_t)(sub_142a40280)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a17530());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a17530(void)
{
    return sub_145a17540();
}

uint64_t sub_145a17540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975110)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146974f42 = sub_141279920();
        *(uint64_u *)&g_146974f9e = sub_14586bd50();
        sub_141293be0(&g_146974e47, 0x6751cd87);
        sub_141293be0(&g_146974efe, 0xdaebf51b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145853de0());
    }
    return (uint64_t)v1;
}
