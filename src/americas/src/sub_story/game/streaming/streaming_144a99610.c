#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a99610.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"

void sub_144a99610(struct s_144a99610_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1459ac480_0 *v3;
    uint8_t local_38[36];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1459ac480_0 *)sub_140d35050(local_38);
        if (v3 != NULL) {
            *(uint64_u *)local_38 = 0x3f800000bf800000;
            *(uint64_u *)&local_38[8] = 0x3f8000003f800000;
            *(uint64_u *)&local_38[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_38[24] = 0xffffffff00000000;
            *(uint16_u *)&local_38[32] = 1;
            *(uint8_t *)&local_38[34] = 1;
            *(uint8_t *)&local_38[35] = a2;
            sub_1459ac480(v3, local_38);
        }
    }
    return;
}
