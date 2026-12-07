#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140748640.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

void sub_140748640(struct s_140748640_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v5;
    void *v3, *v4;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)sub_1454382e0(a1->f0x18_64, a1->f0x20_16, v2);
        if (v3 != NULL) {
            v4 = *(ptr_u *)v3;
            VTCALL(v4, 9)(v3, v4, v2);
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v1 != v2);
    return;
}
