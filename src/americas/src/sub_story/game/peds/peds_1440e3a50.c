#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e3a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1420c6500.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"

int8_t sub_1440e3a50(struct s_1440e3a50_0 *a1, float a2)
{
    struct s_1440e3a50_32 *rax;
    float v1;
    uint128_t v2;

    if (a1 == NULL) {
        return 1;
    }
    rax = (struct s_1440e3a50_32 *)sub_1454f3a40(a1->f0x9c_32);
    if (rax != NULL && (int8_t)rax->f0x24_8 <= -1) {
        v1 = rax->f0x4_f32 - a2;
        ((void (*)(FD_ANYARGS))sub_1420c6500)(a1,   &rax,   &v2);
        if (v1 > as_f32((uint32_t)v2) + 0.7f) {
            return 0;
        }
    }
    return 1;
}
