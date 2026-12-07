#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b84800.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547480.h"

int8_t sub_145b84800(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (uint32_t)sub_145547480(a1);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147f035c0;
        v4 = sub_145547480(a2);
        if (__builtin_expect(!!((uint32_t)v4 == -1), 0)) {
            v2 = 1;
        } else {
            v5 = (uint64_t)((uint32_t)v4 >> 4) * 1360 + (uint64_t)v3;
            v2 = *(uint16_u *)(v3 + (uint64_t)(v1 >> 4) * 1360 + (uint64_t)(v1 & 0xf) * 84 + 68) > *(uint16_u *)((uint64_t)((uint32_t)v4 & 0xf) * 84 + v5 + 68);
        }
    }
    return v2;
}
