#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142002a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

struct s_140185da0_0 *class_1463d7100::vf1(uint64_t a2)
{
    struct s_142002a70_16 *v1;

    v1 = (struct s_142002a70_16 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 != NULL) {
        v1->f0x2c_64 = this->f0xc_64;
    }
    return v1;
}
