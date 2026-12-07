#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419101a0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/network/network_14190fd20.h"

int8_t sub_1419101a0(struct s_1419101a0_0 *a1)
{
    uint64_t rax;
    struct s_141745bf0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!((a1->f0x123_8 & 1) == 0), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_141745bf0_0 *)VCALL(a1, 71)(a1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(VCALL(a1, 71)(a1)   + 156);
        v1 = (struct s_141745bf0_0 *)sub_140d23460(v2);
        if (v1 != NULL) {
            v3 = sub_141745bf0(v1);
            v1 = (struct s_141745bf0_0 *)((v3 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v3 != 0) {
                return (uint64_t)v1;
            }
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0xf0_32 != 3);
}
