#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445830e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

struct s_1445830e0_16 *sub_1445830e0(uint32_t a1, uint8_t a2, struct class_14663bde0 *a3)
{
    struct s_1445830e0_16 *v1;

    if (a3 == NULL) {
        a3 = *(ptr_u *)&g_14abcc310;
    }
    v1 = (struct s_1445830e0_16 *)a3->vt->vf10__purecall(a3, ((uint64_t)(a1 - 1) << 2) + 12, 0);
    if (v1 != NULL) {
        v1->f0x0_32 = 1;
        v1->f0x4_16 = a1;
        v1->f0x6_8 = a2;
        memset((void *)v1 + 8, 0, (uint64_t)a1 << 2);
    }
    return v1;
}
