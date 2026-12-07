#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3370.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_1454b3370(struct s_1454b3370_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v4, v8;
    void *v6;

    if (a3 == 0) {
        return;
    }
    v2 = (uint64_t)a3 << 2;
    v1 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = 0;
    do {
        if ((uint32_t)v3 == v1) {
            v5 = v1;
            goto continue_b5;
        }
        v6 = a2 + v4;
        if (__builtin_expect(!!(*(uint32_u *)v6 == 0), 0)) {
            v5 = v3;
        } else {
            v7 = v3 + 1;
            a1->f0x4_32 = v7;
            v8 = (uint64_t)a1 + ((uint64_t)(uint32_t)v3 << 2) + 8;
            *(uint32_u *)v8 = 0;
            *(uint32_u *)v8 = *(uint32_u *)v6;
            v5 = v7;
        }
    continue_b5:
        v4 = v4 + 4;
        v3 = v5;
    } while (v2 != v4);
    return;
}
