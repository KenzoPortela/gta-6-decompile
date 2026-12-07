#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404657a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4c10.h"

void sub_1404657a0(void *a1, uint32_t a2, struct s_1428d4b90_2 *a3)
{
    struct s_1404657a0_32 *v1;
    struct s_1404657a0_33 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6;
    uint8_t local_38[16];
    uint8_t local_28[12];

    v1 = (struct s_1404657a0_32 *)VCALL(a1, 127)(a1, 0x97c27d974803ffec, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1404657a0_33 *)VCALL(a1, 125)(a1, 4);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_8;
    if (v3 == 4) {
        v4 = v1->f0x4_32 & 0x1fffffff;
        *(ptr_u *)local_28 = (void *)v1 + v1->f0x0_32;
        *(uint32_u *)&local_28[8] = v4;
        sub_1428ce450(v2, local_38);
        sub_1428d4c10(local_38, local_28, a3);
    } else if (v3 == 2) {
        v5 = v1->f0x4_32 & 0x1fffffff;
        *(ptr_u *)local_28 = (void *)v1 + v1->f0x0_32;
        *(uint32_u *)&local_28[8] = v5;
        sub_1428ce450(v2, local_38);
        sub_1428d4bd0(local_38, local_28, a3);
    } else {
        if (v3 != 1) {
            __trap("bp");
        }
        v6 = v1->f0x4_32 & 0x1fffffff;
        *(ptr_u *)local_28 = (void *)v1 + v1->f0x0_32;
        *(uint32_u *)&local_28[8] = v6;
        sub_1428ce450(v2, local_38);
        sub_1428d4b90(local_38, local_28, a3);
    }
    return;
}
