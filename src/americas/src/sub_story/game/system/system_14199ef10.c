#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14199ef10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e90.h"
#include "americas/src/sub_story/game/control/control_1416138c0.h"
#include "americas/src/sub_story/game/task/ai_14188ec10.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"

int8_t sub_14199ef10(struct s_14199ef20_0 *a1, struct s_14199ef20_1 *a2)
{
    return sub_14199ef20(a1, a2, 0);
}

int8_t sub_14199ef20(struct s_14199ef20_0 *a1, struct s_14199ef20_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_430[4];
    uint8_t local_42c[4];
    uint8_t local_428[32];
    uint8_t local_408[48];
    uint8_t local_3d8;
    uint8_t local_2d0[680];

    a1->f0x23f_8 = strstr(a2, "TXT_") != 0;
    a1->f0x20_32 = 0;
    *(v256_u *)&local_408[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    memcpy(local_2d0, a2, 680);
    sub_14442ed40(local_2d0, local_408, local_430, local_42c);
    v1 = a2->f0x298_64;
    if (v1 != 0) {
        *(uint8_t *)&local_430[3] = *(uint8_t *)&local_430[3] | 4;
    }
    sub_1416138c0((void *)a1 + 40, (void *)a2 + 600, 0);
    a1->f0x23c_8 = a2->f0x250_8;
    *(ptr_u *)local_428 = (void *)a2 + 256;
    *(uint32_u *)&local_428[8] = a2->f0x248_32;
    *(ptr_u *)&local_428[24] = a1;
    sub_14188ec10(&local_3d8, a2, (void *)a2 + 256);
    v2 = local_3d8;
    *(ptr_u *)&local_428[16] = &local_3d8;
    if (v2 != 0 && a2->f0x100_8 != 0) {
        if (a3 == 0) {
            sub_140004b40(&g_149dc6e28);
        } else if ((uint8_t)sub_1454f50f0(&g_149dc6e28) == 0) {
            return 0;
        }
        sub_14442efe0(a1, a2, v1 != 0 ? v1 : (uint64_t)local_428, local_408, *(uint32_u *)local_430);
        sub_144d9dab0(&g_149dc6e28);
    }
    v3 = a1->f0x50_64;
    if (v3 != 0) {
        BinkGetFrameBuffersInfo(v3, (void *)a1 + 88);
        sub_14442f0a0(a1);
        return 1;
    }
    if (a1->f0x1c4_8 != 11) {
        sub_1419463d0(a1, 3);
    }
    *(uint16_u *)&g_146d30fe6 = 0xffff;
    return 0;
}
