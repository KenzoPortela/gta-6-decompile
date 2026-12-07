#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408cf780.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/frontend/frontend_145410310.h"

uint64_t sub_1408cf780(void *a1, struct s_1408cf780_1 *a2)
{
    struct s_1408cf780_33 *v1;
    struct s_1408cf780_34 *v2;

    v1 = *(ptr_u *)(a2->f0x8_64 + 104);
    if (v1->f0x20_8 == 0) {
        sub_145410310(*(uint64_u *)*(uint64_u *)a1, a2);
        v2 = *(ptr_u *)*(uint64_u *)a1;
        VCALL(v2, 44)(v2, ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 8) + 64) + 312) >> 10) + 255) >> 8, 1, 1);
        v1 = *(ptr_u *)(a2->f0x8_64 + 104);
        v1->f0x20_8 = 1;
    }
    return (uint64_t)v1;
}
