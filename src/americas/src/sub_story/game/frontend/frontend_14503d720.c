#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d720.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

int32_t sub_14503d720(struct s_14503d720_0 *a1, struct s_14503d720_1 *a2, uint64_t a3)
{
    int32_t v1;

    v1 = a2->f0x4c_32;
    if (v1 >= 0) {
        a2->f0x50_64 = a1->f0xb0_64;
        a1->f0xb0_64 = (uint64_t)a2;
        a3 = (uint32_t)a3 | 0x80000000;
    }
    a2->f0x4c_32 = (uint32_t)a3 | v1;
    return v1;
}
