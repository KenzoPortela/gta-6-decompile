#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6d90.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"

void sub_1425c6d90(uint64_t a1, struct s_1425c6d90_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a2->f0x4_32 * 48;
    v2 = ((char *)((void *)a2)) + 8;
    while (v1 != 0) {
        ((struct class_146202400 *)((struct class_146202400 *)((uint64_t)v2 + 24)))->dtor();
        v1 = v1 - 48;
        v2 = ((char *)(v2)) + 48;
    }
    a2->f0x0_64 = 8;
    return;
}
