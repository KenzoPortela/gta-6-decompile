#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9da90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1467197a0 *sub_144c9da90(uint64_t a1)
{
    struct class_1467197a0 *v1;

    v1 = (struct class_1467197a0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = a1;
        v1->f0x20_64 = 0;
        v1->vt = (void *)&g_1467197a0;
    }
    return v1;
}
