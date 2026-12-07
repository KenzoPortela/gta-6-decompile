#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_140198620.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403e3e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/task/ai_140bc73b0.h"
#include "americas/src/sub_story/game/audio/audio_140c3bb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/animation/animation_141171930.h"
#include "americas/src/sub_story/game/audio/audio_1412a73d0.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/network/network_141d27cb0.h"
#include "americas/src/sub_story/game/scene/scene_141d68b50.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/audio/audio_14211d3c0.h"
#include "americas/src/sub_story/game/physics/physics_14211dcf0.h"
#include "americas/src/sub_story/game/audio/audio_14211e140.h"
#include "americas/src/sub_story/game/scene/scene_14211e500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483e080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ee70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483eeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483eee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483eef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ef00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ef40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ef80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483efd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f1c0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15a10.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27d80.h"
#include "americas/src/sub_story/game/scene/scene_145a38350.h"
#include "americas/src/sub_story/game/stats/stats_145aa9f70.h"
#include "americas/src/sub_story/game/stats/stats_145aaa030.h"
#include "americas/src/sub_story/game/peds/peds_145b72fc0.h"
#include "americas/src/sub_story/game/task/ai_145b84d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"
#include "americas/src/sub_story/game/task/ai_145e721b0.h"
#include "americas/src/sub_story/game/task/ai_145e721f0.h"
#include "americas/src/sub_story/game/task/ai_145e72380.h"
#include "americas/src/sub_story/game/physics/physics_145e724b0.h"
#include "americas/src/sub_story/game/physics/physics_145e724c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72510.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72560.h"
#include "americas/src/sub_story/game/vfx/vfx_145e72570.h"
#include "americas/src/sub_story/game/vfx/vfx_145e725c0.h"

