#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141831ff0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

int32_t class_146682210__vf15(uint64_t a1, struct s_141832040_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_141831ff0_32 *v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_141832040(a2);
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 != 0) {
            v3 = (struct s_141831ff0_32 *)sub_144e7e0f0(sub_144ddb100(0), (uint32_t)v2, 292);
            if (v3 != NULL) {
                v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((v3->f0x4_8 & 3) != 0);
            }
        }
    }
    return v1;
}

int32_t sub_141832040(struct s_141832040_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_68[16];
    uint8_t local_58[72];

    sub_1401bd1f0(local_68, "OccRegionData_", 14);
    sub_145534890(local_58, "%d_%d", a1->f0x0_32, a1->f0x4_32);
    sub_141a66930(local_68, local_58, (uint32_t)strlen(local_58));
    sub_141712b70(local_68, &g_146789c40, &g_14677f940);
    v1 = *(uint64_u *)local_68;
    v2 = sub_144fc21d0(*(int8_t *)&local_68[15] < 0 ? (uint64_t)local_68 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb), 0);
    sub_1403c9020(local_68);
    return v2;
}
