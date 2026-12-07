#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142002ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

struct s_1406e80b0_32 *class_1463d70a0::vf1(uint64_t a2)
{
    struct s_142002ad0_16 *v1;

    v1 = (struct s_142002ad0_16 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 != NULL) {
        v1->f0x40_64 = this->f0xc_64;
        v1->f0x48_32 = this->f0x14_32;
    }
    return v1;
}
