#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d3f280.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"
#include "americas/src/sub_story/game/peds/peds_1431ba4f0.h"

struct s_1401180c0_34 *class_1463d7080::vf1(uint64_t a2)
{
    struct s_145d3f280_16 *v1;

    v1 = (struct s_145d3f280_16 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 != NULL) {
        v1->f0x90_64 = this->f0xc_64;
    }
    return v1;
}
