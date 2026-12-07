#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404dac30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140613290.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/peds/peds_142f1f690.h"

int8_t sub_1404dac30(struct s_1404dac30_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_1404dac30_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1404dac30_0 *v4;
    void *v6;
    uint32_t v7;

    v1 = *(ptr_u *)&g_14a922f90;
    if ((uint8_t)sub_140613290(v1->f0x48_8) == 0) {
        return sub_142f203d0(a3);
    }
    if (a2 == 0) {
        return 1;
    }
    v2 = a2;
    v3 = v2;
    v4 = a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_1404dac30_0 *)(v7 < a3 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)a1 + (v2 << 3) && v4->f0x0_32 == a3), 1)) {
        return sub_1406132b0(v1, v4->f0x4_32, 2);
    }
    return 1;
}
