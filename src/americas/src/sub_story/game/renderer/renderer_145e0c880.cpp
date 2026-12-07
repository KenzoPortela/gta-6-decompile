#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/animation/animation_14434b700.h"
#include "americas/src/sub_story/game/animation/animation_14434b730.h"
#include "americas/src/sub_story/game/animation/animation_14434b7c0.h"
#include "americas/src/sub_story/game/text/text_1458a7760.h"

uint64_t sub_145e0c880(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce3fe8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce3fe8, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14434b700, sub_14434b730, sub_140c10490);
        sub_141293be0(&g_146ce3fc3, 0x8451f94f, 48, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7760());
    }
    return (uint64_t)v1;
}
