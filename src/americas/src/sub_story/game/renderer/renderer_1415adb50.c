#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"

int8_t sub_1415adb50(struct s_1415adb50_0 *a1)
{
    uint64_t v1;

    sub_1415adbb0(a1);
    if (*(uint8_t *)(a1->f0x248_64 + 44) == 1) {
        v1 = sub_1451d8c80();
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    a1->f0x298_32 = a1->f0xc0_32;
    v1 = VCALL(a1, 23)(a1);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    a1->f0x29c_8 = a1->f0x29c_8 | 1;
    return 1;
}

void sub_1415adbb0(struct s_1415adbb0_0 *a1)
{
    struct s_1415adbb0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1415adbb0_32 *)a1->f0x288_64;
    if (v1 == NULL || v1->f0x10_16 != 3) {
        return;
    }
    if (a1->f0x278_64 != 0) {
        return;
    }
    v2 = a1->f0x290_32;
    if (v2 != 0) {
        a1->f0x290_32 = 0;
        v3 = v2;
    } else {
        v3 = *(uint32_u *)(a1->f0x248_64 + 36);
    }
    a1->f0x278_64 = sub_1415ae800(v1->f0x40_32, v3, *(uint64_u *)&g_146ddb038);
    return;
}
