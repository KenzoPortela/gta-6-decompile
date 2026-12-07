#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0cb10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_14434af40.h"
#include "americas/src/sub_story/game/streaming/streaming_14434af70.h"
#include "americas/src/sub_story/game/streaming/streaming_14434b030.h"
#include "americas/src/sub_story/game/network/network_145896f10.h"

uint64_t sub_145e0cb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce42f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce42f0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14434af40)), ((uint64_t)(sub_14434af70)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ce42cb, 0x8451f94f, 112, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145896f10());
    }
    return (uint64_t)v1;
}
