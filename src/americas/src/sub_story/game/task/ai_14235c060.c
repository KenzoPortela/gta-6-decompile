#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235c060.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t sub_14235c060(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint64_t local_10;

    if ((*(uint32_u *)a1 >> (a2 & 0x1f)) & 1) {
        v1 = a2;
    } else {
        v1 = a2;
        if (!(*(float_u *)(a1 + ((v1 << 7) + (v1 << 2)) + 88) > 0.0f)) {
            return v1;
        }
    }
    local_10 = a3;
    v1 = (v1 << 7) + (v1 << 2);
    v2 = a1 + v1 + 92;
    if (a3 == 0) {
        *(uint8_t *)v2 = 0;
        return v1;
    }
    sub_144dac8f0(v2, &local_10, 128);
    v1 = sub_1454f9210(v2);
    return v1;
}
