#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ef1c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/text/text_14451d1e0.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

void sub_1444ef1c0(uint32_t a1, uint8_t a2)
{
    struct s_140c1b770_0 *v1;
    void *v2;
    uint8_t local_a8[22];
    uint8_t local_92;
    uint8_t local_68[80];

    if (a1 != 0) {
        v1 = (struct s_140c1b770_0 *)sub_1415446d0(a1);
        if (v1 != NULL) {
            v2 = (void *)sub_14451d1e0(a2);
            local_92 = 0;
            sub_14375d760(v2, &local_92);
            sub_1444ef240(local_68, __noarg, &local_92);
            sub_14375e010(local_a8, local_68, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_140c1b770(v1, local_a8);
            sub_140c1b950(local_a8);
        }
    }
    return;
}

void *sub_1444ef240(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 69, "~fo|$font7~%s~fo~", shadow_2);
    return a1;
}
