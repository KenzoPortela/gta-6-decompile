#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7da10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_144619f90.h"
#include "americas/src/sub_story/game/audio/audio_144619fc0.h"
#include "americas/src/sub_story/game/audio/audio_144619fd0.h"
#include "americas/src/sub_story/game/audio/audio_14461a000.h"
#include "americas/src/sub_story/game/audio/audio_14461a010.h"
#include "americas/src/sub_story/game/streaming/streaming_14461a020.h"
#include "americas/src/sub_story/game/streaming/streaming_14461a050.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458d56f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbf010.h"

uint64_t sub_145a7da10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d38b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d38b38)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619f90)), ((uint64_t)(sub_145bbf010)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d38035 = sub_145a7daa0();
        *(uint64_u *)&g_146d382e4 = sub_145a7dab0();
        *(uint64_u *)&g_146d38afc = sub_1458d5780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7daa0(void)
{
    return sub_145a7db10();
}

uint64_t sub_145a7dab0(void)
{
    return sub_145a7dac0();
}

uint64_t sub_145a7dac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d37c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d37c98)), ((uint64_t)(sub_14461a010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a020)), ((uint64_t)(sub_14461a050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7db10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d37d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d37d38)), ((uint64_t)(sub_144619fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619fd0)), ((uint64_t)(sub_14461a000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
