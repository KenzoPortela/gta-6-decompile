#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bee20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d96b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bee90.h"
#include "americas/src/sub_story/game/peds/peds_1458c06c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"

uint64_t sub_1458bee20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b719c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b719c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143633100)), ((uint64_t)(sub_1458c06c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b7198b = sub_1458bee90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec3f0());
    }
    return (uint64_t)v1;
}
