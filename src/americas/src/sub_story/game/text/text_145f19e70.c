#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_145f19e70(void *a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5;
    struct class_14663bde0 *v7;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + a2 * 24;
    v2 = 0;
    do {
        v3 = v1 - 24;
        v4 = *(ptr_u *)v3;
        v5 = *(uint64_u *)(v1 - 16);
        if (v5 == 0) goto continue_b3;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3) - 8);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            v5 = v5 - 1;
        } while (v5 != 0);
        v4 = *(ptr_u *)v3;
    continue_b3:
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, v4);
        v2 = v2 + 1;
        v1 = v3;
    } while (v2 != a2);
    return;
}
