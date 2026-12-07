#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63bc0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"

void sub_145a63bc0(void)
{
    struct class_1461fe4e0 *v1;

    if (*(uint64_u *)&g_14aa553b0 == 0) {
        v1 = (struct class_1461fe4e0 *)sub_144f97130(8);
        if (v1 != NULL) {
            ((struct class_1461fe4e0 *)(v1))->ctor();
        }
        *(ptr_u *)&g_14aa553b0 = v1;
    }
    return;
}

struct class_1461fe4e0 *class_1461fe4e0::ctor()
{
    this->vt = ((struct class_1461fe4e0_vtbl *)((void *)&g_1461fe4e0));
    return this;
}
