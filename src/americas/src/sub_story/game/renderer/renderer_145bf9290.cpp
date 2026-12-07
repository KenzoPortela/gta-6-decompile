#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9290.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"

struct s_145bf9290_16 *class_1466e14f0::vf11(struct s_1412eab00_33 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_145bf9290_16 *v3;
    struct s_145bf9290_32 *v4;
    uint32_t v5, v6;
    uint8_t local_88[96];

    if (a3 == 0) {
        v1 = sub_145895290(((struct s_1403454d0_1 *)(a2)));
        return ((struct s_145bf9290_16 *)(this->vt->vf10(this, a2->f0x10_64, v1)));
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint128_t *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f80000000000000;
    *(uint64_u *)&local_88[48] = 0;
    *(uint128_t *)&local_88[64] = 0;
    *(uint32_u *)&local_88[80] = 0x7f7fffff;
    *(uint64_u *)&local_88[88] = 0;
    v2 = sub_141d2c0b0(this, ((struct s_141d2c210_0 *)(local_88)), a2);
    v3 = ((struct s_145bf9290_16 *)(*(ptr_u *)&local_88[88]));
    if (v3 != NULL) {
        v4 = (struct s_145bf9290_32 *)v3->f0x18_64;
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
    }
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v1 = sub_145895290(((struct s_1403454d0_1 *)(a2)));
    return ((struct s_145bf9290_16 *)(this->vt->vf10(this, a2->f0x10_64, v1)));
}
