#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141df4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14072e320.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9970.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/network_145abce40.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"

void sub_141df4ef0(void)
{
    struct class_146187fe0 *v1, *v2;

    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0cf8)), 0xd826f1d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0d30)), 0xec07ba0a);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0d68)), 0x9327b0be);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0da0)), 0x1995c8b5);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0dd8)), 0xf6a590e2);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0e10)), 0xd91e0c96);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0cc8)), 0x1800d463, 0.35f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147bd0ce8)), 0x780db3b4, 0.005f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0bb0)), 0xc418d0d9);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0be8)), 0xdcafc0aa);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0c58)), 0x93e4e36);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147bd0c20)), 0xc0a9745d);
    *(uint64_u *)&g_147bd1190 = sub_144f97130(0xc8000);
    v1 = (struct class_146187fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4736, 8);
    if (v1 != NULL) {
        ((struct class_146187fe0 *)(v1))->ctor(*(uint64_u *)&g_147bd1190, 0xc8000);
        v2 = v1;
    } else {
        v2 = NULL;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    ((struct class_146187c20 *)(v1))->sub_145abce40();
    *(ptr_u *)&g_147bd1198 = v1;
    *(uint64_u *)&g_147bd0ba8 = ((uint64_u)(sub_14520aef0(0x9bbf7c4)));
    return;
}
