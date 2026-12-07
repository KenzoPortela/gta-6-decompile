#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141474920.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"

uint64_t class_14650a610::vf7(struct s_140005030_32 *a2)
{
    return ((uint64_t)(sub_141474940(this->f0x4c_32, ((void *)(this->f0x50_64)), a2)));
}

void *sub_141474940(uint32_t a1, void *a2, struct s_141474940_2 *a3)
{
    uint64_t v1, v2, v5;
    void *v3, *v6;
    uint32_t v4;

    v1 = a1;
    v2 = v1 << 3;
    if (__builtin_expect(!!(a3->f0x0_32 < a1), 0)) {
        a3->f0x4_32 = 0;
        v3 = ((char *)((void *)a3)) + 8;
    } else {
        v4 = a3->f0x4_32;
        v3 = ((char *)((void *)a3)) + 8;
        if (v4 < a1) {
            v5 = (uint64_t)v4 << 3;
            memcpy(v3, a2, v5);
            v3 = ((char *)(v3)) + v5;
            a2 = ((char *)(a2)) + v5;
            v2 = (v1 - v4) << 3;
        }
    }
    v6 = (void *)memcpy(v3, a2, v2);
    a3->f0x4_32 = a1;
    return v6;
}
