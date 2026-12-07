#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421476c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413916d0.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"

int32_t class_146706f70::vf14()
{
    uint64_t v1, v3;
    struct s_1421476c0_32 *v2;
    uint8_t local_9;

    v1 = ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf14();
    if ((uint32_t)v1 == 5) {
        return 5;
    }
    local_9 = 0;
    v2 = (struct s_1421476c0_32 *)this->f0x8_64;
    if (v2->f0x84_32 == 0 || v2->f0x80_32 == 0) {
        return v1;
    }
    v3 = sub_145103520(((struct s_140188290_0 *)(((char *)((void *)this)) + 368)), &local_9, 0);
    v1 = (uint32_t)v1;
    if ((uint8_t)v3 != 0 || local_9 == 0) {
        return v1;
    }
    return 5;
}
