#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b9b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14032fec0.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/network/network_141a5e130.h"
#include "americas/src/sub_story/game/system/system_141e1ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_143807130.h"
#include "americas/src/sub_story/game/peds/peds_143807190.h"
#include "americas/src/sub_story/game/peds/peds_143807280.h"
#include "americas/src/sub_story/game/peds/peds_1438072e0.h"
#include "americas/src/sub_story/game/peds/peds_1438072f0.h"
#include "americas/src/sub_story/game/stats/stats_1438220d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458133f0.h"
#include "americas/src/sub_story/game/text/text_14599abb0.h"
#include "americas/src/sub_story/game/script/script_1459afbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3aa40.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3be10.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96490.h"

uint64_t sub_145c3b9b0(void)
{
    uint64_t v1, v2, v3;

    sub_145c3be10();
    atexit(sub_143807130);
    v1 = *(uint64_u *)&g_1492e3150;
    *(ptr_u *)&g_148fe6590 = (void *)sub_143807190;
    *(uint64_u *)&g_148fe6598 = 0;
    *(uint32_u *)&g_148fe65a0 = 1;
    *(uint64_u *)&g_148fe66b8 = 0;
    *(uint32_u *)&g_148fe66c0 = 0;
    *(v256_u *)&g_148fe66c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_148fe6750 = 0;
    *(uint32_u *)&g_148fe6753 = 0;
    *(ptr_u *)&g_1492e3150 = (void *)&g_148fe6590;
    *(ptr_u *)&g_148fe66b0 = (void *)&g_146512040;
    *(uint64_u *)&g_148fe65a8 = v1;
    atexit(sub_143807280);
    *(ptr_u *)&g_148fe6758 = (void *)&g_146559a90;
    *(v256_u *)&g_148fe6760 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fe6770 = v256(0, 0, 0, 0);
    atexit(sub_1438072e0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fe67b8 = 0;
    *(uint64_u *)&g_148fe67c8 = 0;
    *(uint64_u *)&g_148fe67d8 = 0;
    *(uint64_u *)&g_148fe6828 = 0;
    *(uint64_u *)&g_148fe6838 = 0;
    *(uint64_u *)&g_148fe6848 = 0;
    *(uint64_u *)&g_148fe6858 = 0;
    *(uint64_u *)&g_148fe67a8 = 0;
    *(ptr_u *)&g_148fe67c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe67d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe67f8 = (void *)sub_14599abb0;
    *(ptr_u *)&g_148fe6818 = (void *)sub_145a44050;
    *(ptr_u *)&g_148fe67b0 = (void *)sub_140004380;
    *(uint128_u *)&g_148fe6888 = 0;
    *(ptr_u *)&g_148fe67e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6808 = (void *)sub_145a440c0;
    *(ptr_u *)&g_148fe6830 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6840 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6850 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe67e8 = (void *)sub_14599ac20;
    *(ptr_u *)&g_148fe6860 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6868 = (void *)sub_145a441b0;
    *(uint64_u *)&g_148fe67f0 = v2;
    *(ptr_u *)&g_148fe6800 = (void *)&g_148fe67e8;
    *(ptr_u *)&g_148fe6878 = (void *)sub_145a44140;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe6878;
    *(ptr_u *)&g_148fe6810 = (void *)&g_148fe67f8;
    *(ptr_u *)&g_148fe6820 = (void *)&g_148fe6808;
    *(ptr_u *)&g_148fe6870 = (void *)&g_148fe6818;
    *(ptr_u *)&g_148fe6880 = (void *)&g_148fe6868;
    atexit(sub_1438072f0);
    *(uint128_u *)&g_148fe6898 = 0;
    atexit(sub_143807330);
    *(uint128_u *)&g_1492e32f8 = 0;
    atexit(sub_143807370);
    *(uint128_u *)&g_148fe68c0 = 0;
    sub_1418d8b20(&g_148fe68c0, 8);
    *(v256_u *)*(uint64_u *)&g_148fe68c8 = *(v256_u *)&g_146511dc8;
    *(uint32_u *)&g_148fe68c4 = 8;
    atexit(sub_1438073d0);
    *(uint128_u *)&g_148fe68d0 = 0;
    sub_1418d8b20(&g_148fe68d0, 4);
    *(uint128_u *)*(uint64_u *)&g_148fe68d8 = u128(0x9e90c5c113d3c7c3, 0xa3c0c6ead418625e);
    *(uint32_u *)&g_148fe68d4 = 4;
    atexit(sub_143807410);
    *(uint128_u *)&g_148fe68e0 = 0;
    atexit(sub_143807450);
    *(uint128_u *)&g_148fe68f0 = 0;
    atexit(sub_143807580);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fe6900 = 0;
    *(uint64_u *)&g_148fe6910 = 0;
    *(uint64_u *)&g_148fe6920 = 0;
    *(uint64_u *)&g_148fe6930 = 0;
    *(uint32_u *)&g_14a04ec18 = 0xff373737;
    *(ptr_u *)&g_148fe6938 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6908 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6950 = (void *)sub_145d96490;
    *(ptr_u *)&g_148fe6960 = (void *)sub_145d964a0;
    *(ptr_u *)&g_148fe6918 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6980 = (void *)sub_1459b00e0;
    *(ptr_u *)&g_148fe6970 = (void *)sub_1459b0070;
    *(ptr_u *)&g_148fe6928 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe6990 = (void *)sub_1459affd0;
    *(ptr_u *)&g_148fe69a0 = (void *)sub_1459afc80;
    *(ptr_u *)&g_148fe6940 = (void *)sub_1459aff80;
    *(uint64_u *)&g_148fe6948 = v3;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe69a0;
    *(ptr_u *)&g_148fe6958 = (void *)&g_148fe6940;
    *(ptr_u *)&g_148fe6968 = (void *)&g_148fe6950;
    *(ptr_u *)&g_148fe6978 = (void *)&g_148fe6960;
    *(ptr_u *)&g_148fe6988 = (void *)&g_148fe6970;
    *(ptr_u *)&g_148fe6998 = (void *)&g_148fe6980;
    *(ptr_u *)&g_148fe69a8 = (void *)&g_148fe6990;
    *(uint64_u *)&g_149e2ff20 = 0x3e99999abf800000;
    *(uint32_u *)&g_149e2ff28 = 0xbf800000;
    *(uint8_t *)&g_149e2ff2c = *(uint8_t *)&g_149e2ff2c & 0x80;
    return (uint64_t)&g_148fe6980;
}
