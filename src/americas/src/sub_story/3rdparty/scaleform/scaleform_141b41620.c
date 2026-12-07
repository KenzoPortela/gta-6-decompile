#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41620.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"

int8_t sub_141b41620(struct s_141b41620_0 *a1)
{
    struct s_141b41620_32 *v1;
    struct s_141b41620_33 *v2;
    float v3;
    struct s_141b41620_34 *v4;

    v1 = (struct s_141b41620_32 *)a1->f0x7d0_64;
    if (__builtin_expect(!!(v1->f0x137_8 != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0xa98_8 & 1) != 0), 0)) {
        return 1;
    }
    v2 = (struct s_141b41620_33 *)a1->f0x5f0_64;
    if (v2 != NULL) {
        if ((v2->f0x3c_8 & 1) != 0) {
            return 0;
        }
        v3 = v2->f0x50_f32;
        if (0.0f > v3 || !(v3 >= v2->f0x70_f32)) {
            return 0;
        }
    }
    if ((uint8_t)sub_141b416a0(v2) == 0) {
        v4 = (struct s_141b41620_34 *)a1->f0x128_64;
        if (v4 != NULL) {
            return (v4->f0xb4_8 & 8) >> 3;
        }
    }
    return 0;
}
