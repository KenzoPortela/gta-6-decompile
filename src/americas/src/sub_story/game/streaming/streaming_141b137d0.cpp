#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b137d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_141930770.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"

int8_t class_146319c70::vf17()
{
    uint32_t v1, v2;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        this->f0x8_64 = sub_141b13830(v1);
    }
    if (this->f0x1e_8 == 1) {
        v2 = this->f0x14_32;
        this->f0x1c_16 = f32_to_i32_trunc(*(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), v2 != 0 ? v2 : 0xe21d2ebd) * 1000.0f);
    }
    return this->f0x8_64 != 0;
}

uint64_t sub_141b13830(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14999ab80;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14999ab78;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 20);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 20 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)v2 + (uint64_t)v1 * 20 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 4;
    }
    return 0;
}
