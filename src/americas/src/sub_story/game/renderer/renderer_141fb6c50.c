#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141fb6c50(struct s_141fb6c50_0 *a1)
{
    void *v1;
    uint32_t local_14;

    a1->f0x14_32 = 0;
    v1 = (void *)a1 + 24;
    sub_144f16940(v1, &local_14);
    if ((~local_14 & 0xfffffff) == 0) {
        return;
    }
    sub_144fefc30(v1); return;
}
