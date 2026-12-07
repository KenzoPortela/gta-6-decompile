#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac56a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/text/text_14582a4d0.h"

uint64_t sub_141ac56a0(void)
{
    return sub_141ac56b0();
}

uint64_t sub_141ac56b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd9728;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd9728, sub_1403b4ce0);
        *(uint64_u *)&g_146b67809 = sub_14582a4d0();
        *(uint64_u *)&g_146b678fb = sub_1410c5060();
        *(uint64_u *)&g_146b67997 = sub_1410c5060();
    }
    return (uint64_t)v1;
}
