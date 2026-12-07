#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0630.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c5c0.h"

int8_t sub_1420a0630(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1420a0630_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1420a0630_32 *)sub_14138c5c0(*(uint64_u *)&g_14abb75a0, a1);
    if ((int32_t)a2 < 0 || a3 == NULL || v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x30_16 <= a2) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2));
        *(uint32_u *)a3 = v3;
        v2 = 1;
    }
    return v2;
}
