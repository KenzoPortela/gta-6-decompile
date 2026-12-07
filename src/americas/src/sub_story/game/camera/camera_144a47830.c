#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a47830.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144a47830(void *a1)
{
    uint64_t v1;

    v1 = sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == 0) {
        return;
    }
    sub_140dd3a50(v1 + 160, 0, 0); return;
}
