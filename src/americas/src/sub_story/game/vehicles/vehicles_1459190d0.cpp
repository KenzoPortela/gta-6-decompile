#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459190d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2c080.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

uint64_t class_146674170::vf145()
{
    struct s_144ef6160_0 *v1;
    uint8_t v2;

    v1 = (struct s_144ef6160_0 *)this->f0x10_64;
    if (v1 == NULL) {
        return ((struct class_1466736f0 *)((struct class_1466736f0 *)this))->vf145();
    }
    if ((uint8_t)sub_145919120(v1) != 0) {
        v2 = this->f0x148_8;
        if ((v2 & 1) == 0) {
            this->f0x148_8 = v2 | 1;
        }
        this->f0x4d0_32 = (uint32_t)sub_1410a9b10(((struct s_1400016d0_33 *)(this->f0x508_64)));
    }
    return ((struct class_1466736f0 *)((struct class_1466736f0 *)this))->vf145();
}

int32_t sub_145919120(struct s_144ef6160_0 *a1)
{
    return sub_144ef6160(a1);
}
