#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_1417f1b50.h"
#include "americas/src/sub_story/game/network/network_1452cb850.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"

void sub_1417f1a90(struct s_1417f1ad0_0 *a1, uint128_t a2)
{
    uint32_t local_c;

    local_c = 0;
    if ((uint8_t)sub_1417f1ad0(a1, a2, &local_c) == 0) {
        return;
    }
    sub_1417f1b50(a1, local_c); return;
}

int8_t sub_1417f1ad0(struct s_1417f1ad0_0 *a1, float a2, void *a3)
{
    struct s_141396aa0_1 *v1;
    void *v2;
    uint128_t v3;

    v1 = (struct s_141396aa0_1 *)sub_1452cb850(a1);
    if (v1 != NULL) {
        v2 = (void *)a1 + 1792;
        if (a1->f0x70c_8 == 0) {
            sub_141396aa0(a1, v1);
        }
        ((void (*)(FD_ANYARGS))sub_1452cb890)(v2, __noarg,   &v3);
        *(float_u *)a3 = as_f32((uint32_t)v3) * f32_min_x86(f32_max_x86(a2, 0.0f), 1.0f);
    }
    return v1 != NULL;
}
