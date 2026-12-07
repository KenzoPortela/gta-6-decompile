#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243f520.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

void sub_14243f520(void)
{
    uint64_t v1;
    struct class_1461d71b0 *v2;

    v1 = *(uint64_u *)&g_1475a47e0;
    if (v1 != 0) {
        sub_142edd5b0(*(uint64_u *)&g_14a922bd8, v1);
        v2 = *(ptr_u *)&g_1475a47e0;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_1475a47e0 = 0;
    }
    return;
}
