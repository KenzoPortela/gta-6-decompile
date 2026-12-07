#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407db570.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fe0.h"

int32_t sub_1407db570(struct s_1407db570_0 *a1)
{
    uint32_t v1, v4, v6;
    void *v2;
    struct s_1407db570_33 *v3;
    struct s_1407db570_34 *v5;

    v1 = (uint32_t)a1->f0xa96_8 - 8;
    if (__builtin_expect(!!((a1->f0xa9d_8 & 2) != 0), 1)) {
        return v1;
    }
    v2 = *(ptr_u *)(a1->f0x8_64 + 8);
    v3 = (struct s_1407db570_33 *)sub_1453d8fe0(v2, 8);
    if (v3 == NULL || (v3->f0x12_8 & 0x20) == 0) {
        v4 = v1;
    } else {
        v4 = v1 - v3->f0x10_16;
    }
    v5 = (struct s_1407db570_34 *)sub_1453d8fe0(v2, 9);
    if (v5 == NULL) {
        v6 = v4;
    } else if ((v5->f0x12_8 & 0x20) == 0) {
        v6 = v4;
    } else {
        v6 = v4 - ((uint32_t)v5->f0x10_16 << 1) + 2;
    }
    return v6;
}
