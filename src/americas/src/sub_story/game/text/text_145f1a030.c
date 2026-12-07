#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a030.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_145f1a030(void *a1, uint64_t a2)
{
    void *v1;
    struct s_145f1a030_32 *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + a2 * 24 - 8;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b5;
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            sub_140eaf320(v2);
            v4 = *(ptr_u *)&g_14abcc310;
            v4->vt->vf12__purecall(v4, v2);
        }
    continue_b5:
        v1 = v1 - 24;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
