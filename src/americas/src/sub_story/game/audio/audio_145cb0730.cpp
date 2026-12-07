#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb0730.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ee50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ee60.h"
#include "americas/src/sub_story/game/audio/audio_14593fa30.h"

uint64_t sub_145cb0730(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468ae4d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468ae4d8, sub_14256ee50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd2030, sub_1421bdc70, sub_14256ee60);
        *(uint64_u *)&g_1468ae459 = sub_14593fb10();
    }
    return (uint64_t)v1;
}
