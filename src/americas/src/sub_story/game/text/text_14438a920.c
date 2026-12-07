#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14438a920.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"

void sub_14438a920(void)
{
    struct class_1465e96e0 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149aafbe0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_149aafbe0 = 0;
    }
    return;
}
