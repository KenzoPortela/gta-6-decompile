#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a29150.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"

uint64_t sub_141a29150(struct s_141a29150_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    uint32_t v5, v7;

    v1 = a2 ^ 1;
    if (a1->f0x1814_32 <= v1) {
        return v1;
    }
    v2 = (void *)a1 + 6168;
    v3 = (uint64_t)v1 * 3;
    if (a3 != 0) {
        v4 = v2 + (uint64_t)v1 * 24;
        v5 = *(uint32_u *)v4;
        if (v5 == -1) {
            return v3;
        }
        if (!(*(float_u *)(v4 + 4) >= 0.0f) || ((v5 == a4) | (a4 == -1)) == 0) {
            return v3;
        }
    } else {
        v6 = v2 + (uint64_t)v1 * 24;
        v4 = v6 + 12;
        v7 = *(uint32_u *)v4;
        if (v7 == -1) {
            return v3;
        }
        if (!(*(float_u *)(v6 + 16) >= 0.0f) || ((a4 != -1) & (v7 != a4)) != 0) {
            return v3;
        }
    }
    *(uint32_u *)v4 = 0xffffffff;
    return (uint64_t)v4;
}