int32_t sub_14483ba20(void)
{
    uint128_t v1, v13;
    v256_t v2, v7, v8, v9, v10, v11, v12, v14, v15;
    uint64_t v3, v6, v16, v17;
    void *v4;
    uint32_t v5;
    uint8_t local_558[40];
    uint8_t local_530[1272];

    *(uint64_u *)&g_149e504d0 = 0;
    *(uint64_u *)&g_149e504d8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e504e0 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e50508)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e50540)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e50578)));
    atexit(sub_14483e080);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e50588)));
    atexit(sub_14483e090);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e50598)));
    atexit(sub_14483e0a0);
    *(uint32_u *)&g_149e50660 = 0x1ffff;
    *(uint64_u *)&g_149e50668 = 0;
    *(uint16_u *)&g_149e50674 = 255;
    *(uint8_t *)&g_149e50676 = 0;
    *(uint32_u *)&g_149e50670 = 0;
    *(uint32_u *)&g_149e50678 = 0x1ffff;
    *(uint64_u *)&g_149e50680 = 0;
    *(uint16_u *)&g_149e5068c = 255;
    *(uint8_t *)&g_149e5068e = 0;
    *(uint32_u *)&g_149e50688 = 0;
    *(uint32_u *)&g_149e50690 = 0x1ffff;
    *(uint64_u *)&g_149e50698 = 0;
    *(uint16_u *)&g_149e506a4 = 255;
    *(uint8_t *)&g_149e506a6 = 0;
    *(uint32_u *)&g_149e506a0 = 0;
    *(uint32_u *)&g_149e506a8 = 0x1ffff;
    *(uint64_u *)&g_149e506b0 = 0;
    *(uint16_u *)&g_149e506bc = 255;
    *(uint8_t *)&g_149e506be = 0;
    *(uint32_u *)&g_149e506b8 = 0;
    *(uint32_u *)&g_149e506c0 = 0x1ffff;
    *(uint64_u *)&g_149e506c8 = 0;
    *(uint16_u *)&g_149e506d4 = 255;
    *(uint8_t *)&g_149e506d6 = 0;
    *(uint32_u *)&g_149e506d0 = 0;
    *(uint32_u *)&g_149e506d8 = 0x1ffff;
    *(uint64_u *)&g_149e506e0 = 0;
    *(uint16_u *)&g_149e506ec = 255;
    *(uint8_t *)&g_149e506ee = 0;
    *(uint32_u *)&g_149e506e8 = 0;
    *(uint32_u *)&g_149e506f0 = 0x1ffff;
    *(uint64_u *)&g_149e506f8 = 0;
    *(uint16_u *)&g_149e50704 = 255;
    *(uint8_t *)&g_149e50706 = 0;
    *(uint32_u *)&g_149e50700 = 0;
    *(uint32_u *)&g_149e50708 = 0x1ffff;
    *(uint64_u *)&g_149e50710 = 0;
    *(uint16_u *)&g_149e5071c = 255;
    *(uint8_t *)&g_149e5071e = 0;
    *(uint32_u *)&g_149e50718 = 0;
    *(uint32_u *)&g_149e50720 = 0x1ffff;
    *(uint64_u *)&g_149e50728 = 0;
    *(uint16_u *)&g_149e50734 = 255;
    *(uint8_t *)&g_149e50736 = 0;
    *(uint32_u *)&g_149e50730 = 0;
    *(uint32_u *)&g_149e50738 = 0x1ffff;
    *(uint64_u *)&g_149e50740 = 0;
    *(uint16_u *)&g_149e5074c = 255;
    *(uint8_t *)&g_149e5074e = 0;
    *(uint32_u *)&g_149e50748 = 0;
    *(uint32_u *)&g_149e50750 = 0x1ffff;
    *(uint64_u *)&g_149e50758 = 0;
    *(uint16_u *)&g_149e50764 = 255;
    *(uint8_t *)&g_149e50766 = 0;
    *(uint32_u *)&g_149e50760 = 0;
    *(uint32_u *)&g_149e50768 = 0x1ffff;
    *(uint64_u *)&g_149e50770 = 0;
    *(uint16_u *)&g_149e5077c = 255;
    *(uint8_t *)&g_149e5077e = 0;
    *(uint32_u *)&g_149e50778 = 0;
    *(uint32_u *)&g_149e50780 = 0x1ffff;
    *(uint64_u *)&g_149e50788 = 0;
    *(uint16_u *)&g_149e50794 = 255;
    *(uint8_t *)&g_149e50796 = 0;
    *(uint32_u *)&g_149e50790 = 0;
    *(uint32_u *)&g_149e50798 = 0x1ffff;
    *(uint64_u *)&g_149e507a0 = 0;
    *(uint16_u *)&g_149e507ac = 255;
    *(uint8_t *)&g_149e507ae = 0;
    *(uint32_u *)&g_149e507a8 = 0;
    *(uint32_u *)&g_149e507b0 = 0x1ffff;
    *(uint64_u *)&g_149e507b8 = 0;
    *(uint16_u *)&g_149e507c4 = 255;
    *(uint8_t *)&g_149e507c6 = 0;
    *(uint32_u *)&g_149e507c0 = 0;
    *(uint32_u *)&g_149e507c8 = 0x1ffff;
    *(uint64_u *)&g_149e507d0 = 0;
    *(uint16_u *)&g_149e507dc = 255;
    *(uint8_t *)&g_149e507de = 0;
    *(uint32_u *)&g_149e507d8 = 0;
    *(uint32_u *)&g_149e507e0 = 0x1ffff;
    *(uint64_u *)&g_149e507e8 = 0;
    *(uint16_u *)&g_149e507f4 = 255;
    *(uint8_t *)&g_149e507f6 = 0;
    *(uint32_u *)&g_149e507f0 = 0;
    *(uint32_u *)&g_149e507f8 = 0x1ffff;
    *(uint64_u *)&g_149e50800 = 0;
    *(uint16_u *)&g_149e5080c = 255;
    *(uint8_t *)&g_149e5080e = 0;
    *(uint32_u *)&g_149e50808 = 0;
    *(uint32_u *)&g_149e50810 = 0x1ffff;
    *(uint64_u *)&g_149e50818 = 0;
    *(uint16_u *)&g_149e50824 = 255;
    *(uint8_t *)&g_149e50826 = 0;
    *(uint32_u *)&g_149e50820 = 0;
    *(uint32_u *)&g_149e50828 = 0x1ffff;
    *(uint64_u *)&g_149e50830 = 0;
    *(uint16_u *)&g_149e5083c = 255;
    *(uint8_t *)&g_149e5083e = 0;
    *(uint32_u *)&g_149e50838 = 0;
    *(uint32_u *)&g_149e50840 = 0x1ffff;
    *(uint64_u *)&g_149e50848 = 0;
    *(uint16_u *)&g_149e50854 = 255;
    *(uint8_t *)&g_149e50856 = 0;
    *(uint32_u *)&g_149e50850 = 0;
    *(uint32_u *)&g_149e50858 = 0x1ffff;
    *(uint64_u *)&g_149e50860 = 0;
    *(uint16_u *)&g_149e5086c = 255;
    *(uint8_t *)&g_149e5086e = 0;
    *(uint32_u *)&g_149e50868 = 0;
    *(uint32_u *)&g_149e50870 = 0x1ffff;
    *(uint64_u *)&g_149e50878 = 0;
    *(uint16_u *)&g_149e50884 = 255;
    *(uint8_t *)&g_149e50886 = 0;
    *(uint32_u *)&g_149e50880 = 0;
    *(uint32_u *)&g_149e50888 = 0x1ffff;
    *(uint64_u *)&g_149e50890 = 0;
    *(uint16_u *)&g_149e5089c = 255;
    *(uint8_t *)&g_149e5089e = 0;
    *(uint32_u *)&g_149e50898 = 0;
    *(uint32_u *)&g_149e508a0 = 0x1ffff;
    *(uint64_u *)&g_149e508a8 = 0;
    *(uint16_u *)&g_149e508b4 = 255;
    *(uint8_t *)&g_149e508b6 = 0;
    *(uint32_u *)&g_149e508b0 = 0;
    *(uint32_u *)&g_149e508b8 = 0x1ffff;
    *(uint64_u *)&g_149e508c0 = 0;
    *(uint16_u *)&g_149e508cc = 255;
    *(uint8_t *)&g_149e508ce = 0;
    *(uint32_u *)&g_149e508c8 = 0;
    *(uint32_u *)&g_149e508d0 = 0x1ffff;
    *(uint64_u *)&g_149e508d8 = 0;
    *(uint16_u *)&g_149e508e4 = 255;
    *(uint8_t *)&g_149e508e6 = 0;
    *(uint32_u *)&g_149e508e0 = 0;
    *(uint32_u *)&g_149e508e8 = 0x1ffff;
    *(uint64_u *)&g_149e508f0 = 0;
    *(uint16_u *)&g_149e508fc = 255;
    *(uint8_t *)&g_149e508fe = 0;
    *(uint32_u *)&g_149e508f8 = 0;
    *(uint32_u *)&g_149e50900 = 0x1ffff;
    *(uint64_u *)&g_149e50908 = 0;
    *(uint16_u *)&g_149e50914 = 255;
    *(uint8_t *)&g_149e50916 = 0;
    *(uint32_u *)&g_149e50910 = 0;
    *(uint32_u *)&g_149e50918 = 0x1ffff;
    *(uint64_u *)&g_149e50920 = 0;
    *(uint16_u *)&g_149e5092c = 255;
    *(uint8_t *)&g_149e5092e = 0;
    *(uint32_u *)&g_149e50928 = 0;
    *(uint32_u *)&g_149e50930 = 0x1ffff;
    *(uint64_u *)&g_149e50938 = 0;
    *(uint16_u *)&g_149e50944 = 255;
    *(uint8_t *)&g_149e50946 = 0;
    *(uint32_u *)&g_149e50940 = 0;
    *(uint32_u *)&g_149e50948 = 0x1ffff;
    *(uint64_u *)&g_149e50950 = 0;
    *(uint16_u *)&g_149e5095c = 255;
    *(uint8_t *)&g_149e5095e = 0;
    *(uint64_u *)&g_149e50960 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50968 = 0;
    *(uint16_u *)&g_149e50970 = 0;
    *(uint64_u *)&g_149e50978 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50980 = 0;
    *(uint16_u *)&g_149e50988 = 0;
    *(uint64_u *)&g_149e50990 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50998 = 0;
    *(uint16_u *)&g_149e509a0 = 0;
    *(uint64_u *)&g_149e509a8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e509b0 = 0;
    *(uint16_u *)&g_149e509b8 = 0;
    *(uint64_u *)&g_149e509c0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e509c8 = 0;
    *(uint16_u *)&g_149e509d0 = 0;
    *(uint64_u *)&g_149e509d8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e509e0 = 0;
    *(uint16_u *)&g_149e509e8 = 0;
    *(uint64_u *)&g_149e509f0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e509f8 = 0;
    *(uint16_u *)&g_149e50a00 = 0;
    *(uint64_u *)&g_149e50a08 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50a10 = 0;
    *(uint16_u *)&g_149e50a18 = 0;
    *(uint64_u *)&g_149e50a20 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50a28 = 0;
    *(uint16_u *)&g_149e50a30 = 0;
    *(uint64_u *)&g_149e50a38 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50a40 = 0;
    *(uint16_u *)&g_149e50a48 = 0;
    *(uint64_u *)&g_149e50a50 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50a58 = 0;
    *(uint16_u *)&g_149e50a60 = 0;
    *(uint64_u *)&g_149e50a68 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50a70 = 0;
    *(uint16_u *)&g_149e50a78 = 0;
    *(uint64_u *)&g_149e50a80 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50a88 = 0;
    *(uint16_u *)&g_149e50a90 = 0;
    *(uint64_u *)&g_149e50a98 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50aa0 = 0;
    *(uint16_u *)&g_149e50aa8 = 0;
    *(uint64_u *)&g_149e50ab0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50ab8 = 0;
    *(uint16_u *)&g_149e50ac0 = 0;
    *(uint64_u *)&g_149e50ac8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50ad0 = 0;
    *(uint16_u *)&g_149e50ad8 = 0;
    *(uint64_u *)&g_149e50ae0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50ae8 = 0;
    *(uint16_u *)&g_149e50af0 = 0;
    *(uint64_u *)&g_149e50af8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50b00 = 0;
    *(uint16_u *)&g_149e50b08 = 0;
    *(uint64_u *)&g_149e50b10 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50b18 = 0;
    *(uint16_u *)&g_149e50b20 = 0;
    *(uint64_u *)&g_149e50b28 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50b30 = 0;
    *(uint16_u *)&g_149e50b38 = 0;
    *(uint64_u *)&g_149e50b40 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50b48 = 0;
    *(uint16_u *)&g_149e50b50 = 0;
    *(uint64_u *)&g_149e50b58 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50b60 = 0;
    *(uint16_u *)&g_149e50b68 = 0;
    *(uint64_u *)&g_149e50b70 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50b78 = 0;
    *(uint16_u *)&g_149e50b80 = 0;
    *(uint64_u *)&g_149e50b88 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50b90 = 0;
    *(uint16_u *)&g_149e50b98 = 0;
    *(uint64_u *)&g_149e50ba0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50ba8 = 0;
    *(uint16_u *)&g_149e50bb0 = 0;
    *(uint64_u *)&g_149e50bb8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50bc0 = 0;
    *(uint16_u *)&g_149e50bc8 = 0;
    *(uint64_u *)&g_149e50bd0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50bd8 = 0;
    *(uint16_u *)&g_149e50be0 = 0;
    *(uint64_u *)&g_149e50be8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50bf0 = 0;
    *(uint16_u *)&g_149e50bf8 = 0;
    *(uint64_u *)&g_149e50c00 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50c08 = 0;
    *(uint16_u *)&g_149e50c10 = 0;
    *(uint64_u *)&g_149e50c18 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50c20 = 0;
    *(uint16_u *)&g_149e50c28 = 0;
    *(uint64_u *)&g_149e50c30 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50c38 = 0;
    *(uint16_u *)&g_149e50c40 = 0;
    *(uint64_u *)&g_149e50c48 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e50c50 = 0;
    *(uint32_u *)&g_149e50958 = 0;
    *(uint16_u *)&g_149e50c58 = 0;
    *(uint64_u *)&g_149e505c0 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e505c0)) + 8) = 0x5b52f4c1;
    *(uint64_u *)&g_149e505d0 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e505d0)) + 8) = 0x4d1fd85b;
    *(uint64_u *)&g_149e505b0 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e505b0)) + 8) = 0xe7cd00bf;
    *(uint64_u *)&g_149e505e0 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e505e0)) + 8) = 0x41c4c191;
    *(uint64_u *)&g_149e505f0 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e505f0)) + 8) = 0x9bfd924a;
    *(uint64_u *)&g_149e50600 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e50600)) + 8) = 0x4f72373b;
    *(uint64_u *)&g_149e50610 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e50610)) + 8) = 0x6c2fc5fe;
    *(uint64_u *)&g_149e50620 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e50620)) + 8) = 0xac4d7845;
    *(uint64_u *)&g_149e50630 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e50630)) + 8) = 0x3b20f548;
    *(uint64_u *)&g_149e50640 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e50640)) + 8) = 0x1e8dc673;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e50c60)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e50c98)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e50cd0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e50d08)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e50d40)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e50d78)));
    atexit(sub_14483e0b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e50d88)));
    atexit(sub_14483e0c0);
    sub_145b84d60();
    atexit(sub_14483e0d0);
    sub_145e721b0();
    atexit(sub_14483e0e0);
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_149e51680)), 3000);
    atexit(sub_14483e0f0);
    *(uint128_u *)&g_149e518d0 = 0;
    atexit(sub_14483e100);
    *(uint128_u *)&g_149e518e0 = 0;
    atexit(sub_14483e140);
    *(uint128_u *)&g_149e518f0 = 0;
    *(uint32_u *)&g_149e51900 = 0x1ffff;
    *(uint64_u *)&g_149e51908 = 0;
    *(uint16_u *)&g_149e51914 = 255;
    *(uint8_t *)&g_149e51916 = 0;
    *(uint32_u *)&g_149e51910 = 0;
    *(uint32_u *)&g_149e51918 = 0x1ffff;
    *(uint64_u *)&g_149e51920 = 0;
    *(uint16_u *)&g_149e5192c = 255;
    *(uint8_t *)&g_149e5192e = 0;
    *(uint32_u *)&g_149e51928 = 0;
    *(uint32_u *)&g_149e51930 = 0x1ffff;
    *(uint64_u *)&g_149e51938 = 0;
    *(uint16_u *)&g_149e51944 = 255;
    *(uint8_t *)&g_149e51946 = 0;
    *(uint32_u *)&g_149e51940 = 0;
    *(uint32_u *)&g_149e51948 = 0x1ffff;
    *(uint64_u *)&g_149e51950 = 0;
    *(uint16_u *)&g_149e5195c = 255;
    *(uint8_t *)&g_149e5195e = 0;
    *(uint32_u *)&g_149e51958 = 0;
    *(uint32_u *)&g_149e51960 = 0x1ffff;
    *(uint64_u *)&g_149e51968 = 0;
    *(uint16_u *)&g_149e51974 = 255;
    *(uint8_t *)&g_149e51976 = 0;
    *(uint32_u *)&g_149e51970 = 0;
    *(uint32_u *)&g_149e51978 = 0x1ffff;
    *(uint64_u *)&g_149e51980 = 0;
    *(uint16_u *)&g_149e5198c = 255;
    *(uint8_t *)&g_149e5198e = 0;
    *(uint32_u *)&g_149e51988 = 0;
    *(uint32_u *)&g_149e51990 = 0x1ffff;
    *(uint64_u *)&g_149e51998 = 0;
    *(uint16_u *)&g_149e519a4 = 255;
    *(uint8_t *)&g_149e519a6 = 0;
    *(uint32_u *)&g_149e519a0 = 0;
    *(uint32_u *)&g_149e519a8 = 0x1ffff;
    *(uint64_u *)&g_149e519b0 = 0;
    *(uint16_u *)&g_149e519bc = 255;
    *(uint8_t *)&g_149e519be = 0;
    *(uint32_u *)&g_149e519b8 = 0;
    *(uint32_u *)&g_149e519c0 = 0x1ffff;
    *(uint64_u *)&g_149e519c8 = 0;
    *(uint16_u *)&g_149e519d4 = 255;
    *(uint8_t *)&g_149e519d6 = 0;
    *(uint32_u *)&g_149e519d0 = 0;
    *(uint32_u *)&g_149e519d8 = 0x1ffff;
    *(uint64_u *)&g_149e519e0 = 0;
    *(uint16_u *)&g_149e519ec = 255;
    *(uint8_t *)&g_149e519ee = 0;
    *(uint32_u *)&g_149e519e8 = 0;
    *(uint32_u *)&g_149e519f0 = 0x1ffff;
    *(uint64_u *)&g_149e519f8 = 0;
    *(uint16_u *)&g_149e51a04 = 255;
    *(uint8_t *)&g_149e51a06 = 0;
    *(uint32_u *)&g_149e51a00 = 0;
    *(uint32_u *)&g_149e51a08 = 0x1ffff;
    *(uint64_u *)&g_149e51a10 = 0;
    *(uint16_u *)&g_149e51a1c = 255;
    *(uint8_t *)&g_149e51a1e = 0;
    *(uint32_u *)&g_149e51a18 = 0;
    *(uint32_u *)&g_149e51a20 = 0x1ffff;
    *(uint64_u *)&g_149e51a28 = 0;
    *(uint16_u *)&g_149e51a34 = 255;
    *(uint8_t *)&g_149e51a36 = 0;
    *(uint32_u *)&g_149e51a30 = 0;
    *(uint32_u *)&g_149e51a38 = 0x1ffff;
    *(uint64_u *)&g_149e51a40 = 0;
    *(uint16_u *)&g_149e51a4c = 255;
    *(uint8_t *)&g_149e51a4e = 0;
    *(uint32_u *)&g_149e51a48 = 0;
    *(uint32_u *)&g_149e51a50 = 0x1ffff;
    *(uint64_u *)&g_149e51a58 = 0;
    *(uint16_u *)&g_149e51a64 = 255;
    *(uint8_t *)&g_149e51a66 = 0;
    *(uint32_u *)&g_149e51a60 = 0;
    *(uint32_u *)&g_149e51a68 = 0x1ffff;
    *(uint64_u *)&g_149e51a70 = 0;
    *(uint16_u *)&g_149e51a7c = 255;
    *(uint8_t *)&g_149e51a7e = 0;
    *(uint32_u *)&g_149e51a78 = 0;
    *(uint32_u *)&g_149e51a80 = 0x1ffff;
    *(uint64_u *)&g_149e51a88 = 0;
    *(uint16_u *)&g_149e51a94 = 255;
    *(uint8_t *)&g_149e51a96 = 0;
    *(uint32_u *)&g_149e51a90 = 0;
    *(uint32_u *)&g_149e51a98 = 0x1ffff;
    *(uint64_u *)&g_149e51aa0 = 0;
    *(uint16_u *)&g_149e51aac = 255;
    *(uint8_t *)&g_149e51aae = 0;
    *(uint32_u *)&g_149e51aa8 = 0;
    *(uint32_u *)&g_149e51ab0 = 0x1ffff;
    *(uint64_u *)&g_149e51ab8 = 0;
    *(uint16_u *)&g_149e51ac4 = 255;
    *(uint8_t *)&g_149e51ac6 = 0;
    *(uint32_u *)&g_149e51ac0 = 0;
    *(uint32_u *)&g_149e51ac8 = 0x1ffff;
    *(uint64_u *)&g_149e51ad0 = 0;
    *(uint16_u *)&g_149e51adc = 255;
    *(uint8_t *)&g_149e51ade = 0;
    *(uint32_u *)&g_149e51ad8 = 0;
    *(uint32_u *)&g_149e51ae0 = 0x1ffff;
    *(uint64_u *)&g_149e51ae8 = 0;
    *(uint16_u *)&g_149e51af4 = 255;
    *(uint8_t *)&g_149e51af6 = 0;
    *(uint32_u *)&g_149e51af0 = 0;
    *(uint32_u *)&g_149e51af8 = 0x1ffff;
    *(uint64_u *)&g_149e51b00 = 0;
    *(uint16_u *)&g_149e51b0c = 255;
    *(uint8_t *)&g_149e51b0e = 0;
    *(uint32_u *)&g_149e51b08 = 0;
    *(uint32_u *)&g_149e51b10 = 0x1ffff;
    *(uint64_u *)&g_149e51b18 = 0;
    *(uint16_u *)&g_149e51b24 = 255;
    *(uint8_t *)&g_149e51b26 = 0;
    *(uint32_u *)&g_149e51b20 = 0;
    *(uint32_u *)&g_149e51b28 = 0x1ffff;
    *(uint64_u *)&g_149e51b30 = 0;
    *(uint16_u *)&g_149e51b3c = 255;
    *(uint8_t *)&g_149e51b3e = 0;
    *(uint32_u *)&g_149e51b38 = 0;
    *(uint32_u *)&g_149e51b40 = 0x1ffff;
    *(uint64_u *)&g_149e51b48 = 0;
    *(uint16_u *)&g_149e51b54 = 255;
    *(uint8_t *)&g_149e51b56 = 0;
    *(uint32_u *)&g_149e51b50 = 0;
    *(uint32_u *)&g_149e51b58 = 0x1ffff;
    *(uint64_u *)&g_149e51b60 = 0;
    *(uint16_u *)&g_149e51b6c = 255;
    *(uint8_t *)&g_149e51b6e = 0;
    *(uint32_u *)&g_149e51b68 = 0;
    *(uint32_u *)&g_149e51b70 = 0x1ffff;
    *(uint64_u *)&g_149e51b78 = 0;
    *(uint16_u *)&g_149e51b84 = 255;
    *(uint8_t *)&g_149e51b86 = 0;
    *(uint32_u *)&g_149e51b80 = 0;
    *(uint32_u *)&g_149e51b88 = 0x1ffff;
    *(uint64_u *)&g_149e51b90 = 0;
    *(uint16_u *)&g_149e51b9c = 255;
    *(uint8_t *)&g_149e51b9e = 0;
    *(uint32_u *)&g_149e51b98 = 0;
    *(uint32_u *)&g_149e51ba0 = 0x1ffff;
    *(uint64_u *)&g_149e51ba8 = 0;
    *(uint16_u *)&g_149e51bb4 = 255;
    *(uint8_t *)&g_149e51bb6 = 0;
    *(uint32_u *)&g_149e51bb0 = 0;
    *(uint32_u *)&g_149e51bb8 = 0x1ffff;
    *(uint64_u *)&g_149e51bc0 = 0;
    *(uint16_u *)&g_149e51bcc = 255;
    *(uint8_t *)&g_149e51bce = 0;
    *(uint32_u *)&g_149e51bc8 = 0;
    *(uint32_u *)&g_149e51bd0 = 0x1ffff;
    *(uint64_u *)&g_149e51bd8 = 0;
    *(uint16_u *)&g_149e51be4 = 255;
    *(uint8_t *)&g_149e51be6 = 0;
    *(uint32_u *)&g_149e51be0 = 0;
    *(uint32_u *)&g_149e51be8 = 0x1ffff;
    *(uint64_u *)&g_149e51bf0 = 0;
    *(uint16_u *)&g_149e51bfc = 255;
    *(uint8_t *)&g_149e51bfe = 0;
    *(uint32_u *)&g_149e51bf8 = 0;
    *(uint64_u *)&g_149e51c00 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c08 = 0;
    *(uint16_u *)&g_149e51c10 = 0;
    *(uint64_u *)&g_149e51c18 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c20 = 0;
    *(uint16_u *)&g_149e51c28 = 0;
    *(uint64_u *)&g_149e51c30 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c38 = 0;
    *(uint16_u *)&g_149e51c40 = 0;
    *(uint64_u *)&g_149e51c48 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c50 = 0;
    *(uint16_u *)&g_149e51c58 = 0;
    *(uint64_u *)&g_149e51c60 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c68 = 0;
    *(uint16_u *)&g_149e51c70 = 0;
    *(uint64_u *)&g_149e51c78 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c80 = 0;
    *(uint16_u *)&g_149e51c88 = 0;
    *(uint64_u *)&g_149e51c90 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c98 = 0;
    *(uint16_u *)&g_149e51ca0 = 0;
    *(uint64_u *)&g_149e51ca8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cb0 = 0;
    *(uint16_u *)&g_149e51cb8 = 0;
    *(uint64_u *)&g_149e51cc0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cc8 = 0;
    *(uint16_u *)&g_149e51cd0 = 0;
    *(uint64_u *)&g_149e51cd8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ce0 = 0;
    *(uint16_u *)&g_149e51ce8 = 0;
    *(uint64_u *)&g_149e51cf0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cf8 = 0;
    *(uint16_u *)&g_149e51d00 = 0;
    *(uint64_u *)&g_149e51d08 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d10 = 0;
    *(uint16_u *)&g_149e51d18 = 0;
    *(uint64_u *)&g_149e51d20 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d28 = 0;
    *(uint16_u *)&g_149e51d30 = 0;
    *(uint64_u *)&g_149e51d38 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d40 = 0;
    *(uint16_u *)&g_149e51d48 = 0;
    *(uint64_u *)&g_149e51d50 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d58 = 0;
    *(uint16_u *)&g_149e51d60 = 0;
    *(uint64_u *)&g_149e51d68 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d70 = 0;
    *(uint16_u *)&g_149e51d78 = 0;
    *(uint64_u *)&g_149e51d80 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d88 = 0;
    *(uint16_u *)&g_149e51d90 = 0;
    *(uint64_u *)&g_149e51d98 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51da0 = 0;
    *(uint16_u *)&g_149e51da8 = 0;
    *(uint64_u *)&g_149e51db0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51db8 = 0;
    *(uint16_u *)&g_149e51dc0 = 0;
    *(uint64_u *)&g_149e51dc8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51dd0 = 0;
    *(uint16_u *)&g_149e51dd8 = 0;
    *(uint64_u *)&g_149e51de0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51de8 = 0;
    *(uint16_u *)&g_149e51df0 = 0;
    *(uint64_u *)&g_149e51df8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e00 = 0;
    *(uint16_u *)&g_149e51e08 = 0;
    *(uint64_u *)&g_149e51e10 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e18 = 0;
    *(uint16_u *)&g_149e51e20 = 0;
    *(uint64_u *)&g_149e51e28 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e30 = 0;
    *(uint16_u *)&g_149e51e38 = 0;
    *(uint64_u *)&g_149e51e40 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e48 = 0;
    *(uint16_u *)&g_149e51e50 = 0;
    *(uint64_u *)&g_149e51e58 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e60 = 0;
    *(uint16_u *)&g_149e51e68 = 0;
    *(uint64_u *)&g_149e51e70 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e78 = 0;
    *(uint16_u *)&g_149e51e80 = 0;
    *(uint64_u *)&g_149e51e88 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e90 = 0;
    *(uint16_u *)&g_149e51e98 = 0;
    *(uint64_u *)&g_149e51ea0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ea8 = 0;
    *(uint16_u *)&g_149e51eb0 = 0;
    *(uint64_u *)&g_149e51eb8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ec0 = 0;
    *(uint16_u *)&g_149e51ec8 = 0;
    *(uint64_u *)&g_149e51ed0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ed8 = 0;
    *(uint16_u *)&g_149e51ee0 = 0;
    *(uint64_u *)&g_149e51ee8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ef0 = 0;
    *(uint16_u *)&g_149e51ef8 = 0;
    *(uint128_u *)&g_149e51f00 = 0;
    atexit(sub_14483e180);
    *(uint128_u *)&g_149e51f18 = 0;
    atexit(sub_14483e1f0);
    *(uint128_u *)&g_149e51f28 = 0;
    atexit(sub_14483e230);
    *(uint128_u *)&g_149e51f38 = 0;
    atexit(sub_14483e270);
    *(uint128_u *)&g_149e51f48 = 0;
    atexit(sub_14483e2b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e51f60)));
    atexit(sub_14483e2f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e51f70)));
    atexit(sub_14483e300);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e51f80)));
    atexit(sub_14483e310);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e51f90)));
    atexit(sub_14483e320);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e51fa0)));
    atexit(sub_14483e330);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e51fb0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e51fe8)));
    sub_1407cc710(&g_149e52040);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52048)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52080)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e520b8)));
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e520f0))->ctor_19();
    *(ptr_u *)&g_149e520f0 = (void *)&g_146683cb8;
    atexit(sub_14483e340);
    *(uint8_t *)&g_149e52147 = 0;
    *(uint128_u *)&g_149e52130 = 0;
    *(uint32_u *)&g_149e52140 = 0;
    atexit(sub_14483e3c0);
    *(uint8_t *)&g_149e5215f = 0;
    *(uint128_u *)&g_149e52148 = 0;
    *(uint32_u *)&g_149e52158 = 0;
    atexit(sub_14483e440);
    *(uint128_u *)&g_149e52160 = 0;
    atexit(sub_14483e4c0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_149e52218)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_149e52228)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_149e52238)), 0, 0);
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14483e500,   &v1);
    v2 = concat256_128(v1, __clobbered_xmm0);
    *(uint64_u *)&g_149e52268 = 0xffffffffffffffff;
    *(v256_u *)&g_149e52248 = v_eq32x8(v2, v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    } else {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v4 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if (*(uint64_u *)v3 == 0) {
        *(uint32_u *)&g_149e52270 = 0;
    }
    *(uint32_u *)&g_149f13f08 = 0;
    *(uint64_u *)&g_149f13f10 = 0x1f47f;
    *(uint64_u *)&g_149f13f18 = 0x1f47f;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52290)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e522c8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52300)));
    atexit(sub_14483e540);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52310)));
    atexit(sub_14483e550);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52340)));
    atexit(sub_14483e560);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52350)));
    atexit(sub_14483e570);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52360)));
    atexit(sub_14483e580);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52370)));
    atexit(sub_14483e590);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52380)));
    atexit(sub_14483e5a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52390)));
    atexit(sub_14483e5b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e523a0)));
    atexit(sub_14483e5c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e523b0)));
    atexit(sub_14483e5d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e523c0)));
    atexit(sub_14483e5e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e523d0)));
    atexit(sub_14483e5f0);
    *(uint32_u *)&g_149e5240c = 0xffffffff;
    *(uint32_u *)&g_149e52410 = 0xffffffff;
    *(uint32_u *)&g_149e52414 = 0xffffffff;
    *(uint32_u *)&g_149e52418 = 0xffffffff;
    *(uint32_u *)&g_149e5241c = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52428)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52460)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52498)));
    ((void (*)(FD_ANYARGS))sub_145b72fc0)(152);
    atexit(sub_14483e600);
    *(uint64_u *)&g_149e524d0 = 0;
    *(uint64_u *)&g_149e524d8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e524e0 = 0;
    *(uint64_u *)&g_149e526c8 = 127;
    *(uint64_u *)&g_149e526c0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e526d0 = 0;
    *(uint32_u *)&g_149e526dc = 1000;
    *(uint64_u *)&g_149e526f0 = 127;
    *(uint64_u *)&g_149e526e8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e526f8 = 0;
    *(uint32_u *)&g_149e52704 = 1000;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52708)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52740)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52778)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e527b0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e527e8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52820)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52858)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52890)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e528c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52900)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52938)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52970)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e529a8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e529e0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52a18)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52a50)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52a88)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52ac0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52af8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52b30)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52b68)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52ba0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52bd8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52c10)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52c48)));
    atexit(sub_14483e7a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52c58)));
    atexit(sub_14483e7b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52c68)));
    atexit(sub_14483e7c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52c78)));
    atexit(sub_14483e7d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52c88)));
    atexit(sub_14483e7e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52c98)));
    atexit(sub_14483e7f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52ca8)));
    atexit(sub_14483e800);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52cb8)));
    atexit(sub_14483e810);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52cc8)));
    atexit(sub_14483e820);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52cd8)));
    atexit(sub_14483e830);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52ce8)));
    atexit(sub_14483e840);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52cf8)));
    atexit(sub_14483e850);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e52d08)));
    atexit(sub_14483e860);
    sub_1407cc710(&g_149e52d18);
    *(uint32_u *)&g_149e52d20 = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52d68)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52da0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52dd8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52e10)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52e48)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52e80)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52eb8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52ef0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52f28)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52f60)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52f98)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e52fd0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53008)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53040)));
    ((void (*)(FD_ANYARGS))sub_145e721f0)(64);
    atexit(sub_14483e870);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53420)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53458)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53490)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e534c8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e53500)));
    atexit(sub_14483e990);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e53510)));
    atexit(sub_14483e9a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e53520)));
    atexit(sub_14483e9b0);
    *(uint64_u *)&g_149e53538 = 127;
    *(uint64_u *)&g_149e53530 = 0xffffffff00000000;
    *(uint32_u *)&g_149e53540 = 0;
    *(uint32_u *)&g_149e5354c = 1000;
    sub_145e72380();
    atexit(sub_14483e9c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e53550)));
    atexit(sub_14483e9d0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53560)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53598)));
    *(uint64_u *)&g_149e535d0 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e535ec = 0xffffffffffffffff;
    *(uint64_u *)&g_149e53608 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e53624 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e53640 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e5365c = 0xffffffffffffffff;
    *(uint64_u *)&g_149e53678 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e53694 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e536b0 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e536cc = 0xffffffffffffffff;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e53728)));
    atexit(sub_14483e9e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e53738)));
    atexit(sub_14483e9f0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53748)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e53780)));
    *(uint128_u *)&g_149e537c0 = 0;
    atexit(sub_14483ea00);
    *(uint128_u *)&g_149e537d0 = 0;
    *(uint64_u *)&g_149e537e0 = 0;
    *(uint64_u *)&g_149e537e8 = 0x40ffffffff;
    *(uint32_u *)&g_149e537f0 = 0;
    *(uint8_t *)&g_149e537f4 = 0;
    atexit(sub_14483ea70);
    *(uint32_u *)&g_149e53e10 = 0;
    *(uint128_u *)&g_149e53e18 = 0;
    *(ptr_u *)&g_149e53e28 = (void *)&g_149e53e30;
    *(uint32_u *)&g_149e53e20 = 6;
    *(uint64_u *)&g_149e53e60 = 128;
    *(uint32_u *)&g_149e54068 = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_558)));
    if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
        memcpy(&g_149e53800, local_558, 1312);
    } else {
        v5 = *(uint32_u *)&local_558[36];
        *(v256_u *)&g_149e53800 = *(v256_u *)local_558;
        *(uint64_u *)&g_149e53820 = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&g_149e53820 = v5;
            }
            memcpy(&g_149e53828, local_530, v6);
            *(uint32_u *)&g_149e53824 = v5;
        }
        v7 = *(v256_u *)&local_530[1056];
        v8 = *(v256_u *)&local_530[1088];
        v9 = *(v256_u *)&local_530[1024];
        *(v256_u *)&g_149e53c75 = *(v256_u *)&local_530[1101];
        *(v256_u *)&g_149e53c68 = v8;
        *(v256_u *)&g_149e53c48 = v7;
        v10 = *(v256_u *)&local_530[1144];
        v11 = *(v256_u *)&local_530[1176];
        *(v256_u *)&g_149e53c28 = v9;
        *(v256_u *)&g_149e53ca0 = v10;
        *(v256_u *)&g_149e53cc0 = v11;
        v12 = *(v256_u *)&local_530[1240];
        *(v256_u *)&g_149e53ce0 = *(v256_u *)&local_530[1208];
        *(v256_u *)&g_149e53d00 = v12;
    }
    *(ptr_u *)&g_149e53800 = (void *)&g_149e53ca0;
    atexit(sub_14483ea80);
    *(uint64_u *)&g_149e54070 = 0;
    *(uint32_u *)&g_149e54078 = 0;
    *(uint128_u *)&g_149e54080 = 0;
    atexit(sub_14483eae0);
    *(uint128_u *)&g_149e54090 = 0;
    atexit(sub_14483eb10);
    *(uint128_u *)&g_149e540a8 = 0;
    *(uint64_u *)&g_149e540b8 = 0;
    *(uint32_u *)&g_149e540c0 = 0;
    *(uint64_u *)&g_149e540c8 = 127;
    *(uint64_u *)&g_149e540d0 = 127;
    *(v256_u *)&g_149e54160 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e54150 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e54130 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e54110 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e540f0 = v256(0, 0, 0, 0);
    atexit(sub_14483eb50);
    *(uint128_u *)&g_149e54180 = 0;
    atexit(sub_14483ece0);
    *(uint128_u *)&g_149e54190 = 0;
    atexit(sub_14483ed70);
    *(ptr_u *)&g_149e541a8 = (void *)&g_149e541b0;
    *(uint64_u *)&g_149e541a0 = 16;
    atexit(sub_14483edb0);
    *(uint128_u *)&g_149e54230 = 0;
    atexit(sub_14483ee00);
    *(uint64_u *)&g_149e54240 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e54240)) + 8) = 0xbc875ac5;
    *(uint64_u *)&g_149e54250 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e54250)) + 8) = 0xd76cb69e;
    sub_140353e10(((struct s_14015e250_0 *)(&g_149e54270)));
    sub_140353e10(((struct s_14015e250_0 *)(&g_149e543d0)));
    *(uint64_u *)&g_149e54530 = 64;
    *(uint64_u *)&g_149e54d38 = 64;
    *(uint64_u *)&g_149e55540 = 64;
    *(uint64_u *)&g_149e55d48 = 64;
    atexit(sub_14483ee40);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56650)));
    atexit(sub_14483ee70);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56660)));
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14483ee80,   &v13);
    v14 = concat256_128(v13, __clobbered_xmm0);
    v15 = v_eq32x8(v14, v14);
    *(v256_u *)&g_149e56670 = v15;
    *(v256_u *)&g_149e56690 = v15;
    *(v256_u *)&g_149e566b0 = v15;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e566d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56708)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56740)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56778)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e567b0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71140)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e71178)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e567e8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56820)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56858)));
    *(uint64_u *)&g_149e56890 = 0;
    *(uint64_u *)&g_149e56898 = 0xffffffff00000000;
    *(uint64_u *)&g_149e568a8 = 0;
    *(uint64_u *)&g_149e568b0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e568a0 = 0;
    *(uint32_u *)&g_149e568b8 = 0;
    *(uint64_u *)&g_149e568c0 = 0xffffffffffffffff;
    *(uint64_u *)&g_149e568c8 = 0xffffffffffffffff;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e568d0)));
    atexit(sub_14483ee90);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e568e0)));
    atexit(sub_14483eea0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e568f0)));
    atexit(sub_14483eeb0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56900)));
    atexit(sub_14483eec0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56910)));
    atexit(sub_14483eed0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56920)));
    atexit(sub_14483eee0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56930)));
    atexit(sub_14483eef0);
    *(uint128_u *)&g_149e56948 = 0;
    atexit(sub_14483ef00);
    *(uint128_u *)&g_149e56958 = 0;
    atexit(sub_14483ef40);
    *(uint32_u *)&g_149e56968 = 0;
    *(uint64_u *)&g_149e56970 = 127;
    *(uint64_u *)&g_149e56978 = 127;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56980)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56990)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e569a0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e569b0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e569c0)));
    atexit(sub_14483ef80);
    *(uint64_u *)&g_149e569f0 = 0;
    *(uint64_u *)&g_149e569e0 = 0;
    *(uint64_u *)&g_149e56a00 = 0;
    *(uint64_u *)&g_149e569d0 = 0;
    *(ptr_u *)&g_149e569f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e569e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e569d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56a20 = (void *)sub_145e724c0;
    *(ptr_u *)&g_149e56a10 = (void *)sub_145e724b0;
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e56a08 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56a28 = (void *)&g_149e56a10;
    *(ptr_u *)&g_149e56a50 = (void *)sub_145aa9f70;
    *(ptr_u *)&g_149e56a30 = (void *)sub_145e72510;
    *(ptr_u *)&g_149e56a60 = (void *)sub_145a38450;
    *(ptr_u *)&g_149e56a40 = (void *)sub_145aa9fe0;
    *(ptr_u *)&g_149e56a48 = (void *)&g_149e56a30;
    *(ptr_u *)&g_149e56a90 = (void *)sub_145a38350;
    *(ptr_u *)&g_149e56a70 = (void *)sub_145a384a0;
    *(ptr_u *)&g_149e56a68 = (void *)&g_149e56a50;
    *(ptr_u *)&g_149e56aa0 = (void *)sub_145e72560;
    *(uint64_u *)&g_149e56a18 = v16;
    *(ptr_u *)&g_149e56a80 = (void *)sub_145a383c0;
    *(ptr_u *)&g_149e56a88 = (void *)&g_149e56a70;
    *(ptr_u *)&g_149e56ad0 = (void *)sub_145e72570;
    *(ptr_u *)&g_149e56a38 = (void *)&g_149e56a20;
    *(ptr_u *)&g_149e56ab0 = (void *)sub_145aaa0a0;
    *(ptr_u *)&g_149e56aa8 = (void *)&g_149e56a90;
    *(ptr_u *)&g_149e56a58 = (void *)&g_149e56a40;
    *(ptr_u *)&g_149e56ac0 = (void *)sub_145aaa030;
    *(ptr_u *)&g_149e56ac8 = (void *)&g_149e56ab0;
    *(ptr_u *)&g_149e56a78 = (void *)&g_149e56a60;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e56ad0;
    *(ptr_u *)&g_149e56a98 = (void *)&g_149e56a80;
    *(ptr_u *)&g_149e56ab8 = (void *)&g_149e56aa0;
    *(ptr_u *)&g_149e56ad8 = (void *)&g_149e56ac0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56ae0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56af0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56b00)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56b10)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56b20)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56b30)));
    atexit(sub_14483efd0);
    *(uint64_u *)&g_149e56b88 = 0;
    *(uint64_u *)&g_149e56b78 = 0;
    *(uint64_u *)&g_149e56b98 = 0;
    *(uint64_u *)&g_149e56b68 = 0;
    *(uint64_u *)&g_149e56c50 = 0;
    *(uint64_u *)&g_149e56c60 = 0;
    *(uint64_u *)&g_149e56c70 = 0;
    *(uint64_u *)&g_149e56c80 = 0;
    *(ptr_u *)&g_149e56b90 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56b80 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56bc8 = (void *)sub_145e725e0;
    *(ptr_u *)&g_149e56b70 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56ba8 = (void *)sub_145e725c0;
    v17 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e56ba0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56bd8 = (void *)sub_145a15cb0;
    *(ptr_u *)&g_149e56bb8 = (void *)sub_145e725d0;
    *(ptr_u *)&g_149e56c08 = (void *)sub_145a15b60;
    *(ptr_u *)&g_149e56bc0 = (void *)&g_149e56ba8;
    *(ptr_u *)&g_149e56be8 = (void *)sub_145a15c40;
    *(ptr_u *)&g_149e56c18 = (void *)sub_145a15af0;
    *(ptr_u *)&g_149e56be0 = (void *)&g_149e56bc8;
    *(ptr_u *)&g_149e56bf8 = (void *)sub_145a15bd0;
    *(ptr_u *)&g_149e56c58 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56c00 = (void *)&g_149e56be8;
    *(uint64_u *)&g_149e56bb0 = v17;
    *(ptr_u *)&g_149e56c28 = (void *)sub_145a15a80;
    *(ptr_u *)&g_149e56c78 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56c20 = (void *)&g_149e56c08;
    *(ptr_u *)&g_149e56bd0 = (void *)&g_149e56bb8;
    *(ptr_u *)&g_149e56c38 = (void *)sub_145a15a10;
    *(ptr_u *)&g_149e56c90 = (void *)sub_145a27e80;
    *(ptr_u *)&g_149e56c40 = (void *)&g_149e56c28;
    *(ptr_u *)&g_149e56bf0 = (void *)&g_149e56bd8;
    *(ptr_u *)&g_149e56c68 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56ca0 = (void *)sub_145a27f40;
    *(ptr_u *)&g_149e56ca8 = (void *)&g_149e56c90;
    *(ptr_u *)&g_149e56c10 = (void *)&g_149e56bf8;
    *(ptr_u *)&g_149e56c88 = (void *)sub_140004380;
    *(ptr_u *)&g_149e56cd0 = (void *)sub_145a27d80;
    *(ptr_u *)&g_149e56c30 = (void *)&g_149e56c18;
    *(ptr_u *)&g_149e56cb0 = (void *)sub_145a27e10;
    *(ptr_u *)&g_149e56c98 = (void *)&g_149e56c38;
    *(ptr_u *)&g_149e56cc0 = (void *)sub_145a27ed0;
    *(ptr_u *)&g_149e56cc8 = (void *)&g_149e56cb0;
    *(ptr_u *)&g_149e56cb8 = (void *)&g_149e56ca0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e56cd0;
    *(ptr_u *)&g_149e56cd8 = (void *)&g_149e56cc0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56ce0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e56d18)));
    *(uint128_u *)&g_149e56d50 = 0;
    atexit(sub_14483f020);
    *(v256_u *)&g_149e70e40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70e49 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70e70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70e79 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70ea0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70ea9 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70ed0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70ed9 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f09 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f39 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f69 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f99 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70f90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70fc9 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70fc0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70ff9 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70ff0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71029 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71020 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71059 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71050 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71089 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71080 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e710b9 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e710b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e710e9 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e710e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71119 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71110 = v256(0, 0, 0, 0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56d94)));
    atexit(sub_14483f060);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56da4)));
    atexit(sub_14483f070);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56db4)));
    atexit(sub_14483f080);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56dc4)));
    atexit(sub_14483f090);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56dd4)));
    atexit(sub_14483f0a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56de4)));
    atexit(sub_14483f0b0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56df4)));
    atexit(sub_14483f0c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e04)));
    atexit(sub_14483f0d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e14)));
    atexit(sub_14483f0e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e24)));
    atexit(sub_14483f0f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e34)));
    atexit(sub_14483f100);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e44)));
    atexit(sub_14483f110);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e54)));
    atexit(sub_14483f120);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e64)));
    atexit(sub_14483f130);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e74)));
    atexit(sub_14483f140);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e84)));
    atexit(sub_14483f150);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56e94)));
    atexit(sub_14483f160);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56ea4)));
    atexit(sub_14483f170);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56eb4)));
    atexit(sub_14483f180);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e56ec4)));
    atexit(sub_14483f190);
    sub_1407cc710(&g_149e56ed8);
    *(uint32_u *)&g_149e56ee8 = 0;
    *(uint64_u *)&g_149e56ef0 = 127;
    *(uint64_u *)&g_149e56ef8 = 127;
    *(uint64_u *)&g_149e56f00 = 0xffffffffffffffff;
    *(uint8_t *)&g_149e56f08 = 0;
    *(uint32_u *)&g_149e57110 = 0;
    *(uint32_u *)&g_149e57318 = 0;
    *(uint32_u *)&g_149e57520 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e57530)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e57568)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e575a8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e575f8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e57630)));
    atexit(sub_14483f1a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e57640)));
    atexit(sub_14483f1b0);
    *(uint128_u *)&g_149e57650 = 0;
    return atexit(sub_14483f1c0);
}
