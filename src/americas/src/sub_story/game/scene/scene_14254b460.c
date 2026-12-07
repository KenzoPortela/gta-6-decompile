#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14254b460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_142524430.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

__regs_t sub_14254b460(struct s_14254b460_0 *a1)
{
    uint128_t xmm0;
    struct s_14254b460_32 *v1;
    struct s_14254b460_33 *v2;
    uint8_t v3, v6;
    void *v4;
    uint64_t v5;
    uint32_t v7;

    v1 = (struct s_14254b460_32 *)a1->f0x340_64;
    v2 = (struct s_14254b460_33 *)sub_142524430(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x10_8 & 2) >> 1;
    }
    if ((a1->f0x11cb_8 & 4) == 0) {
        v4 = (void *)a1->f0x28_64;
        v5 = sub_1450e1330(v4, 190);
        v6 = (uint8_t)v5 ^ 1;
        if ((v3 | v6) != 0) {
            v2 = (struct s_14254b460_33 *)((v5 & 0xffffffffffffff00) | v6);
        } else {
            v2 = (struct s_14254b460_33 *)((void * (*)(FD_ANYARGS))sub_142527ea0)(v4, v1,   &xmm0);
            if (v2 != NULL) {
                sub_14254b510(a1);
                v7 = *(uint32_u *)((void *)v2 + 44);
                a1->f0x10b0_32 = v7;
                a1->f0x11cb_8 = a1->f0x11cb_8 | 4;
                sub_14254b550(a1, v7);
                return __tailcall(sub_14254b570(a1));
            }
        }
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_14254b510(struct s_14254b510_0 *a1)
{
    if (sub_142527ea0(a1->f0x28_64, a1->f0x340_64) != 0) {
        a1->f0x1070_64 = 0x3f8000003faccccd;
        a1->f0x10a0_64 = 0x3f8000003faccccd;
    }
    return;
}

void sub_14254b550(struct s_14254b550_0 *a1, float a2)
{
    a1->f0x1078_32 = as_u32(a2);
    a1->f0x1068_64 = 0;
    return;
}

void sub_14254b570(struct s_14254b570_0 *a1)
{
    a1->f0x10a8_32 = 0x3f800000;
    a1->f0x1098_64 = 0x3dcccccd;
    return;
}
