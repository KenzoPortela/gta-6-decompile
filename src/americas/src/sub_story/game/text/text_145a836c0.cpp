#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a836c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14067ef70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64660.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/text/text_141ab1d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_145b62310.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbdbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/peds/peds_145ef3f20.h"
#include "americas/src/sub_story/game/peds/peds_145ef3f30.h"

uint64_t sub_145a836c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbc1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbc1b0)), ((uint64_t)(sub_145ef3f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1ce0)), ((uint64_t)(sub_145ef3f30)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bbc133 = sub_145a83720();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a83720(void)
{
    return sub_145a83730();
}

uint64_t sub_145a83730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbc078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbc078)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1d50)), ((uint64_t)(sub_145bbdbb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bbbc65 = sub_145a837a0();
        sub_141293be0(&g_146bbbec4, 0xccf3e994);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a837a0(void)
{
    return sub_145a837b0();
}

uint64_t sub_145a837b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbc268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbc268)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1cb0)), ((uint64_t)(sub_145b62310)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bbc1f9 = sub_141ab1d90();
    }
    return (uint64_t)v1;
}
