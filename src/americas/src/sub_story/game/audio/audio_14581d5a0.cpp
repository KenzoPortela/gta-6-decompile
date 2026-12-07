#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581d5a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a984b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc430.h"
#include "americas/src/sub_story/game/audio/audio_14581d610.h"
#include "americas/src/sub_story/game/weapons/weapons_14592bed0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed88a0.h"

uint64_t sub_14581d5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afb018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afb018)), ((uint64_t)(class_1463e9160__vf4)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cc430)), ((uint64_t)(sub_145ed88a0)), ((uint64_t)(sub_14592bed0)));
        *(uint64_u *)&g_146afaf9b = sub_14581d610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581d610());
    }
    return (uint64_t)v1;
}
