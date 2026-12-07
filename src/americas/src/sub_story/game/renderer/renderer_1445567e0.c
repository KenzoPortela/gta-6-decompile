#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445567e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/system/system_1445565e0.h"

void sub_1445567e0(struct s_1445567e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1445567e0_32 *v4;
    struct s_1445567e0_33 *v5;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x118_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b6;
        v5 = (struct s_1445567e0_33 *)v4->f0x48_64;
        if (v5 != NULL && v5->f0x30_8 == 2) {
            sub_1445567d0(a1->f0x8_64 & 0xfffffffffffffff0, v5, 0xb3ed4982);
            v3 = a1->f0x114_32;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
