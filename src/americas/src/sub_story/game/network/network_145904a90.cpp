#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145904a90.h"
#include "americas/src/sub_story/game/camera/camera_140137b10.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/network/network_1407dbb20.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/text/text_141895a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1abc0.h"
#include "americas/src/sub_story/game/network/network_141d29b00.h"
#include "americas/src/sub_story/game/network/network_141d29b90.h"
#include "americas/src/sub_story/game/scene/scene_141d29c20.h"
#include "americas/src/sub_story/game/scene/scene_141d29cb0.h"
#include "americas/src/sub_story/game/animation/animation_141d29e60.h"
#include "americas/src/sub_story/game/scene/scene_141d29ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4abc0.h"
#include "americas/src/sub_story/game/peds/peds_144cd8290.h"
#include "americas/src/sub_story/game/peds/peds_144cd82a0.h"
#include "americas/src/sub_story/game/control/control_144cd82b0.h"
#include "americas/src/sub_story/game/control/control_144cd82c0.h"
#include "americas/src/sub_story/game/control/control_144cd82d0.h"
#include "americas/src/sub_story/game/control/control_144cd82e0.h"
#include "americas/src/sub_story/game/control/control_144cd82f0.h"
#include "americas/src/sub_story/game/control/control_144cd83f0.h"
#include "americas/src/sub_story/game/control/control_144cde4d0.h"
#include "americas/src/sub_story/game/audio/audio_144ce3650.h"
#include "americas/src/sub_story/game/camera/camera_144ceb7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cec2f0.h"
#include "americas/src/sub_story/game/audio/audio_144cf0130.h"
#include "americas/src/sub_story/game/network/network_144cf3650.h"
#include "americas/src/sub_story/game/audio/audio_144cf6530.h"
#include "americas/src/sub_story/game/audio/audio_144cfb020.h"
#include "americas/src/sub_story/game/audio/audio_144cfbe80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145904a90(void)
{
    v256_t v1, v2;

    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbe968)), ((void *)(&g_146723b60)));
    ((struct class_1467240a0 *)((struct class_1467240a0 *)&g_14abbe980))->ctor((uint64_t)(96));
    atexit(sub_144cd8290);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbe9a8)), ((void *)(&g_1467240c0)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbe9c0)), ((void *)(&g_146724630)));
    *(uint64_u *)&g_14abbe9e0 = 127;
    *(uint64_u *)&g_14abbe9d8 = 0xffffffff00000000;
    *(uint32_u *)&g_14abbe9e8 = 0;
    *(uint32_u *)&g_14abbe9f4 = 1000;
    ((struct class_1467248e0 *)((struct class_1467248e0 *)&g_14abbea08))->ctor((uint64_t)(48));
    atexit(sub_144cd82a0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbea28)), ((void *)(&g_146724900)));
    v1 = *(v256_t *)&g_146185920;
    v2 = *(v256_t *)&g_146185940;
    *(uint128_u *)&g_14abbea38 = 0;
    *(v256_u *)&g_14abbea48 = v1;
    *(v256_u *)&g_14abbea68 = v2;
    *(uint64_u *)&g_14abbea88 = 0x8181a9d3fce0a08b;
    *(uint64_u *)(((char *)((void *)&g_14abbea88)) + 8) = 0xcbf8d3ba7b12b1ef;
    *(uint64_u *)&g_14abbea98 = 0x53473ea19d89d325;
    *(uint64_u *)&g_14abbeaa8 = 127;
    *(uint64_u *)&g_14abbeaa0 = 0xffffffff00000000;
    *(uint32_u *)&g_14abbeab0 = 0;
    *(uint32_u *)&g_14abbeabc = 1000;
    ((struct s_144f92480_0 * (*)(FD_ANYARGS))sub_144f92480)(&g_14abbeac0, 0);
    *(uint64_u *)&g_14abbeb08 = 0;
    *(uint64_u *)&g_14abbeb14 = 0;
    *(uint64_u *)&g_14abbeb20 = 0;
    *(uint64_u *)&g_14abbeb2c = 0;
    *(uint64_u *)&g_14abbeb38 = 0;
    *(uint64_u *)&g_14abbeb44 = 0;
    *(uint64_u *)&g_14abbeb50 = 0;
    *(uint64_u *)&g_14abbeb5c = 0;
    *(uint64_u *)&g_14abbeb68 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(&g_14abbeac0)), &g_14abbeb08, 108);
    atexit(sub_144cd82b0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbebe0)), ((void *)(&g_1467250a0)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbebf8)), ((void *)(&g_1467256a0)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbec10)), ((void *)(&g_1467257d0)));
    ((struct class_146725c20 *)((struct class_146725c20 *)&g_14abbec28))->ctor((uint64_t)(208));
    atexit(sub_144cd82c0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbec88)), ((void *)(&g_146725d20)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbeca0)), ((void *)(&g_146725e40)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbecb8)), ((void *)(&g_146726330)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbecd0)), ((void *)(&g_1467264e0)));
    ((struct class_146726960 *)((struct class_146726960 *)&g_14abbece8))->ctor((uint64_t)(224));
    atexit(sub_144cd82d0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbed18)), ((void *)(&g_146726a60)));
    ((struct class_146726b80 *)((struct class_146726b80 *)&g_14abbed30))->ctor((uint64_t)(96));
    atexit(sub_144cd82e0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbed68)), ((void *)(&g_146726ba0)));
    ((struct class_146726e40 *)((struct class_146726e40 *)&g_14abbed80))->ctor((uint64_t)(160));
    atexit(sub_144cd82f0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbede0)), ((void *)(&g_146726f40)));
    ((struct class_1467270d0 *)((struct class_1467270d0 *)&g_14abbedf8))->ctor((uint64_t)(64));
    atexit(sub_144cd83f0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbee48)), ((void *)(&g_1467270f0)));
    *(uint64_u *)&g_14abbee68 = 127;
    *(uint64_u *)&g_14abbee60 = 0xffffffff00000000;
    *(uint32_u *)&g_14abbee70 = 0;
    *(uint32_u *)&g_14abbee7c = 1000;
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbee88)), ((void *)(&g_146727250)));
    return ((uint64_t)(sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbeea0)), ((void *)(&g_1467274c0)))));
}
