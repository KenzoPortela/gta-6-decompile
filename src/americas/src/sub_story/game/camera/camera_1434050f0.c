#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1434050f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_1434050f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_1c;

    sub_1400d7840(&local_1c, a3);
    v1 = a2;
    v2 = (((uint64_t)local_1c + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    *(uint32_u *)a1 = ((uint32_t)(v3 >> 47) ^ (uint32_t)v3) * 0xeb382d69;
    return;
}
