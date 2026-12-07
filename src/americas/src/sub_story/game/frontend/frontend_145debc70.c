#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145debc70.h"
#include "americas/src/sub_story/game/script/script_140196dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

void sub_145debc70(struct s_145debc70_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3, *v5;
    uint32_t v4;

    if (a1->f0xa4_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0xa8_64 + v1);
        v4 = *(uint32_u *)(v3 + 16);
        v5 = v3 + 4;
        if (*(uint32_u *)v5 >= v4) {
            *(uint32_u *)v5 = v4;
            if (v4 == 0) goto continue_b7;
        } else {
            if (*(uint32_u *)v3 < v4) {
                sub_1452febe0(v3, v4);
                a2 = __clobbered_rdx;
            }
            *(uint32_u *)v5 = v4;
        }
        memset(*(uint64_u *)(v3 + 8), (a2 & 0xffffffffffffff00) | 255, (uint64_t)v4 << 1);
        a2 = __clobbered_rdx;
    continue_b7:
        v2 = v2 + 1;
        v1 = v1 + 24;
    } while (v2 < a1->f0xa4_32);
    return;
}
