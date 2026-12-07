#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142147730.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413916d0.h"

uint64_t class_146706f70::vf15(struct s_14023cbc0_0 *a2)
{
    struct s_142147730_32 *v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = (struct s_142147730_32 *)this->f0x8_64;
    if (v1->f0x84_32 != 0 && v1->f0x80_32 != 0) {
        if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(((char *)((void *)this)) + 368)), &local_11) == 0) {
            return (uint64_t)local_11 * 3 + 2;
        }
    }
    return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf15(a2);
}
