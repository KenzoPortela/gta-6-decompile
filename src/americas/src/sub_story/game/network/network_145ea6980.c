#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6980.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"

int32_t sub_145ea6980(struct class_1461884e0 *a1, uint64_t a2)
{
    int32_t v1;

    v1 = a1->f0x24_32;
    a1->f0x24_32 = v1 + 1;
    *(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 40) = a2;
    return v1;
}
