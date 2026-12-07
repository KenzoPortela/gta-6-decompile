#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7070.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"

uint64_t class_146675a50::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x8_32;
    if (v1 == 0x1000f) {
        v2 = (void *)a2->f0x0_64;
        *(uint8_t *)v2 = 1;
        return (uint64_t)v2;
    }
    if (v1 == 0x1000c || v1 == 0x110015) {
        return ((struct class_14668b200 *)(this))->sub_1404b8700(((struct class_146676680 *)(*(uint64_u *)a2->f0x0_64)));
    }
    return v1;
}
