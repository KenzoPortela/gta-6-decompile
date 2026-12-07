#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2160.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140437100.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c21d0.h"

uint64_t sub_1415c2160(struct s_1415c2160_0 *a1, struct s_1415c2160_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    if ((a2->f0xb4_32 & 0x3e) == 4) {
        sub_140437100(a1);
    } else {
        sub_1415c21d0(a1, a2, 2);
    }
    v1 = (void *)a1->f0xe8_64;
    if (v1 == NULL || (*(uint8_t *)v1 & 4) == 0) {
        v2 = a2->f0x9c_32;
        v3 = 5;
        v4 = 0xea60;
    } else {
        v2 = a2->f0x9c_32;
        v3 = 8;
        v4 = 0;
    }
    return sub_1415267d0(v2, v3, v4);
}
