#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145934b80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1431c5880.h"
#include "americas/src/sub_story/game/audio/audio_1431c58b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6410.h"
#include "americas/src/sub_story/game/scene/scene_14576efa0.h"

uint64_t sub_145934b80(void)
{
    return sub_145934b90();
}

uint64_t sub_145934b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac7318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac7318)), ((uint64_t)(sub_1431c6410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5880)), ((uint64_t)(sub_1431c58b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ac71f9 = sub_14576efa0();
    }
    return (uint64_t)v1;
}
