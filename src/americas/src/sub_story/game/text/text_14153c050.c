#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153c050.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void sub_14153c050(struct s_14153c050_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x818_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14542c280((void *)a1 + 2064, 0); return;
}
