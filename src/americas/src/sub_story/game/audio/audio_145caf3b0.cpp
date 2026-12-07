#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145caf3b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/network/network_1459cdaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a24e00.h"

uint64_t sub_145caf3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a55520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a55520)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142513940)), ((uint64_t)(sub_145a24e00)), ((uint64_t)(sub_1457e6b20)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468acb83, 0x8451f94f, 0, sub_1457e6b20);
        sub_141293be0(&g_1468acbab, 0x8451f94f);
        sub_141293be0(&g_1468acbd3, 0x8451f94f);
        sub_141293be0(&g_1468acbfb, 0x8451f94f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cdb50());
    }
    return (uint64_t)v1;
}
