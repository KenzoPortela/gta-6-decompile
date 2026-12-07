#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136bbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"

int32_t sub_14136bbe0(uint32_t a1)
{
    return sub_14136bbf0(a1);
}

int32_t sub_14136bbf0(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14136bbf0_32 *v6;

    v1 = *(uint32_u *)&g_147bc477c;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_147bc4780;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b4;
        a1 = (a1 & 0xffffffffffffff00) | v6->f0x38_8;
        if (__builtin_expect(!!((uint8_t)sub_140005970(a1) == 0), 0)) {
            v2 = 0;
            break;
        }
    continue_b4:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v2;
}
