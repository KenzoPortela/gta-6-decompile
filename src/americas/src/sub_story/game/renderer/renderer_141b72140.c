#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b72140.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_141b722d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t sub_141b72140(uint32_t a1)
{
    if (a1 == 0) {
        return sub_141b72170();
    }
    if (a1 != 1) {
        return (sub_143da9730() & 0xffffffffffffff00) | 1;
    }
    return sub_141b722d0(1);
}

int32_t sub_141b72170(void)
{
    uint64_t rbx;
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    sub_140004b40(&g_1498ad7a0);
    if ((uint8_t)sub_14530e1d0(*(uint64_u *)&g_1498916c8) == 0) {
        v1 = sub_141b72240(&g_149891648);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    if ((uint8_t)sub_14530e1d0(*(uint64_u *)&g_149891838) == 0) {
        v2 = v2 | ((uint8_t)sub_141b72240(&g_1498917b8) ^ 1);
    }
    if ((uint8_t)sub_14530e1d0(*(uint64_u *)&g_1498919a8) == 0) {
        v2 = v2 | ((uint8_t)sub_141b72240(&g_149891928) ^ 1);
    }
    if ((uint8_t)sub_14530e1d0(*(uint64_u *)&g_149891b18) == 0) {
        v3 = v2 | ((uint8_t)sub_141b72240(&g_149891a98) ^ 1);
        v4 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = v2;
        v4 = (rbx & 0xffffffffffffff00) | 1;
    }
    if (v3 != 0) {
        v4 = (uint32_t)sub_141b722d0(0);
    }
    sub_144d9dab0(&g_1498ad7a0);
    return v4;
}

int32_t sub_141b72240(struct s_141b72240_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v8;
    void *v5, *v6, *v7;
    uint64_t local_28;

    v1 = a1->f0x140_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = v1 - 1;
    v4 = v3 < 7 ? v3 : 7;
    if (*(uint64_u *)((void *)a1 + ((uint64_t)(v4 * 3) << 3) + 128) == 0) {
        return v2;
    }
    v5 = (void *)a1 + ((uint64_t)v4 << 4);
    v6 = v5 + 8;
    if (*(uint64_u *)v6 == 0) {
        sub_145206a00(&local_28, 0);
        *(uint64_u *)v6 = local_28;
        v7 = *(ptr_u *)v5;
        if (v7 != NULL) {
            VCALL(v7, 3)(v7);
        }
    }
    v8 = a1->f0x140_32;
    if (v8 > 7) {
        v2 = 0;
    } else {
        a1->f0x140_32 = v8 + 1;
    }
    return v2;
}
