#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f62d10.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"

void sub_142f62d10(uint32_t a1)
{
    struct class_14639aa60 *v1;
    struct class_14639aa60 *v2;
    struct class_14639aa60 *v3;

    v1 = *(ptr_u *)&g_1492e0468;
    if (v1 != NULL) {
        v1->vt->vf2(v1, a1);
    }
    if (a1 != 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1492e0468;
    if (v2 != NULL) {
        v2->vt->vf13(v2);
        v3 = *(ptr_u *)&g_1492e0468;
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1);
        }
        *(uint64_u *)&g_1492e0468 = 0;
    }
    return;
}
