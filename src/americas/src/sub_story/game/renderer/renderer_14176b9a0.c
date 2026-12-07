#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b9a0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_14176ba40.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"

void sub_14176b9a0(struct s_14176b9a0_0 *a1, struct s_14176b9a0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_14176b9a0_32 *v4;
    uint32_t v5;
    uint64_t v6, v7;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    v3 = v1;
    for (;;) {
        if (v3 >= 1) goto continue_14176b9b4;
        if (v1 != 0 || a1->f0x538_64 == 0) break;
        sub_14176ba40(a1); return;
    continue_14176b9b4:
        v4 = *(ptr_u *)(v2 + (v3 << 3) - 8);
        v3 = v3 - 1;
        if ((void *)v4 == a2) {
            v5 = (uint32_t)v1 - 1;
            v7 = a1->f0x538_64;
            v6 = v4->f0x50_64;
            a2->f0x48_64 = 0;
            a1->f0x8_16 = v5;
            *(uint64_u *)(v2 + ((uint64_t)((uint32_t)v3 & 0xffff) << 3)) = *(uint64_u *)(v2 + ((uint64_t)(v5 & 0xffff) << 3));
            if (__builtin_expect(!!((uint16_t)v5 == 0 && a1->f0x538_64 != 0), 0)) {
                sub_14176ba40(a1); return;
            }
            if (v7 != v6) break;
            sub_14176ba40(a1);
            sub_141916520(a1); return;
        }
    }
    return;
}
