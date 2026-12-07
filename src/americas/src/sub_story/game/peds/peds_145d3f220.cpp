#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d3f220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"
#include "americas/src/sub_story/game/peds/peds_1431ba290.h"

struct s_140001440_32 *class_1463d7180::vf1(uint64_t a2)
{
    struct s_145d3f220_16 *v1;

    v1 = (struct s_145d3f220_16 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 != NULL) {
        v1->f0x9c_32 = this->f0xc_32;
    }
    return v1;
}
