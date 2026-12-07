#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d0de0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"

uint64_t sub_1445d0de0(struct s_1445d0de0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    struct s_1445956b0_0 *v5;

    a1->f0x20_32 = a2;
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)(v2 + v3) + 384);
        if (v5 != NULL) {
            sub_1445956b0(v5, a1->f0x20_32);
            v1 = a1->f0x8_64;
            v2 = (void *)a1->f0x0_64;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v1);
    return v1;
}
