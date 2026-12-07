#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c8fe0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_141be2f30.h"

struct class_1465c01e0 *class_1466465a0::vf1()
{
    struct class_1465c01e0 *v1;

    v1 = (struct class_1465c01e0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465c01e0 *)(v1))->ctor(this);
        v1->vt = ((struct class_1465c01e0_vtbl *)((void *)&g_1465c01e0));
    }
    return v1;
}
