#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"

uint128_t sub_142012e50(void *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142012e50_32 *v1;
    struct s_142012e50_33 *v2;
    struct s_142012e50_34 *v3;
    uint128_t v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142012e50_33 *)v1->f0x30_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142012e50_34 *)v2->f0x10_64;
    if ((v3->f0x16f_8 & 0x40) == 0) {
        return 0;
    }
    if (a4 != 0) {
        v4 = v3->f0x70_32;
    } else if (a3 != 0) {
        v4 = sub_1419e1710(v3);
    } else {
        v4 = sub_140a0d020(v3);
    }
    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) <= 1.1920929e-7f), 0, 32), v4, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
}
