#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795040.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

int32_t sub_141795040(struct s_141795040_0 *a1, struct s_141795040_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    int32_t v1;
    struct s_141795040_32 *v2;
    uint64_t v3, v4, v5, v6;
    float v7, v8;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2 + 24;
        v3 = 1;
        v4 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            if (v2->f0x0_32 != a1->f0x10_32 || v2->f0x4_32 != a3) goto continue_b5;
            v5 = v2->f0x18_64;
            if (v5 != VCALL(a1, 57)(a1)) goto continue_b5;
            v6 = v2->f0x28_64;
            if (v6 != VCALL(a1, 61)(a1)) goto continue_b5;
            v7 = v2->f0x68_f32;
            v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 114))(a1));
            if (f32_lessgreater(v7, v8)) goto continue_b5;
            if (!f32_unordered(v7, v8)) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        continue_b5:
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint64_t)v1);
            if (v3 == (uint64_t)v1) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v2 = (void *)v2 + 128;
            v3 = v3 + 1;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
