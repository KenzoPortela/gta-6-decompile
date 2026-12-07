#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ec50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_145a0eca0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ed00.h"

void sub_145a0ec50(struct s_145a0ec50_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_145a0eca0((void *)a1 + 296, a2, 0);
    v1 = a1->f0x110_64;
    *(uint64_u *)&local_18[8] = v1;
    *(ptr_u *)local_18 = (void *)&g_1461afa90;
    sub_145a0ed00(v1, v1 >> 32, local_18);
    return;
}
