#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ccd300.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e4700.h"
#include "americas/src/sub_story/game/vfx/vfx_1427e4970.h"
#include "americas/src/sub_story/game/text/text_14554ae00.h"

uint64_t sub_145ccd300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469180e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469180e0)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e4800)), ((uint64_t)(sub_1427e4830)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_14554ae00)(30, 0x6e3c5c6b, &g_146789716, 144);
        sub_141293be0(&g_1469180bd, 0x6e3c5c6b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
