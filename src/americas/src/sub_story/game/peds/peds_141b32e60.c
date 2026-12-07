#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b32e60.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/camera/camera_14253ae00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_141b32e60(struct s_141b32e60_0 *a1)
{
    uint32_t v1;
    struct s_141b32e60_33 *v2;
    uint64_t v3;
    uint8_t local_40[48];

    v1 = a1->f0xb0_32;
    if (v1 == -1) {
        return;
    }
    sub_140533bc0(a1->f0x10_64, v1);
    a1->f0xb0_32 = 0xffffffff;
    v2 = (struct s_141b32e60_33 *)sub_140087ad0(a1, 0);
    if (v2 != NULL && v2->f0x70_64 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d89840)((void *)v2 + 88, 0);
    }
    v3 = sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != 0) {
        *(uint64_u *)local_40 = 0x300000002;
        *(uint8_t *)&local_40[12] = 0;
        *(uint32_u *)&local_40[8] = 0;
        *(uint16_u *)&local_40[13] = 257;
        *(uint32_u *)&local_40[15] = 0;
        *(uint16_u *)&local_40[19] = 0;
        *(uint128_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[40] = 0;
        sub_141a84900(v3 + 16, 0, local_40);
    }
    sub_14253ba50(a1); return;
}
