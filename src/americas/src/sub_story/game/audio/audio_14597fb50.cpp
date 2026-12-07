#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98640.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e1d0.h"
#include "americas/src/sub_story/game/network/network_14430e270.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb740.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09b80.h"

uint64_t sub_14597fb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbf7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbf7e8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430e1d0)), ((uint64_t)(sub_1458eb740)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597fbb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597fbb0(void)
{
    return sub_14597fbc0();
}

uint64_t sub_14597fbc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbf788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbf788)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430e270)), ((uint64_t)(sub_145e09b80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cbf74f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597fc30());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597fc30(void)
{
    return ((uint64_t)(sub_14597fc40()));
}

struct class_14659e650 *sub_14597fc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbf708));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbf708)), ((uint64_t)(sub_140a982a0)));
    }
    return v1;
}
