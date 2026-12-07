#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de04d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37ba0.h"
#include "americas/src/sub_story/game/network/network_1420a8d30.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/network/network_14402bfc0.h"
#include "americas/src/sub_story/game/network/network_14402bfd0.h"
#include "americas/src/sub_story/game/audio/audio_1457c6650.h"

uint64_t sub_145de04d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c71598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c71598)), ((uint64_t)(class_146598780__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420a8d30)), ((uint64_t)(sub_14402bfd0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146c7155f = sub_141b37ba0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}
