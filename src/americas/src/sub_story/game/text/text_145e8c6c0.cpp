#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e8c6c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/peds/peds_144ad5050.h"
#include "americas/src/sub_story/game/peds/peds_144ad5060.h"

uint64_t sub_145e8c6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcbea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcbea0)), ((uint64_t)(sub_144ad5050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad5060)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14238b530)));
    }
    return (uint64_t)v1;
}
