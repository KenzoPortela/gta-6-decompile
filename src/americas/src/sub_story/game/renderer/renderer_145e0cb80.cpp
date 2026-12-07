#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0cb80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_14434ade0.h"
#include "americas/src/sub_story/game/frontend/frontend_14434ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_14434aec0.h"
#include "americas/src/sub_story/game/peds/peds_1458bfb10.h"

uint64_t sub_145e0cb80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce4628;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce4628, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14434ade0, sub_14434ae10, sub_140c10490);
        sub_141293be0(&g_146ce4603, 0x8451f94f, 16, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bfb10());
    }
    return (uint64_t)v1;
}
