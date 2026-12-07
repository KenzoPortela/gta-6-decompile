#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430136e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_141ab9b20.h"
#include "americas/src/sub_story/game/network/GLOBAL.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/task/ai_145d27410.h"
#include "americas/src/sub_story/game/audio/audio_145d27430.h"

void sub_1430136e0(uint32_t a1)
{
    struct s_1430136e0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1430136e0_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a1 == 8) {
        v1 = *(ptr_u *)&g_14abcd238;
        *(uint32_u *)&g_149aae3e8 = 0;
        sub_1401bd1f0(local_58, 0, 0);
        *(uint64_u *)&local_58[29] = 0;
        *(uint64_u *)&local_58[24] = 0;
        *(uint32_u *)&local_58[37] = 1;
        *(uint8_t *)&local_58[41] = 1;
        *(uint64_u *)&local_58[44] = 0;
        *(uint64_u *)&local_58[56] = 0;
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_58[16] = 0xffffffff0000002a;
        v2 = v1->f0x4_32 + 1;
        v3 = 0xffffffffffffff40;
        for (;;) {
            v4 = v2 - 1;
            if (v2 == 1) {
                v5 = (void *)v1 + 96;
                break;
            }
            v6 = (void *)v1->f0x8_64;
            v7 = v3 + 192;
            if (*(uint32_u *)(v6 + v3 + 336) == 42) {
                v5 = v6 + v7;
                break;
            }
            v2 = v4;
            v3 = v7;
        }
        sub_1403c9020(local_58);
        if (v5->f0x94_32 != -1) {
            sub_141b3ed70(v5);
        }
        if (*(uint32_u *)&g_147f028dc == 1) {
            sub_143013830(); return;
        }
    } else if (a1 == 2) {
        *(uint32_u *)&g_147f028e4 = 5000;
        *(uint32_u *)&g_147f028e0 = 0x3f800000;
        *(uint32_u *)&g_147f028dc = 0;
        *(uint32_u *)&g_149aae3e8 = 0;
        *(uint8_t *)&g_147f028e9 = 0;
        sub_145d27410();
        sub_145d27430();
        *(uint8_t *)&g_148004560 = 0;
        *(uint8_t *)&g_1492e0031 = 0;
        *(uint32_u *)&g_147f028ec = (uint32_t)sub_1405f2ef0();
        *(uint32_u *)&g_147f028f0 = 0;
    }
    return;
}

void sub_143013830(void)
{
    if ((uint8_t)sub_144f56660(2, *(uint32_u *)&g_149aae3e8) == 0) {
        return;
    }
    sub_141ab9b20(*(uint32_u *)&g_149aae40c, 0, 0); return;
}

int8_t sub_143013870(void)
{
    sub_1430136e0(2);
    return 1;
}
