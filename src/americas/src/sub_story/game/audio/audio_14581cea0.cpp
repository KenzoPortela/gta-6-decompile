#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581cea0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14364ae60.h"
#include "americas/src/sub_story/game/peds/peds_14364af00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_14581cf20.h"
#include "americas/src/sub_story/game/task/ai_14594ecf0.h"

uint64_t sub_14581cea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68f30)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364ae60)), ((uint64_t)(sub_14594ecf0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b68e95 = sub_140435740();
        *(uint64_u *)&g_146b68ef1 = sub_14581cf20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581cf20());
    }
    return (uint64_t)v1;
}
