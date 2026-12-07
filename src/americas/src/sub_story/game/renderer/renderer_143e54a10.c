#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e54a10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d19d0.h"
#include "americas/src/sub_story/game/camera/camera_143e549e0.h"

uint64_t sub_143e54a10(struct s_143e54a10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1435d19d0((void *)a1 + 656, a2, (uint8_t)((a1->f0x84_32 >> 17) & 1));
    if (v1 != 0) {
        *(uint64_u *)(*(uint64_u *)a3 + 168) = v1;
    }
    return v1;
}
