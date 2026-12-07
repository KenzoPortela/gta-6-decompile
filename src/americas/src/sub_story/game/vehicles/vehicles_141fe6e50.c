#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe6e50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/control/control_141a1b4e0.h"

int32_t sub_141fe6e50(struct s_1401ea7d0_0 *a1, struct s_141fe6e50_1 *a2)
{
    uint64_t rsi;
    void *v1;
    uint16_t v2, v6;
    uint32_t v3, v8;
    struct s_141fe6e50_32 *v4;
    uint64_t v5;
    struct s_141fe6e50_35 *v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a2->f0x10_64;
    if ((*(uint8_t *)(v1 + 868) & 2) != 0) {
        return 0;
    }
    v2 = a2->f0x118_16;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = *(ptr_u *)a2->f0x110_64;
    if (v4 == NULL || (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) != 2 || *(int8_t *)(v1 + 842) > -1) {
        v5 = 0;
        v6 = v2;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)(a2->f0x110_64 + (v5 << 3)) + 40);
            if (v7 == NULL) {
                return 0;
            }
            v8 = v7->f0x20_32;
            if (sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v8) == 0) goto continue_b14;
            if ((uint8_t)sub_140531750(a1, v8) == 0) {
                return 0;
            }
            v6 = a2->f0x118_16;
        continue_b14:
            v5 = v5 + 1;
        } while (v5 < v6);
        return v3;
    }
    return 0;
}
