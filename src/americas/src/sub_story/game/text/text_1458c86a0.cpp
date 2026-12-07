#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c86a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_14434c370.h"
#include "americas/src/sub_story/game/audio/audio_14434c380.h"
#include "americas/src/sub_story/game/audio/audio_14434c3b0.h"
#include "americas/src/sub_story/game/scene/scene_14434c3c0.h"
#include "americas/src/sub_story/game/text/text_1458c8780.h"

uint64_t sub_1458c86a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce3778)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14434c380)), ((uint64_t)(sub_14434c3b0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce3757, 0x8451f94f, 176, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8710());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8710(void)
{
    return sub_1458c8720();
}

uint64_t sub_1458c8720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce3640)), ((uint64_t)(sub_140a982a0)));
        sub_141293be0(&g_146ce35e5, 0x2e8ffceb);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8780());
    }
    return (uint64_t)v1;
}
