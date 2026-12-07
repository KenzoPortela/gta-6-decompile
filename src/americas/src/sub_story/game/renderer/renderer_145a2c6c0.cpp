#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c6c0.h"
#include "americas/src/sub_story/game/camera/camera_140137b30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_140754f40.h"
#include "americas/src/sub_story/game/stats/stats_1413c4240.h"
#include "americas/src/sub_story/game/peds/peds_14194ef50.h"
#include "americas/src/sub_story/game/network/network_141a5fc60.h"
#include "americas/src/sub_story/game/frontend/frontend_141abe140.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/audio/audio_141b9ffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d29d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141d29dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d29f80.h"
#include "americas/src/sub_story/game/script/script_144cb3290.h"
#include "americas/src/sub_story/game/script/script_144cb32a0.h"
#include "americas/src/sub_story/game/script/script_144cb3340.h"
#include "americas/src/sub_story/game/script/script_144cb33e0.h"
#include "americas/src/sub_story/game/script/script_144cb3480.h"
#include "americas/src/sub_story/game/script/script_144cb3520.h"
#include "americas/src/sub_story/game/script/script_144cb35c0.h"
#include "americas/src/sub_story/game/script/script_144cb3660.h"
#include "americas/src/sub_story/game/script/script_144cb3700.h"
#include "americas/src/sub_story/game/script/script_144cb37a0.h"
#include "americas/src/sub_story/game/script/script_144cb3840.h"
#include "americas/src/sub_story/game/script/script_144cb3850.h"
#include "americas/src/sub_story/game/script/script_144cb3860.h"
#include "americas/src/sub_story/game/script/script_144cb3870.h"
#include "americas/src/sub_story/game/script/script_144cb3880.h"
#include "americas/src/sub_story/game/script/script_144cb3890.h"
#include "americas/src/sub_story/game/script/script_144cb38a0.h"
#include "americas/src/sub_story/game/script/script_144cb38b0.h"
#include "americas/src/sub_story/game/script/script_144cb38c0.h"
#include "americas/src/sub_story/game/script/script_144cb38d0.h"
#include "americas/src/sub_story/game/script/script_144cb38e0.h"
#include "americas/src/sub_story/game/script/script_144cb38f0.h"
#include "americas/src/sub_story/game/script/script_144cb3990.h"
#include "americas/src/sub_story/game/script/script_144cb3a30.h"
#include "americas/src/sub_story/game/script/script_144cb3ad0.h"
#include "americas/src/sub_story/game/audio/audio_144cc2110.h"
#include "americas/src/sub_story/game/audio/audio_144cc7770.h"
#include "americas/src/sub_story/game/animation/animation_144cc7c80.h"
#include "americas/src/sub_story/game/audio/audio_144cc9e00.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ca50.h"

int32_t sub_145a2c6c0(void)
{
    v256_t v1, v2, v3, v4;
    uint8_t local_a8[16];
    uint8_t local_98[120];
    uint8_t local_20[8];

    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbce70)), ((void *)(&g_1467208c0)));
    ((struct class_146720d50 *)((struct class_146720d50 *)&g_14abbce80))->ctor((uint64_t)(192));
    atexit(sub_144cb3290);
    *(uint64_u *)&g_14abbcf10 = 127;
    *(uint64_u *)&g_14abbcf08 = 0xffffffff00000000;
    *(uint32_u *)&g_14abbcf18 = 0;
    *(uint32_u *)&g_14abbcf24 = 1000;
    *(uint64_u *)&g_14abbcf30 = 127;
    *(uint64_u *)&g_14abbcf28 = 0xffffffff00000000;
    *(uint32_u *)&g_14abbcf38 = 0;
    *(uint32_u *)&g_14abbcf44 = 1000;
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbcf58)), ((void *)(&g_146720f20)));
    *(uint64_u *)&g_14abbcf78 = 127;
    *(uint64_u *)&g_14abbcf70 = 0xffffffff00000000;
    *(uint32_u *)&g_14abbcf80 = 0;
    *(uint32_u *)&g_14abbcf8c = 1000;
    *(uint64_u *)&g_14abbcfa8 = 3;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144cb32a0, 32);
    *(uint64_u *)&g_14abbd010 = 3;
    atexit(sub_144cb3340);
    *(uint64_u *)&g_14abbd078 = 3;
    atexit(sub_144cb33e0);
    *(uint64_u *)&g_14abbd0e0 = 3;
    atexit(sub_144cb3480);
    *(uint64_u *)&g_14abbd148 = 3;
    atexit(sub_144cb3520);
    *(uint64_u *)&g_14abbd1b0 = 3;
    atexit(sub_144cb35c0);
    *(uint64_u *)&g_14abbd218 = 3;
    atexit(sub_144cb3660);
    *(uint64_u *)&g_14abbd280 = 3;
    atexit(sub_144cb3700);
    *(uint64_u *)&g_14abbd2e8 = 2;
    atexit(sub_144cb37a0);
    atexit(sub_144cb3840);
    atexit(sub_144cb3850);
    atexit(sub_144cb3860);
    atexit(sub_144cb3870);
    atexit(sub_144cb3880);
    atexit(sub_144cb3890);
    atexit(sub_144cb38a0);
    atexit(sub_144cb38b0);
    sub_144f92480(((struct s_140075a70_38 *)(&g_14abbd370)));
    *(uint64_u *)&g_14abbd3b8 = 0;
    *(uint64_u *)&g_14abbd3c4 = 0;
    *(uint64_u *)&g_14abbd3d0 = 0;
    *(uint64_u *)&g_14abbd3dc = 0;
    sub_14521d290(((struct s_140075a70_38 *)(&g_14abbd370)), &g_14abbd3b8, 48);
    atexit(sub_144cb38c0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd3f8)), ((void *)(&g_146721500)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd410)), ((void *)(&g_146721b20)));
    ((struct class_146721d90 *)((struct class_146721d90 *)&g_14abbd428))->ctor((uint64_t)(32));
    atexit(sub_144cb38d0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd4a0)), ((void *)(&g_146721ea0)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd4b8)), ((void *)(&g_146722060)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd4d0)), ((void *)(&g_146722600)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd4e8)), ((void *)(&g_146722760)));
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd508)), ((void *)(&g_146722f30)));
    ((struct class_146723280 *)((struct class_146723280 *)&g_14abbd528))->ctor((uint64_t)(48));
    atexit(sub_144cb38e0);
    sub_141c1abc0(((struct s_140004ce0_1 *)(&g_14abbd878)), ((void *)(&g_1467233a0)));
    *(uint64_u *)&g_14abbd888 = 31;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_144cb38f0, 160);
    *(uint64_u *)&g_14abbdc70 = 5;
    atexit(sub_144cb3990);
    *(uint64_u *)&g_14abbdd18 = 6;
    atexit(sub_144cb3a30);
    v1 = *(v256_u *)&g_146723748;
    v2 = *(v256_u *)&g_146723730;
    v3 = *(v256_u *)&g_146723710;
    *(ptr_u *)local_a8 = local_98;
    *(ptr_u *)&local_a8[8] = local_20;
    *(v256_u *)&local_98[88] = v1;
    *(v256_u *)&local_98[64] = v2;
    v4 = *(v256_u *)&g_1467236f0;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v4;
    sub_145a2ca50(((struct s_140095400_0 *)(local_a8)));
    return atexit(sub_144cb3ad0);
}
