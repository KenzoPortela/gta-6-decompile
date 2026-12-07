#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141582270.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/audio/audio_1410d51d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb6e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4e70.h"

void sub_141582270(uint8_t a1)
{
    uint64_t v1, v2, v6, v8, v11, v12, v14, v15, v28, v29;
    uint32_t v3, v16, v18, v21, v23, v24, v25, v26, v31, v32, v33, v36, v38, v39, v40, v41;
    struct s_141582270_32 *v4;
    int8_t v5;
    struct s_141582270_33 *v7;
    void *v9, *v17, *v19, *v20, *v22, *v30, *v34, *v35, *v37, *v42;
    uint8_t v10;
    struct s_141582270_34 *v13;
    struct s_141582270_35 *v27;
    uint8_t local_1748[48];
    uint8_t local_1718[20];
    uint8_t local_16f8[12];
    uint8_t local_16e8[5800];

    __chkstk();
    v1 = a1;
    v2 = v1 * 40;
    *(uint64_u *)(g_14a9d75b0 + v2) = 0;
    v3 = *(uint32_u *)(g_14a9d7590 + v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_141582270_32 *)sub_140eca500(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x34_8;
    if (v5 < 0) {
        return;
    }
    v6 = v4->f0x40_64 + ((int64_t)v5 << 7);
    if (*(uint8_t *)(v6 + 117) != 1) {
        return;
    }
    v7 = *(ptr_u *)(v6 + 96);
    if (v7 == NULL || v7->f0x40_64 == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Default Wet Presets",   &v8);
    v9 = (void *)sub_144d9c140(4, 128);
    if (v9 != NULL) {
        *(v256_u *)(v9 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 8) = v256(0, 0, 0, 0);
    }
    *(uint32_u *)v9 = v8;
    *(uint32_u *)(v9 + 4) = v3;
    *(uint32_u *)local_16e8 = 0;
    *(v256_u *)&local_16e8[5768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_16e8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[40] = 0;
    *(v256_u *)&local_16e8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[80] = 0;
    *(v256_u *)&local_16e8[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[120] = 0;
    *(v256_u *)&local_16e8[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[160] = 0;
    *(v256_u *)&local_16e8[168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[200] = 0;
    *(v256_u *)&local_16e8[208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[240] = 0;
    *(uint32_u *)&local_16e8[280] = 0;
    *(v256_u *)&local_16e8[248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[320] = 0;
    *(v256_u *)&local_16e8[288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[360] = 0;
    *(v256_u *)&local_16e8[328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[400] = 0;
    *(v256_u *)&local_16e8[368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_16e8[408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[440] = 0;
    *(v256_u *)&local_16e8[448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[480] = 0;
    *(v256_u *)&local_16e8[488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[520] = 0;
    *(v256_u *)&local_16e8[528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[560] = 0;
    *(v256_u *)&local_16e8[568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[600] = 0;
    *(v256_u *)&local_16e8[608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[640] = 0;
    *(uint32_u *)&local_16e8[680] = 0;
    *(v256_u *)&local_16e8[648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[720] = 0;
    *(v256_u *)&local_16e8[688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[760] = 0;
    *(v256_u *)&local_16e8[728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[800] = 0;
    *(v256_u *)&local_16e8[768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[840] = 0;
    *(v256_u *)&local_16e8[808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[880] = 0;
    *(v256_u *)&local_16e8[848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[920] = 0;
    *(v256_u *)&local_16e8[888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[960] = 0;
    *(v256_u *)&local_16e8[928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1000] = 0;
    *(v256_u *)&local_16e8[968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1040] = 0;
    *(v256_u *)&local_16e8[1008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1080] = 0;
    *(v256_u *)&local_16e8[1048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1120] = 0;
    *(v256_u *)&local_16e8[1088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1160] = 0;
    *(v256_u *)&local_16e8[1128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1200] = 0;
    *(v256_u *)&local_16e8[1168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1240] = 0;
    *(v256_u *)&local_16e8[1208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1280] = 0;
    *(v256_u *)&local_16e8[1248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1320] = 0;
    *(v256_u *)&local_16e8[1288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1360] = 0;
    *(v256_u *)&local_16e8[1328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1400] = 0;
    *(v256_u *)&local_16e8[1368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1440] = 0;
    *(v256_u *)&local_16e8[1408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1480] = 0;
    *(v256_u *)&local_16e8[1448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1520] = 0;
    *(v256_u *)&local_16e8[1488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1560] = 0;
    *(v256_u *)&local_16e8[1528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1600] = 0;
    *(v256_u *)&local_16e8[1568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1640] = 0;
    *(v256_u *)&local_16e8[1608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1680] = 0;
    *(v256_u *)&local_16e8[1648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1720] = 0;
    *(v256_u *)&local_16e8[1688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1760] = 0;
    *(v256_u *)&local_16e8[1728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1800] = 0;
    *(v256_u *)&local_16e8[1768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1840] = 0;
    *(v256_u *)&local_16e8[1808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1880] = 0;
    *(v256_u *)&local_16e8[1848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1920] = 0;
    *(v256_u *)&local_16e8[1888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1960] = 0;
    *(v256_u *)&local_16e8[1928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2000] = 0;
    *(v256_u *)&local_16e8[1968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2040] = 0;
    *(v256_u *)&local_16e8[2008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2080] = 0;
    *(v256_u *)&local_16e8[2048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2120] = 0;
    *(v256_u *)&local_16e8[2088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2160] = 0;
    *(v256_u *)&local_16e8[2128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2200] = 0;
    *(v256_u *)&local_16e8[2168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2240] = 0;
    *(v256_u *)&local_16e8[2208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2280] = 0;
    *(v256_u *)&local_16e8[2248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2320] = 0;
    *(v256_u *)&local_16e8[2288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2360] = 0;
    *(v256_u *)&local_16e8[2328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2400] = 0;
    *(v256_u *)&local_16e8[2368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2440] = 0;
    *(v256_u *)&local_16e8[2408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2480] = 0;
    *(v256_u *)&local_16e8[2448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2520] = 0;
    *(v256_u *)&local_16e8[2488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2560] = 0;
    *(v256_u *)&local_16e8[2528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2600] = 0;
    *(v256_u *)&local_16e8[2568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2640] = 0;
    *(v256_u *)&local_16e8[2608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2680] = 0;
    *(v256_u *)&local_16e8[2648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2720] = 0;
    *(v256_u *)&local_16e8[2688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2760] = 0;
    *(v256_u *)&local_16e8[2728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2800] = 0;
    *(v256_u *)&local_16e8[2768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2840] = 0;
    *(v256_u *)&local_16e8[2808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2880] = 0;
    *(v256_u *)&local_16e8[2848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2920] = 0;
    *(v256_u *)&local_16e8[2888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2960] = 0;
    *(v256_u *)&local_16e8[2928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3000] = 0;
    *(v256_u *)&local_16e8[2968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3040] = 0;
    *(v256_u *)&local_16e8[3008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3080] = 0;
    *(v256_u *)&local_16e8[3048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3120] = 0;
    *(v256_u *)&local_16e8[3088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3160] = 0;
    *(v256_u *)&local_16e8[3128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3200] = 0;
    *(v256_u *)&local_16e8[3168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3240] = 0;
    *(v256_u *)&local_16e8[3208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3280] = 0;
    *(v256_u *)&local_16e8[3248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3320] = 0;
    *(v256_u *)&local_16e8[3288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3360] = 0;
    *(v256_u *)&local_16e8[3328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3400] = 0;
    *(v256_u *)&local_16e8[3368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3440] = 0;
    *(v256_u *)&local_16e8[3408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3480] = 0;
    *(v256_u *)&local_16e8[3448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3520] = 0;
    *(v256_u *)&local_16e8[3488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3560] = 0;
    *(v256_u *)&local_16e8[3528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3600] = 0;
    *(v256_u *)&local_16e8[3568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3640] = 0;
    *(v256_u *)&local_16e8[3608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3680] = 0;
    *(v256_u *)&local_16e8[3648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3720] = 0;
    *(v256_u *)&local_16e8[3688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3760] = 0;
    *(v256_u *)&local_16e8[3728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3800] = 0;
    *(v256_u *)&local_16e8[3768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3840] = 0;
    *(v256_u *)&local_16e8[3808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3880] = 0;
    *(v256_u *)&local_16e8[3848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3920] = 0;
    *(v256_u *)&local_16e8[3888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3960] = 0;
    *(v256_u *)&local_16e8[3928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4000] = 0;
    *(v256_u *)&local_16e8[3968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4040] = 0;
    *(v256_u *)&local_16e8[4008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4080] = 0;
    *(v256_u *)&local_16e8[4048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4120] = 0;
    *(v256_u *)&local_16e8[4088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4160] = 0;
    *(v256_u *)&local_16e8[4128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4200] = 0;
    *(v256_u *)&local_16e8[4168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4240] = 0;
    *(v256_u *)&local_16e8[4208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4280] = 0;
    *(v256_u *)&local_16e8[4248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4320] = 0;
    *(v256_u *)&local_16e8[4288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4360] = 0;
    *(v256_u *)&local_16e8[4328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4400] = 0;
    *(v256_u *)&local_16e8[4368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4440] = 0;
    *(v256_u *)&local_16e8[4408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4480] = 0;
    *(v256_u *)&local_16e8[4448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4520] = 0;
    *(v256_u *)&local_16e8[4488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4560] = 0;
    *(v256_u *)&local_16e8[4528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4600] = 0;
    *(v256_u *)&local_16e8[4568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4640] = 0;
    *(v256_u *)&local_16e8[4608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4680] = 0;
    *(v256_u *)&local_16e8[4648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4720] = 0;
    *(v256_u *)&local_16e8[4688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4760] = 0;
    *(v256_u *)&local_16e8[4728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4800] = 0;
    *(v256_u *)&local_16e8[4768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4840] = 0;
    *(v256_u *)&local_16e8[4808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4880] = 0;
    *(v256_u *)&local_16e8[4848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4920] = 0;
    *(v256_u *)&local_16e8[4888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4960] = 0;
    *(v256_u *)&local_16e8[4928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5000] = 0;
    *(v256_u *)&local_16e8[4968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5040] = 0;
    *(v256_u *)&local_16e8[5008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5080] = 0;
    *(v256_u *)&local_16e8[5048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5120] = 0;
    *(v256_u *)&local_16e8[5088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5160] = 0;
    *(v256_u *)&local_16e8[5128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5200] = 0;
    *(v256_u *)&local_16e8[5168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5240] = 0;
    *(v256_u *)&local_16e8[5208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5280] = 0;
    *(v256_u *)&local_16e8[5248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5320] = 0;
    *(v256_u *)&local_16e8[5288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5360] = 0;
    *(v256_u *)&local_16e8[5328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5400] = 0;
    *(v256_u *)&local_16e8[5368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5440] = 0;
    *(v256_u *)&local_16e8[5408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5480] = 0;
    *(v256_u *)&local_16e8[5448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5520] = 0;
    *(v256_u *)&local_16e8[5488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5560] = 0;
    *(v256_u *)&local_16e8[5528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5600] = 0;
    *(v256_u *)&local_16e8[5568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5640] = 0;
    *(v256_u *)&local_16e8[5608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5680] = 0;
    *(v256_u *)&local_16e8[5648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5720] = 0;
    *(v256_u *)&local_16e8[5688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5760] = 0;
    *(v256_u *)&local_16e8[5728] = v256(0, 0, 0, 0);
    sub_1454cb6e0(v9, 1, local_16e8);
    v10 = 1;
    *(uint32_u *)&local_1718[16] = 0;
    *(uint128_t *)local_1718 = 0;
    v11 = (uint64_t)local_1748 + v1 * 1160;
    v12 = v11 + 1224;
    v13 = *(ptr_u *)(v11 + 1232);
    if (v13 == NULL) {
        v14 = 0;
    } else if (v13->f0x8_8 != 1) {
        v14 = 0;
    } else {
        v15 = v13->f0x0_64;
        if (v15 == 0) {
            v14 = 0;
        } else {
            v16 = *(uint32_u *)&g_14ab42f20;
            v17 = *(ptr_u *)&g_14ab42f18;
            *(uint32_u *)&local_1718[16] = 1;
            *(uint64_u *)local_1718 = v15;
            v18 = *(uint32_u *)(v17 + ((v15 % v16) << 2));
            if (v18 == -1) {
                v14 = 1;
                v10 = 0;
            } else {
                v19 = *(ptr_u *)&g_14ab42f08;
                v20 = (void *)&g_14a9d7598 + v2;
                v21 = v18;
                for (;;) {
                    v22 = v19 + ((uint64_t)v21 << 4);
                    if (*(uint64_u *)v22 != v15) goto continue_141582cff;
                    v23 = *(uint32_u *)(v22 + 8);
                    if (v23 == -1) break;
                    v24 = v23 & 0x3fffff;
                    if (v24 == 0x3fffff) break;
                    v25 = *(uint32_u *)&g_14ab42e94;
                    sub_1451d0a60(local_16f8, ((v25 & 0x3f) << 22) | v24, v25);
                    sub_144fefc40(v20, *(uint32_u *)local_16f8, (__clobbered_r8 & 0xffffffffffff0000) | 32);
                    break;
                continue_141582cff:
                    v26 = *(uint32_u *)(v22 + 12);
                    if (v26 == -1) break;
                    v21 = v26;
                }
                v14 = 1;
                v10 = 0;
            }
        }
    }
    v27 = *(ptr_u *)v12;
    if (v27 != NULL) {
        if (v27->f0x8_8 == 1) {
            v28 = v27->f0x0_64;
            if (v28 != 0) {
                v29 = *(uint32_u *)&g_14ab42f20;
                v30 = *(ptr_u *)&g_14ab42f18;
                v31 = v14 + 1;
                *(uint32_u *)&local_1718[16] = v31;
                *(uint64_u *)(local_1748 + ((uint64_t)(uint32_t)v14 << 3) + 48) = v28;
                v32 = *(uint32_u *)(v30 + ((v28 % v29) << 2));
                if (v32 == -1) {
                    v33 = v31;
                    goto L_b27;
                }
                v34 = *(ptr_u *)&g_14ab42f08;
                v35 = (void *)&g_14a9d7594 + v2;
                v36 = v32;
                for (;;) {
                    v37 = v34 + ((uint64_t)v36 << 4);
                    if (*(uint64_u *)v37 == v28) break;
                    v38 = *(uint32_u *)(v37 + 12);
                    if (v38 == -1) {
                        v33 = v31;
                        goto L_b27;
                    }
                    v36 = v38;
                }
                v39 = *(uint32_u *)(v37 + 8);
                if (v39 == -1) {
                    v33 = v31;
                    goto L_b27;
                }
                v40 = v39 & 0x3fffff;
                if (v40 == 0x3fffff) {
                    v33 = v31;
                    goto L_b27;
                }
                v41 = *(uint32_u *)&g_14ab42e94;
                sub_1451d0a60(local_16f8, ((v41 & 0x3f) << 22) | v40, v41);
                sub_144fefc40(v35, *(uint32_u *)local_16f8, (__clobbered_r8 & 0xffffffffffff0000) | 32);
                v33 = v31;
                goto L_b27;
            }
        }
    }
    if (v10 != 0) {
        sub_144d9c130(v9);
        return;
    }
    v33 = 1;
L_b27:
    sub_145bb4e70((void *)&g_14a9d75a0 + v2);
    v42 = *(ptr_u *)(g_14a9d75a8 + v2);
    *(ptr_u *)local_16f8 = local_1718;
    *(uint32_u *)&local_16f8[8] = v33;
    sub_1402eaeb0(v42, local_16f8, 3, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0);
    sub_144d9c130(v9);
    return;
}
