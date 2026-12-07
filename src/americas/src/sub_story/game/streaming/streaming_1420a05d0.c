#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a05d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c5c0.h"

int8_t sub_1420a05d0(uint32_t a1, uint32_t a2, struct s_1420a05d0_2 *a3)
{
    struct s_1420a05d0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1420a05d0_32 *)sub_14138c5c0(*(uint64_u *)&g_14abb75a0, a1);
    if ((int32_t)a2 < 0 || a3 == NULL || v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x20_16 <= a2) {
        v2 = 0;
    } else {
        v3 = v1->f0x18_64 + (uint64_t)a2 * 12;
        a3->f0x0_32 = *(uint32_u *)v3;
        a3->f0x4_32 = *(int16_u *)(v3 + 4);
        v4 = *(uint32_u *)(v3 + 8);
        a3->f0x8_32 = v4;
        v2 = 1;
    }
    return v2;
}
