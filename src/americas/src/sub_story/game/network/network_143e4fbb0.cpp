#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_143e4ef60.h"

struct s_14002eb40_36 *class_14655bd90::vf2(uint64_t a2)
{
    struct s_143e4fbb0_16 *v1;

    v1 = (struct s_143e4fbb0_16 *)this->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14002eb40_36 *)(((fn_t)v1->f0x28_64)(a2, a2)));
}
