#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551ed30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1414da780.h"

void sub_14551ed30(struct s_14551ed30_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_1414da780_0 *v4;

    if ((uint16_t)a1->f0x14_32 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = a1->f0x30_64 + v1;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_1414da780(v4, *(uint64_u *)(*(uint64_u *)(v3 - 8) + 8));
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}
