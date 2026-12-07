#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a35f00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_1418acbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f780.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458777a0.h"
#include "americas/src/sub_story/game/task/ai_145edc970.h"
#include "americas/src/sub_story/game/task/ai_145edc9d0.h"

uint64_t sub_145a35f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b33a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b33a60)), ((uint64_t)(sub_145edc9d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e320)), ((uint64_t)(sub_14340e360)), ((uint64_t)(sub_14340e390)));
        *(uint64_u *)&g_146b33842 = sub_145a35f80();
        *(uint64_u *)&g_146b33919 = sub_145a35f90();
        *(uint64_u *)&g_146b339e1 = sub_145a35fa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35f80(void)
{
    return sub_145a360e0();
}

uint64_t sub_145a35f90(void)
{
    return sub_145a35fb0();
}

uint64_t sub_145a35fa0(void)
{
    return sub_145a36000();
}

uint64_t sub_145a35fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b34818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b34818)), ((uint64_t)(sub_14340e030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e040)), ((uint64_t)(sub_145edc970)), ((uint64_t)(sub_14340e090)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b34ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b34ec0)), ((uint64_t)(sub_14340d350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340d360)), ((uint64_t)(sub_14197f780)), ((uint64_t)(sub_14340d390)));
        *(uint64_u *)&g_146b34ce1 = sub_145a36080();
        *(uint64_u *)&g_146b34d3d = sub_140435740();
        *(uint64_u *)&g_146b34d99 = sub_14584bfd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36080(void)
{
    return sub_145a36090();
}

uint64_t sub_145a36090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b34970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b34970)), ((uint64_t)(sub_14340dfe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340dff0)), ((uint64_t)(sub_14340e020)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a360e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b345f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b345f8)), ((uint64_t)(sub_14340e0f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e100)), ((uint64_t)(sub_1458777a0)), ((uint64_t)(sub_14340e130)));
        *(uint64_u *)&g_146b34268 = sub_145a361b0();
        *(uint64_u *)&g_146b34304 = sub_145a361c0();
        *(uint64_u *)&g_146b34360 = sub_145a361d0();
        sub_141293be0(&g_146b34169, 0x8451f94f);
        sub_141293be0(&g_146b343a0, 0xd8675ea5);
        sub_141293be0(&g_146b34506, 0x8451f94f);
        sub_141293be0(&g_146b3452e, 0xa4ac3153);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a361b0(void)
{
    return sub_145a362f0();
}

uint64_t sub_145a361c0(void)
{
    return sub_145a361e0();
}

uint64_t sub_145a361d0(void)
{
    return sub_145a36230();
}

uint64_t sub_145a361e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b34108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b34108)), ((uint64_t)(sub_14340e1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e200)), ((uint64_t)(sub_14340e230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b33d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b33d88)), ((uint64_t)(sub_14340e280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e290)), ((uint64_t)(sub_14340e2c0)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146b33bf9 = sub_145a36290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36290(void)
{
    return sub_145a362a0();
}

uint64_t sub_145a362a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b33b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b33b98)), ((uint64_t)(sub_14340e2d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e2e0)), ((uint64_t)(sub_14340e310)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a362f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b33f88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b33f88)), ((uint64_t)(sub_14340e240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e250)), ((uint64_t)(sub_1418acbe0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b33e17 = sub_140435740();
    }
    return (uint64_t)v1;
}
