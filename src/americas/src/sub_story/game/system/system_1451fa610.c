#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"

void *sub_1451fa610(void *a1, struct s_1451fa610_1 *a2)
{
    struct s_1451fa610_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;

    v1 = (struct s_1451fa610_32 *)(a2->f0x0_64 & 0xfffffffffffffffc);
    v2 = sub_1451fa680(a2);
    v3 = *(ptr_u *)&g_14abcc310;
    if (v2 != (uint64_t)v3) {
        v4 = v1->f0x0_64;
        *(uint64_u *)a1 = sub_140d07540(v3, v4 & 0x7fffffffffffffff, v4 & 0x8000000000000000, (void *)v1 + 12, v4 & 0x7fffffffffffffff);
    } else {
        *(ptr_u *)a1 = v1;
        v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    return a1;
}
