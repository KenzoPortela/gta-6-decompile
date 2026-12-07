#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141907520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

__regs_t sub_141907520(uint32_t a1, uint8_t a2)
{
    struct s_141907520_32 *v1;
    uint128_t v2;
    uint32_t v3, v5;
    uint8_t v4;
    void *v6;
    uint32_t local_14;

    ((struct s_1454bfed0_16 * (*)(FD_ANYARGS))sub_1454bfed0)(&local_14, a1,   &v1,   &v2);
    v3 = local_14;
    if (v3 == 0) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v1 = (struct s_141907520_32 *)((void * (*)(FD_ANYARGS))sub_144f61f30)(v3,   &v2);
    if (v1 != NULL) {
        v4 = v1->f0x344_8;
        if (v4 == 7) {
            v1 = (struct s_141907520_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        } else {
            v5 = local_14;
            v6 = (void *)sub_144f61f30(v5);
            v1 = (struct s_141907520_32 *)VCALL(v6, 11)(v6,   &v2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return __tailcall(sub_141907590(sub_144f61f30(v5), a2));
            }
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}

void sub_141907590(struct s_141907590_0 *a1, uint8_t a2)
{
    a1->f0x3b3_8 = a2;
    return;
}
