#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407ca2b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

void *sub_1407ca2b0(struct s_1407ca2b0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4, v6, v7;
    bool v8;

    v1 = a1->f0x6_16;
    if (a2 == 0) {
        if (a1->f0x18_32 + a1->f0x1c_32 >= v1) {
            return NULL;
        }
    } else if (a2 == 1) {
        if (a1->f0x1c_32 >= v1) {
            return NULL;
        }
    } else if (a2 != 2 || v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x14_32;
    v4 = a1->f0x0_64;
    if ((~v4 & 0xffff00000000) == 0) {
        return NULL;
    }
    for (;;) {
        v5 = v2 + (uint16_t)(v4 >> 32) * v3;
        v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v5 << 32);
        v7 = atomic_cas64((uint64_t)a1, v4, v6);
        v8 = v4 == v7;
        v4 = v8 ? v4 : v7;
        if (v8) break;
        if ((~v4 & 0xffff00000000) == 0) {
            return NULL;
        }
    }
    return v5;
}
